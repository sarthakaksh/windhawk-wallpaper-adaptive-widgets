// cutout-helper.exe - 64-bit console helper: picture in, BiRefNet-lite cutout PNG out.
// Usage: cutout-helper.exe [--model <onnx>] --in <picture> --out <png>
// Without --model, birefnet-lite.onnx is loaded from the folder of the exe.

#ifndef NOMINMAX
#define NOMINMAX
#endif
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <objbase.h>
#include <propidl.h>
#include <wincodec.h>
#include <wrl/client.h>

// Manual init: a wrong onnxruntime.dll gives exit code 4 instead of a crash.
#define ORT_API_MANUAL_INIT
#include <onnxruntime_cxx_api.h>

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <cwchar>
#include <new>
#include <string>
#include <vector>

#pragma comment(lib, "onnxruntime.lib")
#pragma comment(lib, "windowscodecs.lib")
#pragma comment(lib, "ole32.lib")

using Microsoft::WRL::ComPtr;

enum ExitCode {
    EXIT_OK = 0,
    EXIT_ARGS = 2,
    EXIT_READ = 3,
    EXIT_MODEL = 4,
    EXIT_MEMORY = 5,
    EXIT_INFER = 6,
    EXIT_SAVE = 7,
    EXIT_NOSUBJECT = 8,
};

constexpr int kSide = 1024;
constexpr uint64_t kMaxPixels = 128ull * 1024 * 1024;  // 512 MB as BGRA
constexpr uint64_t kNeedBytes = 5ull * 1024 * 1024 * 1024;

struct Image {
    UINT w = 0, h = 0;
    std::vector<uint8_t> bgra;
};

struct ComInit {
    HRESULT hr = CoInitializeEx(nullptr, COINIT_MULTITHREADED);
    ~ComInit() {
        if (SUCCEEDED(hr)) CoUninitialize();
    }
};

static int Fail(int code, const char* what) {
    fprintf(stderr, "error %d: %s\n", code, what);
    return code;
}

// E_OUTOFMEMORY from WIC is reported as "not enough memory".
static int HrCode(HRESULT hr, int fallback) {
    return hr == E_OUTOFMEMORY ? EXIT_MEMORY : fallback;
}

static void ApplyOrientation(Image& img, UINT orientation) {
    if (orientation != 3 && orientation != 6 && orientation != 8) return;

    const UINT w = img.w, h = img.h;
    const bool swap = orientation != 3;
    Image out;
    out.w = swap ? h : w;
    out.h = swap ? w : h;
    out.bgra.resize(img.bgra.size());

    const uint32_t* src = reinterpret_cast<const uint32_t*>(img.bgra.data());
    uint32_t* dst = reinterpret_cast<uint32_t*>(out.bgra.data());

    for (UINT y = 0; y < h; y++) {
        for (UINT x = 0; x < w; x++) {
            UINT dx, dy;
            if (orientation == 3) {         // 180
                dx = w - 1 - x;
                dy = h - 1 - y;
            } else if (orientation == 6) {  // 90 clockwise
                dx = h - 1 - y;
                dy = x;
            } else {                        // 90 counter-clockwise
                dx = y;
                dy = w - 1 - x;
            }
            dst[(size_t)dy * out.w + dx] = src[(size_t)y * w + x];
        }
    }
    img = std::move(out);
}

static int LoadPicture(IWICImagingFactory* wic, const wchar_t* path, Image& img) {
    ComPtr<IWICBitmapDecoder> decoder;
    HRESULT hr = wic->CreateDecoderFromFilename(
        path, nullptr, GENERIC_READ, WICDecodeMetadataCacheOnDemand, &decoder);
    if (FAILED(hr)) return HrCode(hr, EXIT_READ);

    ComPtr<IWICBitmapFrameDecode> frame;
    hr = decoder->GetFrame(0, &frame);
    if (FAILED(hr)) return HrCode(hr, EXIT_READ);

    UINT w = 0, h = 0;
    hr = frame->GetSize(&w, &h);
    if (FAILED(hr) || !w || !h) return HrCode(hr, EXIT_READ);
    if ((uint64_t)w * h > kMaxPixels) return EXIT_READ;

    UINT orientation = 1;
    ComPtr<IWICMetadataQueryReader> meta;
    if (SUCCEEDED(frame->GetMetadataQueryReader(&meta))) {
        PROPVARIANT value;
        PropVariantInit(&value);
        if (SUCCEEDED(meta->GetMetadataByName(L"/app1/ifd/{ushort=274}", &value)) &&
            value.vt == VT_UI2) {
            orientation = value.uiVal;
        }
        PropVariantClear(&value);
    }

    ComPtr<IWICFormatConverter> converter;
    hr = wic->CreateFormatConverter(&converter);
    if (FAILED(hr)) return HrCode(hr, EXIT_READ);
    hr = converter->Initialize(frame.Get(), GUID_WICPixelFormat32bppBGRA,
                               WICBitmapDitherTypeNone, nullptr, 0.0,
                               WICBitmapPaletteTypeCustom);
    if (FAILED(hr)) return HrCode(hr, EXIT_READ);

    img.w = w;
    img.h = h;
    img.bgra.resize((size_t)w * h * 4);
    hr = converter->CopyPixels(nullptr, w * 4, (UINT)img.bgra.size(), img.bgra.data());
    if (FAILED(hr)) return HrCode(hr, EXIT_READ);

    // Alpha is replaced by the mask later. Force it opaque so the scaler
    // never weights colours by the source transparency.
    for (size_t i = 3; i < img.bgra.size(); i += 4) img.bgra[i] = 255;

    ApplyOrientation(img, orientation);
    return EXIT_OK;
}

// Stretch to 1024x1024 and build the normalised RGB NCHW tensor.
static int MakeInput(IWICImagingFactory* wic, Image& img, std::vector<float>& input) {
    ComPtr<IWICBitmap> bitmap;
    HRESULT hr = wic->CreateBitmapFromMemory(
        img.w, img.h, GUID_WICPixelFormat32bppBGRA, img.w * 4,
        (UINT)img.bgra.size(), img.bgra.data(), &bitmap);
    if (FAILED(hr)) return HrCode(hr, EXIT_READ);

    ComPtr<IWICBitmapScaler> scaler;
    hr = wic->CreateBitmapScaler(&scaler);
    if (FAILED(hr)) return HrCode(hr, EXIT_READ);
    hr = scaler->Initialize(bitmap.Get(), kSide, kSide, WICBitmapInterpolationModeFant);
    if (FAILED(hr)) return HrCode(hr, EXIT_READ);

    std::vector<uint8_t> scaled((size_t)kSide * kSide * 4);
    hr = scaler->CopyPixels(nullptr, kSide * 4, (UINT)scaled.size(), scaled.data());
    if (FAILED(hr)) return HrCode(hr, EXIT_READ);

    const float mean[3] = {0.485f, 0.456f, 0.406f};
    const float dev[3] = {0.229f, 0.224f, 0.225f};
    const size_t plane = (size_t)kSide * kSide;
    input.resize(plane * 3);

    for (size_t i = 0; i < plane; i++) {
        for (int c = 0; c < 3; c++) {
            const float v = scaled[i * 4 + (2 - c)] / 255.0f;  // BGRA -> RGB
            input[c * plane + i] = (v - mean[c]) / dev[c];
        }
    }
    return EXIT_OK;
}

static int OrtCode(const Ort::Exception& e, int fallback) {
    // ONNX Runtime often reports allocation failures as its own exception.
    const bool memory = strstr(e.what(), "bad allocation") ||
                        strstr(e.what(), "bad_alloc") ||
                        strstr(e.what(), "allocate memory");
    return Fail(memory ? EXIT_MEMORY : fallback, e.what());
}

// Runs the model and returns a kSide x kSide probability mask.
static int RunModel(const wchar_t* modelPath, std::vector<float>& input,
                    std::vector<float>& mask) {
    int stage = EXIT_MODEL;
    try {
        const OrtApi* api = OrtGetApiBase()->GetApi(ORT_API_VERSION);
        if (!api) return Fail(EXIT_MODEL, "onnxruntime.dll is too old");
        Ort::InitApi(api);

        Ort::Env env(ORT_LOGGING_LEVEL_ERROR, "cutout");
        env.DisableTelemetryEvents();

        const DWORD logical = GetActiveProcessorCount(ALL_PROCESSOR_GROUPS);
        Ort::SessionOptions options;
        options.DisableCpuMemArena();
        options.DisableMemPattern();
        options.SetIntraOpNumThreads(std::max<int>(1, (int)(logical / 2)));

        Ort::Session session(env, modelPath, options);

        stage = EXIT_INFER;
        const int64_t shape[4] = {1, 3, kSide, kSide};
        Ort::MemoryInfo info =
            Ort::MemoryInfo::CreateCpu(OrtArenaAllocator, OrtMemTypeDefault);
        Ort::Value tensor = Ort::Value::CreateTensor<float>(
            info, input.data(), input.size(), shape, 4);

        const char* inNames[] = {"input_image"};
        const char* outNames[] = {"output_image"};
        auto outputs = session.Run(Ort::RunOptions{nullptr}, inNames, &tensor, 1,
                                   outNames, 1);

        auto outInfo = outputs[0].GetTensorTypeAndShapeInfo();
        const size_t plane = (size_t)kSide * kSide;
        if (outInfo.GetElementType() != ONNX_TENSOR_ELEMENT_DATA_TYPE_FLOAT ||
            outInfo.GetElementCount() != plane) {
            return Fail(EXIT_INFER, "unexpected output type or size");
        }

        const float* raw = outputs[0].GetTensorData<float>();
        mask.resize(plane);
        for (size_t i = 0; i < plane; i++) {
            if (std::isnan(raw[i])) return Fail(EXIT_INFER, "output contains NaN");
            mask[i] = 1.0f / (1.0f + std::exp(-raw[i]));
        }
        return EXIT_OK;
    } catch (const Ort::Exception& e) {
        return OrtCode(e, stage);
    } catch (const std::bad_alloc&) {
        return Fail(EXIT_MEMORY, "out of memory");
    } catch (...) {
        return Fail(stage, "unknown exception");
    }
}

// Bilinear upscale of the mask straight into the alpha channel.
// Returns how many pixels ended up with alpha >= 128.
static uint64_t ApplyMask(const std::vector<float>& mask, Image& img) {
    std::vector<int> x0(img.w), x1(img.w);
    std::vector<float> fx(img.w);
    for (UINT x = 0; x < img.w; x++) {
        const float s = std::clamp((x + 0.5f) * kSide / img.w - 0.5f, 0.0f, kSide - 1.0f);
        x0[x] = (int)s;
        x1[x] = std::min(x0[x] + 1, kSide - 1);
        fx[x] = s - x0[x];
    }

    uint64_t solid = 0;
    for (UINT y = 0; y < img.h; y++) {
        const float s = std::clamp((y + 0.5f) * kSide / img.h - 0.5f, 0.0f, kSide - 1.0f);
        const int y0 = (int)s;
        const int y1 = std::min(y0 + 1, kSide - 1);
        const float fy = s - y0;
        const float* top = &mask[(size_t)y0 * kSide];
        const float* bottom = &mask[(size_t)y1 * kSide];
        uint8_t* row = &img.bgra[(size_t)y * img.w * 4];

        for (UINT x = 0; x < img.w; x++) {
            const float a = top[x0[x]] + (top[x1[x]] - top[x0[x]]) * fx[x];
            const float b = bottom[x0[x]] + (bottom[x1[x]] - bottom[x0[x]]) * fx[x];
            const float v = std::clamp(a + (b - a) * fy, 0.0f, 1.0f);
            const uint8_t alpha = (uint8_t)(v * 255.0f + 0.5f);
            row[x * 4 + 3] = alpha;
            if (alpha >= 128) solid++;
        }
    }
    return solid;
}

// All COM objects are released (file closed) when this returns.
static HRESULT WritePng(IWICImagingFactory* wic, const wchar_t* path, Image& img) {
    ComPtr<IWICStream> stream;
    HRESULT hr = wic->CreateStream(&stream);
    if (FAILED(hr)) return hr;
    hr = stream->InitializeFromFilename(path, GENERIC_WRITE);
    if (FAILED(hr)) return hr;

    ComPtr<IWICBitmapEncoder> encoder;
    hr = wic->CreateEncoder(GUID_ContainerFormatPng, nullptr, &encoder);
    if (FAILED(hr)) return hr;
    hr = encoder->Initialize(stream.Get(), WICBitmapEncoderNoCache);
    if (FAILED(hr)) return hr;

    ComPtr<IWICBitmapFrameEncode> frame;
    hr = encoder->CreateNewFrame(&frame, nullptr);
    if (FAILED(hr)) return hr;
    hr = frame->Initialize(nullptr);
    if (FAILED(hr)) return hr;
    hr = frame->SetSize(img.w, img.h);
    if (FAILED(hr)) return hr;

    WICPixelFormatGUID format = GUID_WICPixelFormat32bppBGRA;
    hr = frame->SetPixelFormat(&format);
    if (FAILED(hr)) return hr;
    if (!IsEqualGUID(format, GUID_WICPixelFormat32bppBGRA)) return E_FAIL;

    hr = frame->WritePixels(img.h, img.w * 4, (UINT)img.bgra.size(), img.bgra.data());
    if (FAILED(hr)) return hr;
    hr = frame->Commit();
    if (FAILED(hr)) return hr;
    return encoder->Commit();
}

static int SavePng(IWICImagingFactory* wic, const wchar_t* outPath, Image& img) {
    const std::wstring part = std::wstring(outPath) + L".part";

    const HRESULT hr = WritePng(wic, part.c_str(), img);
    if (FAILED(hr)) {
        DeleteFileW(part.c_str());
        return HrCode(hr, EXIT_SAVE);
    }
    if (!MoveFileExW(part.c_str(), outPath, MOVEFILE_REPLACE_EXISTING)) {
        DeleteFileW(part.c_str());
        return EXIT_SAVE;
    }
    return EXIT_OK;
}

static int Run(const wchar_t* model, const wchar_t* inPath, const wchar_t* outPath) {
    ComInit com;
    if (FAILED(com.hr)) return Fail(EXIT_READ, "COM init failed");

    ComPtr<IWICImagingFactory> wic;
    HRESULT hr = CoCreateInstance(CLSID_WICImagingFactory, nullptr,
                                  CLSCTX_INPROC_SERVER, IID_PPV_ARGS(&wic));
    if (FAILED(hr)) return Fail(HrCode(hr, EXIT_READ), "WIC not available");

    Image img;
    int rc = LoadPicture(wic.Get(), inPath, img);
    if (rc != EXIT_OK) return Fail(rc, "cannot read picture");

    MEMORYSTATUSEX memory = {};
    memory.dwLength = sizeof(memory);
    if (!GlobalMemoryStatusEx(&memory) || memory.ullAvailPhys < kNeedBytes) {
        return Fail(EXIT_MEMORY, "less than 5 GB of free memory");
    }

    std::vector<float> mask;
    {
        std::vector<float> input;
        rc = MakeInput(wic.Get(), img, input);
        if (rc != EXIT_OK) return Fail(rc, "cannot resize picture");
        rc = RunModel(model, input, mask);
        if (rc != EXIT_OK) return rc;
    }

    const uint64_t solid = ApplyMask(mask, img);
    const double share = (double)solid / ((double)img.w * img.h);
    if (share < 0.005 || share > 0.97) return Fail(EXIT_NOSUBJECT, "no subject found");

    rc = SavePng(wic.Get(), outPath, img);
    if (rc != EXIT_OK) return Fail(rc, "cannot save PNG");
    return EXIT_OK;
}

// birefnet-lite.onnx next to the exe (not in the current directory).
// Returns an empty string if the exe path cannot be read.
static std::wstring DefaultModelPath() {
    std::wstring path(MAX_PATH, L'\0');
    for (;;) {
        const DWORD n = GetModuleFileNameW(nullptr, path.data(), (DWORD)path.size());
        if (!n) return {};
        if (n < path.size()) {
            path.resize(n);
            break;
        }
        if (path.size() >= 32768) return {};
        path.resize(path.size() * 2);
    }
    const size_t slash = path.find_last_of(L'\\');
    if (slash == std::wstring::npos) return {};
    path.resize(slash + 1);
    return path + L"birefnet-lite.onnx";
}

int wmain(int argc, wchar_t** argv) {
    // Never stop on a system error dialog: the caller is waiting for us.
    SetErrorMode(SEM_FAILCRITICALERRORS | SEM_NOGPFAULTERRORBOX | SEM_NOOPENFILEERRORBOX);
    SetPriorityClass(GetCurrentProcess(), BELOW_NORMAL_PRIORITY_CLASS);

    const wchar_t* model = nullptr;
    const wchar_t* inPath = nullptr;
    const wchar_t* outPath = nullptr;

    if (argc != 5 && argc != 7) {
        return Fail(EXIT_ARGS, "usage: [--model <onnx>] --in <picture> --out <png>");
    }
    for (int i = 1; i < argc; i += 2) {
        if (!wcscmp(argv[i], L"--model")) model = argv[i + 1];
        else if (!wcscmp(argv[i], L"--in")) inPath = argv[i + 1];
        else if (!wcscmp(argv[i], L"--out")) outPath = argv[i + 1];
        else return Fail(EXIT_ARGS, "unknown option");
    }
    if ((argc == 7 && !model) || (model && !*model) || !inPath || !outPath ||
        !*inPath || !*outPath) {
        return Fail(EXIT_ARGS, "missing option");
    }

    try {
        std::wstring defaultModel;
        if (!model) {
            defaultModel = DefaultModelPath();
            if (defaultModel.empty()) return Fail(EXIT_MODEL, "cannot locate the model");
            model = defaultModel.c_str();
        }
        return Run(model, inPath, outPath);
    } catch (const std::bad_alloc&) {
        return Fail(EXIT_MEMORY, "out of memory");
    } catch (...) {
        return Fail(EXIT_INFER, "unexpected exception");
    }
}
