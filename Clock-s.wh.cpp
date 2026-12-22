// ==WindhawkMod==
// @id              desktop-clock-widget
// @name            Desktop Clock Widget
// @description     Time + date widget on the desktop with multiple styles. Remembers its position, size and style separately for every wallpaper, with a drag-to-edit layout mode.
// @version         0.4.0          
// @author          sarthakaksh
// @github          https://github.com/sarthakaksh
// @include         explorer.exe
// @architecture    x86-64
// @compilerOptions -lole32 -ld2d1 -ldwrite -lgdi32 -luser32 -ladvapi32 -lcomdlg32
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Desktop Clock Widget

A clock (time + date) that sits on the desktop, behind the icons. Text is always shown in English.

## Styles
1. **Classic** - light time with the date underneath
2. **Bold** - small date on top, big bold semi-transparent time below
3. **Poster** - giant fading day number, month, time and a vertical weekday

More styles can be added later; each wallpaper remembers its own style.

## Layout editor
Press the editor shortcut (default **Ctrl+Alt+Shift+C**) to enter layout mode:

* Drag the clock to move it
* Drag a corner handle to resize (width and height are independent, so the shape can change)
* Mouse wheel scales the clock around its center
* **S** (or **Tab**) cycles through the styles, **1** / **2** picks a style directly
* **Enter** or **right-click** (or the shortcut again) saves, **Esc** cancels, **R** resets position and size
* **Ctrl+C** copies the whole layout (position, size, style, colors, fonts) and **Ctrl+V** pastes it onto another wallpaper's clock. The copy is temporary: it is only kept in memory until the mod reloads, and a pasted layout is stored only when you save it

## Per-wallpaper profiles
The position, size and style you save are stored for the wallpaper that is active at that moment.
When the wallpaper changes, the clock jumps to the layout and style saved for the new wallpaper.
A wallpaper with no saved layout keeps the current one until you edit it.
Profiles saved by older versions load as the Classic style.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- use24Hour: false
  $name: 24-hour time
- showSeconds: false
  $name: Show seconds
- showDate: true
  $name: Show date
- dateFormat: "dddd, d MMMM"
  $name: Date format (Classic style)
  $description: Windows date pattern, for example "dddd, d MMMM yyyy" or "ddd dd MMM".
- dateFormatBold: "ddd d MMM"
  $name: Date format (Bold style)
  $description: Windows date pattern, for example "ddd d MMM" gives "Sat 11 Jul".
- fontName: "Segoe UI"
  $name: Font
- textColor: "FFFFFF"
  $name: Classic style - text color (hex RRGGBB)
- boldFont: "Segoe UI"
  $name: Bold style - font
  $description: A heavy font looks best (Montserrat Black, Poppins ExtraBold, Inter Black...). Install it or put it in the custom fonts folder.
- boldTextColor: "FFFFFF"
  $name: Bold style - text color (hex RRGGBB)
- fontFolder: ""
  $name: Custom fonts folder
  $description: Optional. A folder with .ttf / .otf files. Fonts in it can be used by name in the font settings without installing them.
- posterNumberFont: "Impact"
  $name: Poster style - big number font
  $description: A tall, heavy font works best. The number is automatically squeezed to fit.
- posterTextFont: "Segoe UI"
  $name: Poster style - text font
  $description: Used for the month, the time and the weekday.
- posterNumberColor: "2F6DB5"
  $name: Poster style - number color (hex RRGGBB)
- posterTextColor: "FF9A3C"
  $name: Poster style - text color (hex RRGGBB)
- techBigFont: "Electroharmonix"
  $name: Tech style - big weekday font
  $description: The skin's weekday font. Install it, or put the .ttf in the custom fonts folder.
- techTextFont: "Segoe UI"
  $name: Tech style - text font
  $description: Used for the greeting, date and time. A wide geometric font (Montserrat, Gotham...) matches the skin best. Put it in the custom fonts folder.
- techBigColor: "FFFFFF"
  $name: Tech style - big weekday color (hex RRGGBB)
- techTextColor: "FFFFFF"
  $name: Tech style - text and lines color (hex RRGGBB)
- customFont: ""
  $name: Custom style - main font
  $description: Optional default for the big text. Empty = the layout's own font. A font picked in the editor (F / G) overrides this for that wallpaper only. Fonts from the custom fonts folder can be typed here by name.
- customFont2: ""
  $name: Custom style - small text font
  $description: Same, for the small lines (date, weekday...).
- customColor: "FFFFFF"
  $name: Custom style - main color (hex RRGGBB)
- customColor2: "FFFFFF"
  $name: Custom style - small text color (hex RRGGBB)
- stackFont: "Impact"
  $name: Stack style - font
  $description: A heavy condensed font works best (Impact, Anton, Bebas Neue...). Fonts from the custom fonts folder can be used by name.
- stackColor1: "C8C2C2"
  $name: Stack style - color 1 (hex RRGGBB)
  $description: First digit of the top row and second digit of the bottom row.
- stackColor2: "FFB9AA"
  $name: Stack style - color 2 (hex RRGGBB)
  $description: Second digit of the top row and first digit of the bottom row.
- scriptDayFont: "Segoe Script"
  $name: Script style - weekday font
  $description: A script / handwriting font looks best. Install it or put it in the custom fonts folder and type its name here.
- scriptTimeFont: "Bahnschrift"
  $name: Script style - time font
  $description: A thin condensed font looks best (Bebas Neue, Oswald, Roboto Condensed Light...).
- scriptDateFont: "Bahnschrift"
  $name: Script style - date line font
  $description: A condensed font looks best.
- scriptDayColor: "FFFFFF"
  $name: Script style - weekday color (hex RRGGBB)
- scriptTextColor: "FFFFFF"
  $name: Script style - time and date color (hex RRGGBB)
- scriptOpacity: 45
  $name: Script style - time and date opacity (%)
  $description: 0-100. The date line is drawn a little more solid than the time.
- end4Color: "79403C"
  $name: end4 style - face color (hex RRGGBB)
- end4Color2: "DBB591"
  $name: end4 style - accent color (hex RRGGBB)
- end4Font: "Segoe UI"
  $name: end4 style - number font
  $description: A rounded geometric font matches best (Google Sans, Rubik...).
- end4Speed: 18
  $name: end4 style - edge rotation (degrees per second)
  $description: 0 = no animation.
- pauseWhenCovered: true
  $name: end4 style - pause animation when the desktop is covered
  $description: On = the rotation stops while a maximized or fullscreen window hides the desktop (saves CPU). Turn it off if the animation freezes while you record or stream.
- wallpaperDelayMs: 500
  $name: Wallpaper switch - max wait (ms)
  $description: The clock switches the moment the new wallpaper appears on screen (detected from the screen pixels). This is only the longest it waits if that cannot be detected, for example when a window covers the desktop. 0 = switch as soon as the change is noticed, with no pixel detection.
- textShadow: true
  $name: Soft text shadow
- editHotkey: "Ctrl+Alt+Shift+C"
  $name: Layout editor shortcut
  $description: Modifiers Ctrl, Alt, Shift, Win plus one key (A-Z, 0-9, F1-F24).
- panelHotkey: "Ctrl+Alt+Shift+P"
  $name: Settings panel shortcut
  $description: Opens the settings panel. Same format as the editor shortcut.
- defaultHotkey: "Ctrl+Alt+Shift+D"
  $name: Default clock shortcut
  $description: Puts the clock of the current wallpaper back to your default clock (set the default with D in the layout editor). Same format as the editor shortcut.
- sameForAll: false
  $name: Same clock on every wallpaper
  $description: Ignore per-wallpaper layouts and always use the default clock.
- placement: aboveIcons
  $name: Clock layer
  $description: Leave on the default. If the clock is not visible, try the other option.
  $options:
  - aboveIcons: Just above the desktop icons (default)
  - bottom: Bottom of the window stack
*/
// ==/WindhawkModSettings==

#define NOMINMAX
#include <windows.h>
#include <commdlg.h>
#include <d2d1.h>
#include <d2d1helper.h>
#include <dwrite.h>
#include <dwrite_3.h>
#include <shobjidl.h>
#include <tlhelp32.h>
#include <vector>
#include <cmath>

#include <algorithm>
#include <atomic>
#include <string>

// ---------------------------------------------------------------------------
// Constants / types
// ---------------------------------------------------------------------------

static const wchar_t kCtrlClass[]   = L"WhDesktopClock_Ctrl";
static const wchar_t kClockClass[]  = L"WhDesktopClock_Clock";
static const wchar_t kEditorClass[] = L"WhDesktopClock_Editor";
static const wchar_t kPanelClass[]  = L"WhDesktopClock_Panel";

// Dates and times are always formatted in English, whatever the Windows display language is.
static const wchar_t kLocale[] = L"en-US";

#define WM_APP_RELOAD (WM_APP + 1)
#define WM_APP_WALLPAPER_NOW (WM_APP + 2)  // posted by another mod right after it sets a wallpaper
#define WM_APP_LIVE_NOW (WM_APP + 3)       // wParam 1: a live wallpaper is starting (hide now), 2: re-check now
#define TIMER_TICK 1
#define TIMER_WALL 2   // one-shot: switch the clock layout after the wallpaper delay
#define TIMER_WPOLL 3  // short fast poll right after the shell announces a wallpaper change
#define TIMER_SPIN 4   // end4 style animation
#define HOTKEY_ID 1
#define HOTKEY_DEFAULT_ID 2
#define HOTKEY_PANEL_ID 3
#define kRecreateTarget ((HRESULT)0x8899000CL)  // D2DERR_RECREATE_TARGET

static const int kMinW = 120, kMinH = 50, kMaxW = 3000, kMaxH = 1500;
static const int kDefaultW = 360, kDefaultH = 150;
static const int kMargin = 14, kHintH = 132, kHintMinW = 440;

// Styles. To add a new one: bump kStyleCount, add a name + default size below,
// write a DrawClockXxx() function and add it to the switch in DrawClockText().
enum Style { STYLE_CLASSIC = 0, STYLE_BOLD = 1, STYLE_POSTER = 2, STYLE_TECH = 3, STYLE_CUSTOM = 4, STYLE_STACK = 5, STYLE_SCRIPT = 6, STYLE_END4 = 7 };
static const int kStyleCount = 8;
static const wchar_t* const kStyleNames[kStyleCount] = {L"Classic", L"Bold", L"Poster", L"Tech", L"Custom", L"Stack", L"Script", L"end4"};
static const int kStyleDefW[kStyleCount] = {360, 320, 480, 300, 420, 320, 520, 300};
static const int kStyleDefH[kStyleCount] = {150, 150, 360, 475, 200, 330, 280, 300};

// Colors of each style (1 or 2 slots). Name = label in the editor hint, Setting = the settings key that
// holds the DEFAULT color of that slot, Fallback = used if that setting is empty.
//
// HOW TO ADD A NEW STYLE:
//  1. Add it to the enum, bump kStyleCount, and add one entry to EVERY table above and below.
//  2. Add its default color setting(s) to the settings block at the top of the file.
//  3. Write DrawClockXxx(); use StyleBrush(slot, alpha) / StyleRgb(slot) for colors.
//  4. Add a case for it in DrawClockText().
// Position, size, style and colors are then saved per wallpaper and editable in the editor automatically.
static const int kStyleColorCount[kStyleCount] = {1, 1, 2, 2, 2, 2, 2, 2};
static const wchar_t* const kStyleColorNames[kStyleCount][2] = {
    {L"Text", L""}, {L"Text", L""}, {L"Number", L"Text"}, {L"Big day", L"Text"}, {L"Main", L"Small"},
    {L"Color 1", L"Color 2"}, {L"Day", L"Text"}, {L"Face", L"Accent"}};
static const wchar_t* const kStyleColorSetting[kStyleCount][2] = {
    {L"textColor", nullptr}, {L"boldTextColor", nullptr}, {L"posterNumberColor", L"posterTextColor"},
    {L"techBigColor", L"techTextColor"}, {L"customColor", L"customColor2"}, {L"stackColor1", L"stackColor2"}, {L"scriptDayColor", L"scriptTextColor"},
    {L"end4Color", L"end4Color2"}};
static const unsigned kStyleColorFallback[kStyleCount][2] = {
    {0xFFFFFFu, 0u}, {0xFFFFFFu, 0u}, {0x2F6DB5u, 0xFF9A3Cu}, {0xFFFFFFu, 0xFFFFFFu}, {0xFFFFFFu, 0xFFFFFFu},
    {0xC8C2C2u, 0xFFB9AAu}, {0xFFFFFFu, 0xFFFFFFu}, {0x79403Cu, 0xDBB591u}};
static const unsigned kColorSet = 0x01000000u;  // flag bit: "a per-wallpaper color is set" (0 = use default)

// ---- Custom style: layouts are just data. Add your own by copying a preset below. ----
//
// Text templates use {tokens}:
//   {T} 08:59   {t} 8:59   (24h / seconds follow the settings)    {hh} {h} {min}
//   {ampm} AM   {a.m.} A.M. (both empty in 24-hour mode)
//   {weekday} Sunday  {wd} Sun  {day} 5  {dd} 05  {month} June  {mon} Jun  {mn} 6  {mm} 06  {yyyy} {yy}
//   {greet} Morning / Afternoon / Evening / Night
struct CLine {
    const wchar_t* text;  // template
    float x, y;           // anchor in the box (0..1): x = left / center / right edge, y = middle of the capitals
    float cap;            // height of capitals / digits, as a fraction of the box HEIGHT
    int align;            // 0 = left, 1 = center, 2 = right
    int font;             // 0 = main font, 1 = small font
    int weight;           // 100..900 (400 regular, 700 bold, 900 black)
    float track;          // letter spacing in em (0.1 = a bit wider)
    float alpha;          // 0..1
    int color;            // 0 = Main color, 1 = Small color
    float maxW;           // text is squeezed to fit this fraction of the box width
    float fade;           // 1 = solid, 0.45 = fades to 45% at the bottom of the letters
    bool upper;           // force UPPER CASE
    bool isDate;          // hidden when "Show date" is off
};
struct CPreset {
    const wchar_t* name;
    int w, h;              // default box size
    const wchar_t* font[2];  // default fonts (main, small)
    bool shadow;
    int n;                 // number of lines used (max 5)
    CLine lines[5];
};

static const CPreset kPresets[] = {
    {L"Pixel", 420, 200, {L"Bahnschrift", L"Consolas"}, true, 2, {
        {L"{T}", 0.5f, 0.37f, 0.50f, 1, 0, 900, 0.00f, 1.0f, 0, 0.94f, 1.0f, false, false},
        {L"{ampm} | {weekday} | {day} {month} {yyyy}", 0.5f, 0.82f, 0.075f, 1, 1, 600, 0.12f, 0.9f, 1, 0.94f, 1.0f, false, true}}},

    {L"Soft", 460, 190, {L"Bahnschrift", L"Bahnschrift"}, false, 2, {
        {L"{t} {a.m.}", 0.5f, 0.40f, 0.44f, 1, 0, 700, -0.01f, 1.0f, 0, 0.96f, 1.0f, false, false},
        {L"{wd}, {dd}/{mm}", 0.5f, 0.86f, 0.095f, 1, 1, 500, 0.02f, 0.85f, 1, 0.90f, 1.0f, false, true}}},

    {L"Mono", 340, 170, {L"Consolas", L"Segoe UI"}, false, 2, {
        {L"{T}", 0.04f, 0.40f, 0.46f, 0, 0, 700, 0.00f, 1.0f, 0, 0.92f, 1.0f, false, false},
        {L"{weekday} {mm}/{dd}", 0.045f, 0.87f, 0.10f, 0, 1, 600, 0.00f, 0.9f, 1, 0.90f, 1.0f, false, true}}},

    {L"Stacked", 300, 420, {L"Bahnschrift", L"Bahnschrift"}, true, 3, {
        {L"{hh}", 0.5f, 0.24f, 0.28f, 1, 0, 800, 0.00f, 1.0f, 0, 0.90f, 1.0f, false, false},
        {L"{min}", 0.5f, 0.58f, 0.28f, 1, 0, 800, 0.00f, 0.55f, 0, 0.90f, 1.0f, false, false},
        {L"{weekday}  /  {day} {month}", 0.5f, 0.89f, 0.032f, 1, 1, 600, 0.28f, 0.9f, 1, 0.94f, 1.0f, true, true}}},

    {L"Split", 560, 170, {L"Segoe UI", L"Segoe UI"}, true, 4, {
        {L"{T}", 0.03f, 0.50f, 0.50f, 0, 0, 800, -0.01f, 1.0f, 0, 0.60f, 1.0f, false, false},
        {L"{weekday}", 0.97f, 0.30f, 0.12f, 2, 1, 700, 0.14f, 1.0f, 1, 0.34f, 1.0f, true, true},
        {L"{day} {month}", 0.97f, 0.52f, 0.12f, 2, 1, 500, 0.14f, 0.85f, 1, 0.34f, 1.0f, true, true},
        {L"{ampm}", 0.97f, 0.74f, 0.12f, 2, 1, 500, 0.14f, 0.60f, 1, 0.34f, 1.0f, true, false}}},

    // Same look as the Bold style (small spaced date on top, big black time), but with no fade.
    // Both lines use the main font, so one font pick (F / G in the editor) changes the whole clock.
    {L"Bold", 320, 150, {L"Segoe UI", L"Segoe UI"}, false, 2, {
        {L"{t}", 0.5f, 0.58f, 0.50f, 1, 0, 900, -0.02f, 1.0f, 0, 0.94f, 1.0f, false, false},
        {L"{wd} {day} {mon}", 0.5f, 0.2125f, 0.085f, 1, 0, 600, 0.38f, 0.90f, 0, 0.94f, 1.0f, true, true}}},
};
static const int kCustomPresetCount = (int)(sizeof(kPresets) / sizeof(kPresets[0]));

// "W" key in the editor: weight override for the big text (0 = use the layout's own weight)
static const int kWeightChoices[4] = {0, 400, 700, 900};

// Layout = position + size + style (+ Custom style data). This is what gets saved per wallpaper.
struct Layout {
    int x, y, w, h, style;  // screen (virtual-desktop) pixels
    unsigned color[kStyleCount][2];
    int preset;             // Custom style: which layout
    int cweight;            // Custom style: weight override (index into kWeightChoices)
    wchar_t font[2][64];    // Custom style: font names picked for this wallpaper (empty = default)
};

struct EdGeom {
    int x, y, w, h;   // editor window rect (screen)
    int ox, oy;       // where the clock box sits inside the editor window
    bool hintAbove;
};

struct Settings {
    bool use24h = false;
    bool showSeconds = false;
    bool showDate = true;
    bool shadow = true;
    std::wstring dateFormat = L"dddd, d MMMM";
    std::wstring dateFormatBold = L"ddd d MMM";
    std::wstring fontFolder;
    unsigned defColor[kStyleCount][2] = {};  // default color of every style slot (from the settings)
    std::wstring posterNumberFont = L"Impact";
    std::wstring posterTextFont = L"Segoe UI";
    std::wstring techTextFont = L"Segoe UI";
    std::wstring boldFont = L"Segoe UI";
    std::wstring customFont, customFont2;  // Custom style default fonts (empty = the layout's own)
    std::wstring stackFont = L"Impact";    // Stack style font
    std::wstring scriptDayFont = L"Segoe Script";   // Script style fonts
    std::wstring scriptTimeFont = L"Bahnschrift";
    std::wstring scriptDateFont = L"Bahnschrift";
    int scriptOpacity = 45;                         // Script style: time / date opacity (%)
    int wallDelay = 500;                   // ms to wait before switching the layout after a wallpaper change
    std::wstring techBigFont = L"Electroharmonix";
    std::wstring end4Font = L"Segoe UI";
    int end4Speed = 18;
    bool pauseWhenCovered = true;
    float nr = 0.18f, ng = 0.43f, nb = 0.71f;  // poster: number color (blue)
    float ar = 1.0f, ag = 0.60f, ab = 0.24f;   // poster: text color (orange)
    std::wstring fontName = L"Segoe UI";
    std::wstring hotkey = L"Ctrl+Alt+Shift+C";
    std::wstring placement = L"aboveIcons";
    float r = 1.0f, g = 1.0f, b = 1.0f;     // Classic style color
    float br = 1.0f, bg = 1.0f, bb = 1.0f;  // Bold style color
    std::wstring defHotkey = L"Ctrl+Alt+Shift+D";
    std::wstring panelHotkey = L"Ctrl+Alt+Shift+P";
    bool sameForAll = false;
};

enum Hit { H_NONE, H_MOVE, H_TL, H_TR, H_BL, H_BR };

struct DragState {
    Hit mode = H_NONE;
    POINT cur0 = {0, 0};
    Layout l0 = {0, 0, 0, 0, 0};
};

struct Frame {
    HDC dc = nullptr;
    HBITMAP bmp = nullptr;
    HGDIOBJ old = nullptr;
    void* bits = nullptr;
};

// ---------------------------------------------------------------------------
// Globals (all touched only from the worker thread, except g_stop/g_ctrl)
// ---------------------------------------------------------------------------

static HANDLE g_thread = nullptr;
static DWORD g_threadId = 0;
static std::atomic<bool> g_stop{false};

static HWND g_ctrl = nullptr;    // hidden controller (timer, hotkey, broadcasts)
static HWND g_clock = nullptr;   // the widget: a plain top-level layered window
static HWND g_editor = nullptr;  // top-level overlay used in layout mode

static Settings g_settings;
static Layout g_layout = {100, 100, kDefaultW, kDefaultH, 0};
static Layout g_backup = {0, 0, 0, 0, 0};
static std::wstring g_wallKey;
static std::wstring g_editKey;
static std::wstring g_lastTime, g_lastDate;
static unsigned long long g_lastKey = 0;  // quick "did the displayed second / minute change?" key
static int g_wallTick = 0, g_wpollLeft = 0;  // wallpaper poll counters
static bool g_wallPending = false;           // new wallpaper noticed, layout switch is waiting for its delay
// small cache for ResolveFont (the lookup can scan every installed font)
static std::wstring g_rfKey[4], g_rfFam[4];
static DWRITE_FONT_WEIGHT g_rfW[4];
static int g_rfUsed = 0, g_rfNext = 0;
static bool g_attachedOnce = false;
static bool g_dpiSet = false;
static bool g_editing = false;
static HWND g_panel = nullptr;      // settings panel window
static bool g_panelOpen = false;
static int g_accentIdx = 0;         // panel accent color (0-4)
static bool g_clockNeedsShow = true;  // true when the mod itself must show the clock (first start, after the editor)
static bool g_liveHidden = false;     // true while a live wallpaper (Wallpaper Engine) is on screen: clock stays hidden
static ULONGLONG g_liveForceUntil = 0;  // the clock counts as "live" until this time even if no live window is seen yet
static int g_liveTick = 1;              // counts ticks between live-wallpaper checks
static DragState g_drag;
static int g_hexSlot = -1;     // >= 0 while a hex color is being typed (the color slot it is for)
static std::wstring g_hexBuf;  // hex digits typed so far
static unsigned g_hexOld = 0;  // the slot's color before typing (restored if cancelled)
static Layout g_clip = {};     // temporary copied layout (memory only, never saved)
static bool g_clipOk = false;  // true once something has been copied

static ID2D1Factory* g_d2d = nullptr;
static IDWriteFactory* g_dw = nullptr;
static ID2D1DCRenderTarget* g_rt = nullptr;
static IDWriteFontCollection* g_customFonts = nullptr;  // fonts from the custom folder (optional)
static std::wstring g_day, g_month, g_weekday;           // poster / tech style text pieces
static std::wstring g_greet;                             // tech style: MORNING / AFTERNOON / EVENING / NIGHT

template <class T>
static void SafeRelease(T*& p) {
    if (p) {
        p->Release();
        p = nullptr;
    }
}

static int Clampi(int v, int lo, int hi) { return v < lo ? lo : (v > hi ? hi : v); }

// ---------------------------------------------------------------------------
// Settings
// ---------------------------------------------------------------------------

static std::wstring GetStr(PCWSTR name, PCWSTR def) {
    PCWSTR s = Wh_GetStringSetting(name);
    std::wstring r = (s && *s) ? s : def;
    if (s) Wh_FreeStringSetting(s);
    return r;
}

static void LoadSettings() {
    g_settings.use24h = Wh_GetIntSetting(L"use24Hour") != 0;
    g_settings.showSeconds = Wh_GetIntSetting(L"showSeconds") != 0;
    g_settings.showDate = Wh_GetIntSetting(L"showDate") != 0;
    g_settings.shadow = Wh_GetIntSetting(L"textShadow") != 0;
    g_settings.dateFormat = GetStr(L"dateFormat", L"dddd, d MMMM");
    g_settings.dateFormatBold = GetStr(L"dateFormatBold", L"ddd d MMM");
    g_settings.fontFolder = GetStr(L"fontFolder", L"");
    g_settings.posterNumberFont = GetStr(L"posterNumberFont", L"Impact");
    g_settings.posterTextFont = GetStr(L"posterTextFont", L"Segoe UI");
    g_settings.techTextFont = GetStr(L"techTextFont", L"Segoe UI");
    g_settings.boldFont = GetStr(L"boldFont", L"Segoe UI");
    g_settings.techBigFont = GetStr(L"techBigFont", L"Electroharmonix");
    g_settings.customFont = GetStr(L"customFont", L"");
    g_settings.customFont2 = GetStr(L"customFont2", L"");
    g_settings.stackFont = GetStr(L"stackFont", L"Impact");
    g_settings.scriptDayFont = GetStr(L"scriptDayFont", L"Segoe Script");
    g_settings.scriptTimeFont = GetStr(L"scriptTimeFont", L"Bahnschrift");
    g_settings.scriptDateFont = GetStr(L"scriptDateFont", L"Bahnschrift");
    g_settings.scriptOpacity = Clampi(Wh_GetIntSetting(L"scriptOpacity"), 0, 100);
    g_settings.wallDelay = Clampi(Wh_GetIntSetting(L"wallpaperDelayMs"), 0, 5000);
    g_settings.end4Font = GetStr(L"end4Font", L"Segoe UI");
    g_settings.end4Speed = Clampi(Wh_GetIntSetting(L"end4Speed"), 0, 180);
    g_settings.pauseWhenCovered = Wh_GetIntSetting(L"pauseWhenCovered") != 0;
    g_settings.defHotkey = GetStr(L"defaultHotkey", L"Ctrl+Alt+Shift+D");
    g_settings.panelHotkey = GetStr(L"panelHotkey", L"Ctrl+Alt+Shift+P");
    g_settings.sameForAll = Wh_GetIntSetting(L"sameForAll") != 0;
    {   // values changed from the panel's Extras tab win over the Windhawk settings
        auto ov = [](PCWSTR k, bool& v) {
            int o = Wh_GetIntValue(k, -1);
            if (o >= 0) v = (o != 0);
        };
        ov(L"ov_use24h", g_settings.use24h);
        ov(L"ov_seconds", g_settings.showSeconds);
        ov(L"ov_date", g_settings.showDate);
        ov(L"ov_shadow", g_settings.shadow);
        ov(L"ov_same", g_settings.sameForAll);
        g_accentIdx = Clampi(Wh_GetIntValue(L"ov_accent", 0), 0, 4);
    }
    auto hex = [](const std::wstring& s, float& r, float& g, float& b) {
        const wchar_t* p = s.c_str();
        if (*p == L'#') p++;
        unsigned long v = wcstoul(p, nullptr, 16);
        r = ((v >> 16) & 255) / 255.0f;
        g = ((v >> 8) & 255) / 255.0f;
        b = (v & 255) / 255.0f;
    };
    hex(GetStr(L"posterNumberColor", L"2F6DB5"), g_settings.nr, g_settings.ng, g_settings.nb);
    hex(GetStr(L"posterTextColor", L"FF9A3C"), g_settings.ar, g_settings.ag, g_settings.ab);
    for (int st = 0; st < kStyleCount; st++) {
        for (int j = 0; j < kStyleColorCount[st]; j++) {
            std::wstring cs = GetStr(kStyleColorSetting[st][j], L"");
            const wchar_t* cp = cs.c_str();
            if (*cp == L'#') cp++;
            g_settings.defColor[st][j] =
                *cp ? (unsigned)(wcstoul(cp, nullptr, 16) & 0xFFFFFFu) : kStyleColorFallback[st][j];
        }
    }
    hex(GetStr(L"boldTextColor", L"FFFFFF"), g_settings.br, g_settings.bg, g_settings.bb);
    g_settings.fontName = GetStr(L"fontName", L"Segoe UI");
    g_settings.hotkey = GetStr(L"editHotkey", L"Ctrl+Alt+Shift+C");
    g_settings.placement = GetStr(L"placement", L"aboveIcons");

    std::wstring col = GetStr(L"textColor", L"FFFFFF");
    const wchar_t* p = col.c_str();
    if (*p == L'#') p++;
    unsigned long v = wcstoul(p, nullptr, 16);
    g_settings.r = ((v >> 16) & 255) / 255.0f;
    g_settings.g = ((v >> 8) & 255) / 255.0f;
    g_settings.b = (v & 255) / 255.0f;
}

static bool ParseHotkey(const std::wstring& s, UINT* mods, UINT* vk) {
    *mods = MOD_NOREPEAT;
    *vk = 0;
    size_t i = 0;
    while (i <= s.size()) {
        size_t j = s.find(L'+', i);
        if (j == std::wstring::npos) j = s.size();
        std::wstring tok = s.substr(i, j - i);
        i = j + 1;

        std::wstring t;
        for (wchar_t c : tok) {
            if (c == L' ') continue;
            if (c >= L'a' && c <= L'z') c = c - L'a' + L'A';
            t += c;
        }
        if (t.empty()) continue;

        if (t == L"CTRL" || t == L"CONTROL") *mods |= MOD_CONTROL;
        else if (t == L"ALT") *mods |= MOD_ALT;
        else if (t == L"SHIFT") *mods |= MOD_SHIFT;
        else if (t == L"WIN") *mods |= MOD_WIN;
        else if (t.size() == 1 && ((t[0] >= L'A' && t[0] <= L'Z') || (t[0] >= L'0' && t[0] <= L'9'))) *vk = t[0];
        else if (t[0] == L'F' && t.size() >= 2) {
            int n = (int)wcstol(t.c_str() + 1, nullptr, 10);
            if (n >= 1 && n <= 24) *vk = VK_F1 + (n - 1);
        }
    }
    return *vk != 0;
}

static void RegisterEditHotkey() {
    if (!g_ctrl) return;
    UnregisterHotKey(g_ctrl, HOTKEY_ID);
    UnregisterHotKey(g_ctrl, HOTKEY_DEFAULT_ID);
    UnregisterHotKey(g_ctrl, HOTKEY_PANEL_ID);
    UINT mods, vk;
    if (ParseHotkey(g_settings.hotkey, &mods, &vk)) {
        if (!RegisterHotKey(g_ctrl, HOTKEY_ID, mods, vk))
            Wh_Log(L"RegisterHotKey (editor) failed (%lu) - shortcut probably in use", GetLastError());
    } else {
        Wh_Log(L"Invalid editor hotkey: %s", g_settings.hotkey.c_str());
    }
    if (ParseHotkey(g_settings.defHotkey, &mods, &vk)) {
        if (!RegisterHotKey(g_ctrl, HOTKEY_DEFAULT_ID, mods, vk))
            Wh_Log(L"RegisterHotKey (default) failed (%lu) - shortcut probably in use", GetLastError());
    } else {
        Wh_Log(L"Invalid default-clock hotkey: %s", g_settings.defHotkey.c_str());
    }
    if (ParseHotkey(g_settings.panelHotkey, &mods, &vk)) {
        if (!RegisterHotKey(g_ctrl, HOTKEY_PANEL_ID, mods, vk))
            Wh_Log(L"RegisterHotKey (panel) failed (%lu) - shortcut probably in use", GetLastError());
    } else {
        Wh_Log(L"Invalid panel hotkey: %s", g_settings.panelHotkey.c_str());
    }
}

// ---------------------------------------------------------------------------
// Wallpaper identity + per-wallpaper profiles
// ---------------------------------------------------------------------------

static std::wstring Lower(std::wstring v) {
    for (auto& c : v) {
        if (c >= L'A' && c <= L'Z') c += 32;
    }
    return v;
}

static bool IsTranscoded(const std::wstring& path) {
    return Lower(path).find(L"transcodedwallpaper") != std::wstring::npos;
}

static std::wstring ReadRegString(HKEY root, PCWSTR sub, PCWSTR name) {
    std::wstring out;
    HKEY hk;
    if (RegOpenKeyExW(root, sub, 0, KEY_QUERY_VALUE, &hk) == ERROR_SUCCESS) {
        wchar_t buf[1024];
        DWORD sz = 2046, type = 0;
        if (RegQueryValueExW(hk, name, nullptr, &type, reinterpret_cast<BYTE*>(buf), &sz) == ERROR_SUCCESS &&
            (type == REG_SZ || type == REG_EXPAND_SZ)) {
            buf[sz / sizeof(wchar_t)] = 0;
            out = buf;
        }
        RegCloseKey(hk);
    }
    return out;
}

// Original image path that Windows keeps in a binary registry value (UTF-16 text after a 24-byte header).
static std::wstring ReadTranscodedCachePath() {
    HKEY hk;
    std::wstring out;
    if (RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, KEY_QUERY_VALUE, &hk) == ERROR_SUCCESS) {
        BYTE buf[2048];
        DWORD sz = sizeof(buf), type = 0;
        LONG r = RegQueryValueExW(hk, L"TranscodedImageCache", nullptr, &type, buf, &sz);
        RegCloseKey(hk);
        if (r == ERROR_SUCCESS && type == REG_BINARY && sz > 26) {
            const wchar_t* p = (const wchar_t*)(buf + 24);
            size_t maxChars = (sz - 24) / 2;
            size_t n = 0;
            while (n < maxChars && p[n]) n++;
            out.assign(p, n);
        }
    }
    return out;
}

// Fingerprint of the file Windows renders the current wallpaper into. It changes with every wallpaper
// change (slideshow, Spotlight, themes...) even when the registry paths do not. Cached by timestamp+size.
static std::wstring TranscodedFingerprint() {
    static FILETIME lastFt = {};
    static ULONGLONG lastSize = 0;
    static std::wstring lastFp;
    static bool have = false;

    wchar_t appdata[MAX_PATH];
    DWORD n = GetEnvironmentVariableW(L"APPDATA", appdata, MAX_PATH);
    if (!n || n >= MAX_PATH) return L"";
    std::wstring path = std::wstring(appdata) + L"\\Microsoft\\Windows\\Themes\\TranscodedWallpaper";

    WIN32_FILE_ATTRIBUTE_DATA fa;
    if (!GetFileAttributesExW(path.c_str(), GetFileExInfoStandard, &fa)) {
        have = false;
        lastFp.clear();
        return L"";
    }
    ULONGLONG size = ((ULONGLONG)fa.nFileSizeHigh << 32) | fa.nFileSizeLow;
    if (have && CompareFileTime(&fa.ftLastWriteTime, &lastFt) == 0 && size == lastSize) return lastFp;

    HANDLE h = CreateFileW(path.c_str(), GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE,
                           nullptr, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (h == INVALID_HANDLE_VALUE) return lastFp;  // being rewritten right now: keep the previous value

    unsigned long long hash = 1469598103934665603ULL ^ size;
    BYTE buf[4096];
    LONGLONG offs[3] = {0, (LONGLONG)(size / 2), (LONGLONG)(size > 4096 ? size - 4096 : 0)};
    for (int i = 0; i < 3; i++) {
        LARGE_INTEGER li;
        li.QuadPart = offs[i];
        DWORD got = 0;
        if (SetFilePointerEx(h, li, nullptr, FILE_BEGIN) && ReadFile(h, buf, sizeof(buf), &got, nullptr)) {
            for (DWORD k = 0; k < got; k++) {
                hash ^= buf[k];
                hash *= 1099511628211ULL;
            }
        }
    }
    CloseHandle(h);

    wchar_t out[48];
    wsprintfW(out, L"fp_%08x%08x", (UINT)(hash >> 32), (UINT)(hash & 0xFFFFFFFFULL));
    lastFp = out;
    lastFt = fa.ftLastWriteTime;
    lastSize = size;
    have = true;
    return lastFp;
}


// Asks Windows itself which picture is on the (primary) monitor. This sees wallpaper changes made through
// the shell's wallpaper interface, which the registry values do not always report.
static IDesktopWallpaper* g_dwp = nullptr;
static const CLSID kClsidDesktopWallpaper = {0xC2CF3110, 0x460E, 0x4FC1, {0xB9, 0xD0, 0x8A, 0x1C, 0x0C, 0x9C, 0xC4, 0xBD}};

static std::wstring ReadShellWallpaperPath() {
    std::wstring out;
    if (!g_dwp) {
        if (FAILED(CoCreateInstance(kClsidDesktopWallpaper, nullptr, CLSCTX_ALL, IID_PPV_ARGS(&g_dwp)))) {
            g_dwp = nullptr;
            return out;
        }
    }
    MONITORINFO mi = {sizeof(mi)};
    GetMonitorInfoW(MonitorFromPoint(POINT{0, 0}, MONITOR_DEFAULTTOPRIMARY), &mi);
    const POINT c = {(mi.rcMonitor.left + mi.rcMonitor.right) / 2, (mi.rcMonitor.top + mi.rcMonitor.bottom) / 2};

    UINT count = 0;
    if (FAILED(g_dwp->GetMonitorDevicePathCount(&count))) {
        SafeRelease(g_dwp);  // the shell went away: create it again next time
        return out;
    }
    std::wstring monId;
    bool found = false;
    for (UINT i = 0; i < count && !found; i++) {
        PWSTR p = nullptr;
        if (SUCCEEDED(g_dwp->GetMonitorDevicePathAt(i, &p)) && p) {
            RECT r = {};
            if (SUCCEEDED(g_dwp->GetMonitorRECT(p, &r)) && PtInRect(&r, c)) {
                monId = p;
                found = true;
            }
            CoTaskMemFree(p);
        }
    }
    PWSTR path = nullptr;
    if (SUCCEEDED(g_dwp->GetWallpaper(found ? monId.c_str() : nullptr, &path)) && path) {
        out = path;
        CoTaskMemFree(path);
    }
    return out;
}

// ---- Wallpaper Engine (live wallpaper) support ----
// Folder of the running Wallpaper Engine (empty = not running). Checked at most every 5 seconds.
static std::wstring WeDir() {
    static ULONGLONG next = 0;
    static std::wstring dir;
    ULONGLONG now = GetTickCount64();
    if (now < next) return dir;
    next = now + 5000;
    dir.clear();
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
    if (snap != INVALID_HANDLE_VALUE) {
        PROCESSENTRY32W pe = {sizeof(pe)};
        for (BOOL ok = Process32FirstW(snap, &pe); ok; ok = Process32NextW(snap, &pe)) {
            if (lstrcmpiW(pe.szExeFile, L"wallpaper64.exe") && lstrcmpiW(pe.szExeFile, L"wallpaper32.exe")) continue;
            HANDLE hp = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pe.th32ProcessID);
            if (hp) {
                wchar_t p[MAX_PATH];
                DWORD n = MAX_PATH;
                if (QueryFullProcessImageNameW(hp, 0, p, &n)) {
                    dir = p;
                    size_t k = dir.find_last_of(L'\\');
                    dir = (k == std::wstring::npos) ? std::wstring() : dir.substr(0, k);
                }
                CloseHandle(hp);
            }
            if (!dir.empty()) break;
        }
        CloseHandle(snap);
    }
    return dir;
}

// Project file of the wallpaper Wallpaper Engine is showing (from its config.json). Empty if none / not running.
static std::wstring ReadLiveWallpaperPath() {
    static FILETIME lastFt = {};
    static ULONGLONG lastSize = 0;
    static std::wstring lastCfg, lastPath;

    std::wstring dir = WeDir();
    if (dir.empty()) return L"";

    std::wstring cfg = dir + L"\\config.json";
    WIN32_FILE_ATTRIBUTE_DATA fa;
    if (!GetFileAttributesExW(cfg.c_str(), GetFileExInfoStandard, &fa)) {
        size_t k = dir.find_last_of(L'\\');
        if (k == std::wstring::npos) return L"";
        cfg = dir.substr(0, k) + L"\\config.json";
        if (!GetFileAttributesExW(cfg.c_str(), GetFileExInfoStandard, &fa)) return L"";
    }
    ULONGLONG size = ((ULONGLONG)fa.nFileSizeHigh << 32) | fa.nFileSizeLow;
    if (cfg == lastCfg && size == lastSize && CompareFileTime(&fa.ftLastWriteTime, &lastFt) == 0) return lastPath;
    if (size == 0 || size > 4 * 1024 * 1024) return lastPath;

    HANDLE h = CreateFileW(cfg.c_str(), GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE,
                           nullptr, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (h == INVALID_HANDLE_VALUE) return lastPath;  // being written right now: keep the previous value
    std::string data((size_t)size, '\0');
    DWORD got = 0;
    BOOL ok = ReadFile(h, &data[0], (DWORD)size, &got, nullptr);
    CloseHandle(h);
    if (!ok) return lastPath;
    data.resize(got);

    std::wstring result;
    size_t a = data.find("\"selectedwallpapers\"");
    if (a != std::string::npos) {
        size_t f = data.find("\"file\"", a);
        if (f != std::string::npos) {
            size_t c = data.find(':', f + 6);
            size_t q = (c == std::string::npos) ? c : data.find('"', c);
            if (q != std::string::npos) {
                std::string v;
                for (size_t i = q + 1; i < data.size() && data[i] != '"'; i++) {
                    if (data[i] == '\\' && i + 1 < data.size()) i++;
                    v += data[i];
                }
                int wl = MultiByteToWideChar(CP_UTF8, 0, v.c_str(), (int)v.size(), nullptr, 0);
                if (wl > 0) {
                    result.assign(wl, L'\0');
                    MultiByteToWideChar(CP_UTF8, 0, v.c_str(), (int)v.size(), &result[0], wl);
                }
            }
        }
    }
    lastCfg = cfg;
    lastSize = size;
    lastFt = fa.ftLastWriteTime;
    lastPath = result;
    return lastPath;
}

// Identity of the current wallpaper: ONE canonical id, whatever program set it.
// 'legacy' (optional) receives ids older versions used for the same picture, so saved layouts still load.
static std::wstring GetWallpaperId(std::wstring* dbg, std::vector<std::wstring>* legacy = nullptr) {
    std::wstring a = ReadTranscodedCachePath();
    std::wstring b = ReadRegString(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"WallPaper");
    if (b.empty()) {
        wchar_t p[MAX_PATH] = {};
        if (SystemParametersInfoW(SPI_GETDESKWALLPAPER, MAX_PATH, p, 0)) b = p;
    }
    std::wstring s = ReadShellWallpaperPath();
    if (dbg) *dbg = L"shell=" + s + L" | cache=" + a + L" | wallpaper=" + b;

    const bool sOk = !s.empty() && !IsTranscoded(s);
    const bool aOk = !a.empty() && !IsTranscoded(a);
    const bool bOk = !b.empty() && !IsTranscoded(b);

    auto norm = [](std::wstring p) {
        for (auto& c : p) {
            if (c == L'/') c = L'\\';
        }
        while (!p.empty() && p.back() == L' ') p.pop_back();
        return Lower(p);
    };

    // The shell's answer wins; then the registry values (Windows Settings keeps the original path in "cache").
    std::wstring raw = sOk ? s : (bOk ? b : (aOk ? a : std::wstring()));
    std::wstring id;
    if (!raw.empty()) {
        id = norm(raw);
    } else {
        std::wstring fp = TranscodedFingerprint();  // slideshow / Spotlight
        id = fp.empty() ? L"(solid color)" : fp;
    }

    if (legacy) {
        legacy->clear();
        auto add = [&](const std::wstring& v) {
            if (v.empty() || v == id) return;
            if (std::find(legacy->begin(), legacy->end(), v) != legacy->end()) return;
            legacy->push_back(v);
        };
        if (!raw.empty()) {
            // Only ids built from values that really are this picture (a stale registry value must not
            // pull in another wallpaper's layout).
            const bool aSame = aOk && norm(a) == id;
            const bool bSame = bOk && norm(b) == id;
            add(Lower(raw));
            if (aSame) add(Lower(a));
            if (bSame) add(Lower(b));
            if (aSame && bSame) add(Lower(a) + L"|" + Lower(b));
        }
    }
    return id;
}
static std::wstring MakeKey(const std::wstring& path) {
    unsigned long long h = 1469598103934665603ULL;  // FNV-1a
    for (wchar_t c : path) {
        if (c >= L'A' && c <= L'Z') c += 32;
        h ^= (unsigned long long)c;
        h *= 1099511628211ULL;
    }
    wchar_t buf[48];
    wsprintfW(buf, L"wp_%08x%08x", (UINT)(h >> 32), (UINT)(h & 0xFFFFFFFFULL));
    return buf;
}

// Profile format: "x,y,w,h,style". Older profiles ("x,y,w,h") have no style and load as Classic.
static bool ParseLayout(const wchar_t* s, Layout* L) {
    long v[5] = {0, 0, 0, 0, 0};
    int count = 0;
    for (int i = 0; i < 5; i++) {
        wchar_t* e = nullptr;
        v[i] = wcstol(s, &e, 10);
        if (e == s) return false;
        count++;
        s = e;
        if (*s == L',') s++;
        else break;
    }
    if (count < 4) return false;
    L->x = v[0];
    L->y = v[1];
    L->w = v[2];
    L->h = v[3];
    L->style = (count >= 5) ? Clampi((int)v[4], 0, kStyleCount - 1) : 0;
    // then one hex color per style slot; missing / 0 = default color
    for (int st = 0; st < kStyleCount; st++) {
        for (int j = 0; j < 2; j++) {
            unsigned c = 0;
            if (*s && *s != L'|') {
                wchar_t* e = nullptr;
                c = wcstoul(s, &e, 16);
                if (e == s) {
                    c = 0;
                } else {
                    s = e;
                    if (*s == L',') s++;
                }
            }
            L->color[st][j] = (c & kColorSet) ? c : 0;
        }
    }

    // Custom style part: "|preset,weight|font1|font2"  (older profiles have none)
    L->preset = 0;
    L->cweight = 0;
    L->font[0][0] = L->font[1][0] = 0;
    if (*s == L'|') {
        s++;
        wchar_t* e = nullptr;
        long pv = wcstol(s, &e, 10);
        if (e != s) {
            L->preset = (int)pv;
            s = e;
            if (*s == L',') s++;
        }
        long wv = wcstol(s, &e, 10);
        if (e != s) {
            L->cweight = (int)wv;
            s = e;
        }
        for (int i = 0; i < 2; i++) {
            if (*s != L'|') break;
            s++;
            int n = 0;
            while (*s && *s != L'|' && n < 63) L->font[i][n++] = *s++;
            L->font[i][n] = 0;
            while (*s && *s != L'|') s++;
        }
    }
    L->preset = Clampi(L->preset, 0, kCustomPresetCount - 1);
    L->cweight = Clampi(L->cweight, 0, 3);
    return true;
}

static bool LoadProfile(const std::wstring& key, Layout* L) {
    wchar_t buf[512] = {};
    if (Wh_GetStringValue(key.c_str(), buf, 512) == 0) return false;
    return ParseLayout(buf, L);
}

static void SaveProfile(const std::wstring& key, const Layout& L) {
    if (key.empty()) return;
    wchar_t buf[512];
    int n = wsprintfW(buf, L"%d,%d,%d,%d,%d", L.x, L.y, L.w, L.h, L.style);
    for (int st = 0; st < kStyleCount && n < 300; st++) {
        for (int j = 0; j < 2 && n < 300; j++) n += wsprintfW(buf + n, L",%x", L.color[st][j]);
    }
    wsprintfW(buf + n, L"|%d,%d|%s|%s", L.preset, L.cweight, L.font[0], L.font[1]);
    Wh_SetStringValue(key.c_str(), buf);
}

// ---------------------------------------------------------------------------
// Layout helpers
// ---------------------------------------------------------------------------

static Layout DefaultLayout(int style, int preset = 0) {
    style = Clampi(style, 0, kStyleCount - 1);
    MONITORINFO mi = {sizeof(mi)};
    HMONITOR m = MonitorFromPoint(POINT{0, 0}, MONITOR_DEFAULTTOPRIMARY);
    GetMonitorInfoW(m, &mi);
    Layout L;
    L.style = style;
    for (int s = 0; s < kStyleCount; s++) L.color[s][0] = L.color[s][1] = 0;  // 0 = default color
    L.w = kStyleDefW[style];
    L.h = kStyleDefH[style];
    L.preset = Clampi(preset, 0, kCustomPresetCount - 1);
    L.cweight = 0;
    L.font[0][0] = L.font[1][0] = 0;
    if (style == STYLE_CUSTOM) {
        L.w = kPresets[L.preset].w;
        L.h = kPresets[L.preset].h;
    }
    L.x = mi.rcWork.left + ((mi.rcWork.right - mi.rcWork.left) - L.w) / 2;
    L.y = mi.rcWork.top + (mi.rcWork.bottom - mi.rcWork.top) / 6;
    return L;
}

static void ClampLayoutToScreen(Layout& L) {
    L.w = Clampi(L.w, kMinW, kMaxW);
    L.h = Clampi(L.h, kMinH, kMaxH);
    L.style = Clampi(L.style, 0, kStyleCount - 1);
    RECT r = {L.x, L.y, L.x + L.w, L.y + L.h};
    if (!MonitorFromRect(&r, MONITOR_DEFAULTTONULL)) {
        // Completely off-screen (monitor removed?) -> bring back to the primary monitor
        MONITORINFO mi = {sizeof(mi)};
        HMONITOR m = MonitorFromPoint(POINT{0, 0}, MONITOR_DEFAULTTOPRIMARY);
        GetMonitorInfoW(m, &mi);
        L.x = mi.rcWork.left + ((mi.rcWork.right - mi.rcWork.left) - L.w) / 2;
        L.y = mi.rcWork.top + (mi.rcWork.bottom - mi.rcWork.top) / 6;
    }
}

static const wchar_t kDefaultKey[] = L"default_layout";

// The saved default clock (position, size, style, colors), if there is one.
static bool LoadDefaultLayout(Layout* L) {
    if (!LoadProfile(kDefaultKey, L)) return false;
    ClampLayoutToScreen(*L);
    return true;
}

static EdGeom ComputeEdGeom(const Layout& L) {
    EdGeom g;
    g.w = std::max(L.w + 2 * kMargin, kHintMinW);
    g.ox = (g.w - L.w) / 2;
    g.h = L.h + 2 * kMargin + kHintH;

    RECT r = {L.x, L.y, L.x + L.w, L.y + L.h};
    HMONITOR mon = MonitorFromRect(&r, MONITOR_DEFAULTTONEAREST);
    MONITORINFO mi = {sizeof(mi)};
    GetMonitorInfoW(mon, &mi);
    g.hintAbove = (L.y + L.h + kMargin + kHintH > mi.rcMonitor.bottom);
    g.oy = kMargin + (g.hintAbove ? kHintH : 0);
    g.x = L.x - g.ox;
    g.y = L.y - g.oy;
    return g;
}

// ---------------------------------------------------------------------------
// Graphics (Direct2D on a DIB, pushed with UpdateLayeredWindow = per-pixel alpha)
// ---------------------------------------------------------------------------

// ---- Fonts: optional custom folder + helpers --------------------------------

static std::wstring UpperText(std::wstring v) {
    for (auto& c : v) {
        if (c >= L'a' && c <= L'z') c -= 32;
    }
    return v;
}

// The custom collection if it contains this family, otherwise nullptr (= installed fonts).
static IDWriteFontCollection* FindCollection(const std::wstring& name) {
    if (!g_customFonts) return nullptr;
    UINT32 idx = 0;
    BOOL exists = FALSE;
    if (SUCCEEDED(g_customFonts->FindFamilyName(name.c_str(), &idx, &exists)) && exists) return g_customFonts;
    return nullptr;
}

// Loads every .ttf/.otf/.ttc in the "Custom fonts folder" so they can be used by name.
static void LoadCustomFonts() {
    SafeRelease(g_customFonts);
    std::wstring folder = g_settings.fontFolder;
    while (!folder.empty() && (folder.back() == L'\\' || folder.back() == L'/')) folder.pop_back();
    if (folder.empty() || !g_dw) return;

    IDWriteFactory5* f5 = nullptr;
    if (FAILED(g_dw->QueryInterface(__uuidof(IDWriteFactory5), reinterpret_cast<void**>(&f5))) || !f5) {
        Wh_Log(L"Custom fonts need Windows 10 1703 or newer");
        return;
    }
    IDWriteFontSetBuilder1* builder = nullptr;
    if (SUCCEEDED(f5->CreateFontSetBuilder(&builder)) && builder) {
        int count = 0;
        WIN32_FIND_DATAW fd;
        HANDLE h = FindFirstFileW((folder + L"\\*").c_str(), &fd);
        if (h != INVALID_HANDLE_VALUE) {
            do {
                if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) continue;
                std::wstring n = Lower(fd.cFileName);
                auto ends = [&](const wchar_t* e) {
                    size_t l = wcslen(e);
                    return n.size() > l && n.compare(n.size() - l, l, e) == 0;
                };
                if (!ends(L".ttf") && !ends(L".otf") && !ends(L".ttc")) continue;
                IDWriteFontFile* ff = nullptr;
                if (SUCCEEDED(g_dw->CreateFontFileReference((folder + L"\\" + fd.cFileName).c_str(), nullptr, &ff)) &&
                    ff) {
                    if (SUCCEEDED(builder->AddFontFile(ff))) count++;
                    ff->Release();
                }
            } while (FindNextFileW(h, &fd));
            FindClose(h);
        }
        IDWriteFontSet* set = nullptr;
        if (count > 0 && SUCCEEDED(builder->CreateFontSet(&set)) && set) {
            IDWriteFontCollection1* coll = nullptr;
            if (SUCCEEDED(f5->CreateFontCollectionFromFontSet(set, &coll)) && coll) g_customFonts = coll;
            set->Release();
        }
        Wh_Log(L"Custom fonts: %d file(s) found in %s", count, folder.c_str());
        builder->Release();
    }
    f5->Release();
}

// Height of capitals / digits relative to the font size, read from the font itself,
// so layouts work with whatever font is chosen.
static float CapHeightRatio(const std::wstring& name, DWRITE_FONT_WEIGHT weight, DWRITE_FONT_STRETCH stretch) {
    float ratio = 0.70f;
    IDWriteFontCollection* sys = nullptr;
    IDWriteFontCollection* coll = FindCollection(name);
    if (!coll) {
        if (FAILED(g_dw->GetSystemFontCollection(&sys)) || !sys) return ratio;
        coll = sys;
    }
    UINT32 idx = 0;
    BOOL exists = FALSE;
    if (SUCCEEDED(coll->FindFamilyName(name.c_str(), &idx, &exists)) && exists) {
        IDWriteFontFamily* fam = nullptr;
        if (SUCCEEDED(coll->GetFontFamily(idx, &fam)) && fam) {
            IDWriteFont* font = nullptr;
            if (SUCCEEDED(fam->GetFirstMatchingFont(weight, stretch, DWRITE_FONT_STYLE_NORMAL, &font)) && font) {
                DWRITE_FONT_METRICS fm = {};
                font->GetMetrics(&fm);
                if (fm.designUnitsPerEm > 0 && fm.capHeight > 0) ratio = (float)fm.capHeight / fm.designUnitsPerEm;
                font->Release();
            }
            fam->Release();
        }
    }
    SafeRelease(sys);
    return ratio;
}

// Real vertical extent of the given characters (e.g. the digits), measured from the glyph outlines.
// top = how far the ink rises above the baseline, bottom = how far it dips below it (both in em).
static bool InkExtent(const std::wstring& name, DWRITE_FONT_WEIGHT weight, DWRITE_FONT_STRETCH stretch,
                      const std::wstring& chars, float* top, float* bottom) {
    if (!g_dw || !g_d2d || chars.empty() || chars.size() > 8) return false;
    bool ok = false;
    IDWriteFontCollection* sys = nullptr;
    IDWriteFontCollection* coll = FindCollection(name);
    if (!coll) {
        if (FAILED(g_dw->GetSystemFontCollection(&sys)) || !sys) return false;
        coll = sys;
    }
    UINT32 idx = 0;
    BOOL exists = FALSE;
    if (SUCCEEDED(coll->FindFamilyName(name.c_str(), &idx, &exists)) && exists) {
        IDWriteFontFamily* fam = nullptr;
        if (SUCCEEDED(coll->GetFontFamily(idx, &fam)) && fam) {
            IDWriteFont* font = nullptr;
            if (SUCCEEDED(fam->GetFirstMatchingFont(weight, stretch, DWRITE_FONT_STYLE_NORMAL, &font)) && font) {
                IDWriteFontFace* face = nullptr;
                if (SUCCEEDED(font->CreateFontFace(&face)) && face) {
                    UINT32 cp[8] = {};
                    UINT16 gi[8] = {};
                    UINT32 n = (UINT32)chars.size();
                    for (UINT32 i = 0; i < n; i++) cp[i] = chars[i];
                    ID2D1PathGeometry* geo = nullptr;
                    ID2D1GeometrySink* sink = nullptr;
                    if (SUCCEEDED(face->GetGlyphIndices(cp, n, gi)) && SUCCEEDED(g_d2d->CreatePathGeometry(&geo)) &&
                        geo && SUCCEEDED(geo->Open(&sink)) && sink) {
                        const float em = 100.0f;
                        HRESULT hr = face->GetGlyphRunOutline(em, gi, nullptr, nullptr, n, FALSE, FALSE, sink);
                        sink->Close();
                        D2D1_RECT_F b = {};
                        if (SUCCEEDED(hr) && SUCCEEDED(geo->GetBounds(nullptr, &b))) {
                            *top = -b.top / em;
                            *bottom = b.bottom / em;
                            ok = true;
                        }
                    }
                    SafeRelease(sink);
                    SafeRelease(geo);
                    face->Release();
                }
                font->Release();
            }
            fam->Release();
        }
    }
    SafeRelease(sys);
    return ok;
}

// Accepts a family name ("Gobold") OR a full font name ("Gobold Bold") and returns the real family + weight.
static void ResolveFontScan(const std::wstring& name, std::wstring* family, DWRITE_FONT_WEIGHT* weight) {
    *family = name;
    *weight = DWRITE_FONT_WEIGHT_BOLD;
    if (!g_dw || name.empty()) return;
    if (FindCollection(name)) return;  // custom folder family: use as is

    IDWriteFontCollection* sys = nullptr;
    if (FAILED(g_dw->GetSystemFontCollection(&sys)) || !sys) return;
    UINT32 idx = 0;
    BOOL ex = FALSE;
    if (SUCCEEDED(sys->FindFamilyName(name.c_str(), &idx, &ex)) && ex) {  // already a valid family name
        sys->Release();
        return;
    }

    std::wstring want = Lower(name);
    bool found = false;
    UINT32 fc = sys->GetFontFamilyCount();
    for (UINT32 i = 0; i < fc && !found; i++) {
        IDWriteFontFamily* fam = nullptr;
        if (FAILED(sys->GetFontFamily(i, &fam)) || !fam) continue;
        UINT32 n = fam->GetFontCount();
        for (UINT32 j = 0; j < n && !found; j++) {
            IDWriteFont* f = nullptr;
            if (FAILED(fam->GetFont(j, &f)) || !f) continue;
            IDWriteLocalizedStrings* s = nullptr;
            BOOL has = FALSE;
            if (SUCCEEDED(f->GetInformationalStrings(DWRITE_INFORMATIONAL_STRING_FULL_NAME, &s, &has)) && has && s) {
                UINT32 cnt = s->GetCount();
                for (UINT32 k = 0; k < cnt && !found; k++) {
                    UINT32 len = 0;
                    if (FAILED(s->GetStringLength(k, &len))) continue;
                    std::wstring v(len + 1, L'\0');
                    if (FAILED(s->GetString(k, &v[0], len + 1))) continue;
                    v.resize(len);
                    if (Lower(v) != want) continue;
                    found = true;
                    *weight = f->GetWeight();
                    IDWriteLocalizedStrings* fn = nullptr;
                    if (SUCCEEDED(fam->GetFamilyNames(&fn)) && fn) {
                        UINT32 fl = 0;
                        if (SUCCEEDED(fn->GetStringLength(0, &fl))) {
                            std::wstring fv(fl + 1, L'\0');
                            if (SUCCEEDED(fn->GetString(0, &fv[0], fl + 1))) {
                                fv.resize(fl);
                                *family = fv;
                            }
                        }
                        fn->Release();
                    }
                }
                s->Release();
            }
            f->Release();
        }
        fam->Release();
    }
    sys->Release();
}

static void ResolveFont(const std::wstring& name, std::wstring* family, DWRITE_FONT_WEIGHT* weight) {
    for (int i = 0; i < g_rfUsed; i++) {
        if (g_rfKey[i] == name) {
            *family = g_rfFam[i];
            *weight = g_rfW[i];
            return;
        }
    }
    ResolveFontScan(name, family, weight);
    g_rfKey[g_rfNext] = name;
    g_rfFam[g_rfNext] = *family;
    g_rfW[g_rfNext] = *weight;
    g_rfNext = (g_rfNext + 1) % 4;
    if (g_rfUsed < 4) g_rfUsed++;
}

static bool EnsureGraphics() {
    if (!g_d2d) {
        if (FAILED(D2D1CreateFactory(D2D1_FACTORY_TYPE_SINGLE_THREADED, __uuidof(ID2D1Factory), nullptr,
                                     reinterpret_cast<void**>(&g_d2d))))
            return false;
    }
    if (!g_dw) {
        if (FAILED(DWriteCreateFactory(DWRITE_FACTORY_TYPE_SHARED, __uuidof(IDWriteFactory),
                                       reinterpret_cast<IUnknown**>(&g_dw))))
            return false;
        LoadCustomFonts();
    }
    if (!g_rt) {
        D2D1_RENDER_TARGET_PROPERTIES props = {};
        props.type = D2D1_RENDER_TARGET_TYPE_SOFTWARE;  // one small repaint a minute: CPU is plenty, no GPU device kept alive
        props.pixelFormat.format = DXGI_FORMAT_B8G8R8A8_UNORM;
        props.pixelFormat.alphaMode = D2D1_ALPHA_MODE_PREMULTIPLIED;
        props.dpiX = 96.0f;
        props.dpiY = 96.0f;
        props.usage = D2D1_RENDER_TARGET_USAGE_GDI_COMPATIBLE;
        props.minLevel = D2D1_FEATURE_LEVEL_DEFAULT;
        if (FAILED(g_d2d->CreateDCRenderTarget(&props, &g_rt))) return false;
    }
    return true;
}

static bool CreateFrame(Frame& f, int w, int h) {
    BITMAPINFO bi = {};
    bi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    bi.bmiHeader.biWidth = w;
    bi.bmiHeader.biHeight = -h;  // top-down
    bi.bmiHeader.biPlanes = 1;
    bi.bmiHeader.biBitCount = 32;
    bi.bmiHeader.biCompression = BI_RGB;
    f.bmp = CreateDIBSection(nullptr, &bi, DIB_RGB_COLORS, &f.bits, nullptr, 0);
    if (!f.bmp) return false;
    f.dc = CreateCompatibleDC(nullptr);
    if (!f.dc) {
        DeleteObject(f.bmp);
        f.bmp = nullptr;
        return false;
    }
    f.old = SelectObject(f.dc, f.bmp);
    return true;
}

static void DestroyFrame(Frame& f) {
    if (f.dc) {
        SelectObject(f.dc, f.old);
        DeleteDC(f.dc);
    }
    if (f.bmp) DeleteObject(f.bmp);
    f = Frame();
}

static ID2D1SolidColorBrush* MakeBrush(float r, float g, float b, float a) {
    D2D1_COLOR_F c = {r, g, b, a};
    ID2D1SolidColorBrush* br = nullptr;
    g_rt->CreateSolidColorBrush(&c, nullptr, &br);
    return br;
}

// ---- Colors: per-wallpaper color if set, otherwise the style's default from the settings ----

struct Rgb { float r, g, b; };

static unsigned EffectiveColor(int slot) {
    int st = Clampi(g_layout.style, 0, kStyleCount - 1);
    slot = Clampi(slot, 0, 1);
    unsigned c = g_layout.color[st][slot];
    return (c & kColorSet) ? (c & 0xFFFFFFu) : g_settings.defColor[st][slot];
}

static Rgb StyleRgb(int slot) {
    unsigned c = EffectiveColor(slot);
    Rgb o = {((c >> 16) & 255) / 255.0f, ((c >> 8) & 255) / 255.0f, (c & 255) / 255.0f};
    return o;
}

static ID2D1SolidColorBrush* StyleBrush(int slot, float alpha) {
    Rgb c = StyleRgb(slot);
    return MakeBrush(c.r, c.g, c.b, alpha);
}

// Builds a centered, single-line layout and shrinks the font if it is wider than fitW.
static IDWriteTextLayout* MakeLayout(const std::wstring& text, float size, DWRITE_FONT_WEIGHT weight,
                                     float maxW, float maxH, float fitW) {
    for (int pass = 0; pass < 2; ++pass) {
        IDWriteTextFormat* fmt = nullptr;
        if (FAILED(g_dw->CreateTextFormat(g_settings.fontName.c_str(), FindCollection(g_settings.fontName), weight, DWRITE_FONT_STYLE_NORMAL,
                                          DWRITE_FONT_STRETCH_NORMAL, size, L"en-us", &fmt)) ||
            !fmt)
            return nullptr;
        fmt->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_CENTER);
        fmt->SetWordWrapping(DWRITE_WORD_WRAPPING_NO_WRAP);

        IDWriteTextLayout* lay = nullptr;
        HRESULT hr = g_dw->CreateTextLayout(text.c_str(), (UINT32)text.size(), fmt, maxW, maxH, &lay);
        SafeRelease(fmt);
        if (FAILED(hr) || !lay) return nullptr;

        DWRITE_TEXT_METRICS tm = {};
        lay->GetMetrics(&tm);
        float tw = tm.widthIncludingTrailingWhitespace;
        if (pass == 0 && tw > fitW && tw > 0.0f) {
            size = std::max(6.0f, size * fitW / tw);
            lay->Release();
            continue;
        }
        return lay;
    }
    return nullptr;
}

static void DrawWithShadow(IDWriteTextLayout* l, float x, float y, float off, ID2D1SolidColorBrush* fg,
                           ID2D1SolidColorBrush* sh) {
    if (sh) {
        D2D1_POINT_2F p = {x + off, y + off};
        g_rt->DrawTextLayout(p, l, sh, D2D1_DRAW_TEXT_OPTIONS_NONE);
    }
    D2D1_POINT_2F p = {x, y};
    g_rt->DrawTextLayout(p, l, fg, D2D1_DRAW_TEXT_OPTIONS_NONE);
}

// ---- Style 1: Classic - light time, date underneath ------------------------

static void DrawClockClassic(float ox, float oy, float w, float h) {
    bool showD = g_settings.showDate && !g_lastDate.empty();
    float availW = w * 0.92f;
    float tSize = showD ? h * 0.56f : h * 0.74f;
    float dSize = h * 0.19f;

    IDWriteTextLayout* tl = MakeLayout(g_lastTime, tSize, DWRITE_FONT_WEIGHT_LIGHT, w, h * 2, availW);
    IDWriteTextLayout* dl = showD ? MakeLayout(g_lastDate, dSize, DWRITE_FONT_WEIGHT_NORMAL, w, h * 2, availW) : nullptr;
    if (!tl) {
        SafeRelease(dl);
        return;
    }

    DWRITE_TEXT_METRICS tm = {}, dm = {};
    tl->GetMetrics(&tm);
    if (dl) dl->GetMetrics(&dm);
    float gap = dl ? h * 0.02f : 0.0f;
    float total = tm.height + (dl ? gap + dm.height : 0.0f);
    float y = oy + (h - total) / 2.0f;

    ID2D1SolidColorBrush* fg = StyleBrush(0, 1.0f);
    ID2D1SolidColorBrush* sh = g_settings.shadow ? MakeBrush(0, 0, 0, 0.40f) : nullptr;
    float off = std::max(1.5f, h * 0.012f);

    if (fg) {
        DrawWithShadow(tl, ox, y, off, fg, sh);
        if (dl) DrawWithShadow(dl, ox, y + tm.height + gap, off, fg, sh);
    }

    SafeRelease(fg);
    SafeRelease(sh);
    SafeRelease(tl);
    SafeRelease(dl);
}


// ---- Style 3: Poster - giant fading day number, month, time, vertical weekday ----
// Every size is a fraction of the widget box, so it scales with the editor. Each font is measured
// (cap height) and the big number is squeezed horizontally to fit, so most fonts work.

static void SetTrackingPx(IDWriteTextLayout* lay, UINT32 len, float px) {
    IDWriteTextLayout1* l1 = nullptr;
    if (SUCCEEDED(lay->QueryInterface(__uuidof(IDWriteTextLayout1), reinterpret_cast<void**>(&l1))) && l1) {
        DWRITE_TEXT_RANGE r = {0, len};
        l1->SetCharacterSpacing(0.0f, px, 0.0f, r);
        l1->Release();
    }
}

// Left-aligned layout with its own font, weight, stretch and letter spacing (trackEm, in em).
// Shrinks the font if the text is wider than fitW.
static IDWriteTextLayout* MakeLayoutEx(const std::wstring& text, const std::wstring& font, float size,
                                       DWRITE_FONT_WEIGHT weight, DWRITE_FONT_STRETCH stretch, float trackEm,
                                       float maxW, float maxH, float fitW) {
    for (int pass = 0; pass < 2; ++pass) {
        IDWriteTextFormat* fmt = nullptr;
        if (FAILED(g_dw->CreateTextFormat(font.c_str(), FindCollection(font), weight, DWRITE_FONT_STYLE_NORMAL,
                                          stretch, size, L"en-us", &fmt)) ||
            !fmt)
            return nullptr;
        fmt->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_LEADING);
        fmt->SetWordWrapping(DWRITE_WORD_WRAPPING_NO_WRAP);

        IDWriteTextLayout* lay = nullptr;
        HRESULT hr = g_dw->CreateTextLayout(text.c_str(), (UINT32)text.size(), fmt, maxW, maxH, &lay);
        SafeRelease(fmt);
        if (FAILED(hr) || !lay) return nullptr;

        SetTrackingPx(lay, (UINT32)text.size(), trackEm * size);
        DWRITE_TEXT_METRICS tm = {};
        lay->GetMetrics(&tm);
        if (pass == 0 && tm.width > fitW && tm.width > 0.0f) {
            size = std::max(6.0f, size * fitW / tm.width);
            lay->Release();
            continue;
        }
        return lay;
    }
    return nullptr;
}

static void DrawClockPoster(float ox, float oy, float w, float h) {
    std::wstring numFont;
    DWRITE_FONT_WEIGHT numWeight = DWRITE_FONT_WEIGHT_BOLD;
    ResolveFont(g_settings.posterNumberFont, &numFont, &numWeight);
    const std::wstring& txtFont = g_settings.posterTextFont;
    const bool showD = g_settings.showDate && !g_day.empty();

    auto baselineOf = [](IDWriteTextLayout* l) {
        DWRITE_LINE_METRICS lm = {};
        UINT32 c = 0;
        l->GetLineMetrics(&lm, 1, &c);
        return lm.baseline;
    };

    ID2D1SolidColorBrush* accent = StyleBrush(1, 1.0f);
    const float ratioT = CapHeightRatio(txtFont, DWRITE_FONT_WEIGHT_BOLD, DWRITE_FONT_STRETCH_NORMAL);
    const float textX = ox + w * 0.155f;  // left edge of month / time / line
    const float textW = ox + w - textX;

    // 1) Big day number, fading out towards the bottom
    if (showD) {
        const float numH = h * 0.86f;  // visible height of the digits
        const float numTop = oy + h * 0.02f;
        // Measure the real digit outlines; fall back to the font's cap height if that fails.
        float inkTop = 0.0f, inkBot = 0.0f;
        if (!InkExtent(numFont, numWeight, DWRITE_FONT_STRETCH_NORMAL, g_day, &inkTop, &inkBot) ||
            inkTop + inkBot < 0.1f) {
            inkTop = CapHeightRatio(numFont, numWeight, DWRITE_FONT_STRETCH_NORMAL);
            inkBot = 0.0f;
        }
        const float numSize = numH / (inkTop + inkBot);
        IDWriteTextLayout* nl = MakeLayoutEx(g_day, numFont, numSize, numWeight,
                                             DWRITE_FONT_STRETCH_NORMAL, 0.0f, w * 4, h * 4, 1.0e6f);
        if (nl) {
            DWRITE_TEXT_METRICS tm = {};
            nl->GetMetrics(&tm);
            // squeeze horizontally so the number takes ~66% of the width (never stretch)
            float sx = tm.width > 0.0f ? std::min(1.0f, std::max(0.55f, w * 0.66f / tm.width)) : 1.0f;
            float y = numTop + inkTop * numSize - baselineOf(nl);

            D2D1_GRADIENT_STOP gs[2];
            gs[0].position = 0.0f;
            gs[0].color = D2D1_COLOR_F{StyleRgb(0).r, StyleRgb(0).g, StyleRgb(0).b, 0.85f};  // top: fairly solid
            gs[1].position = 1.0f;
            gs[1].color = D2D1_COLOR_F{StyleRgb(0).r, StyleRgb(0).g, StyleRgb(0).b, 0.04f};  // bottom: almost gone
            ID2D1GradientStopCollection* coll = nullptr;
            ID2D1LinearGradientBrush* gb = nullptr;
            if (SUCCEEDED(g_rt->CreateGradientStopCollection(gs, 2, &coll)) && coll) {
                D2D1_LINEAR_GRADIENT_BRUSH_PROPERTIES lp;
                lp.startPoint = D2D1::Point2F(0.0f, numTop);
                lp.endPoint = D2D1::Point2F(0.0f, numTop + numH);
                g_rt->CreateLinearGradientBrush(lp, coll, &gb);
            }
            if (gb) {
                g_rt->SetTransform(D2D1::Matrix3x2F::Scale(D2D1::SizeF(sx, 1.0f), D2D1::Point2F(ox, 0.0f)));
                D2D1_POINT_2F p = {ox, y};
                g_rt->DrawTextLayout(p, nl, gb, D2D1_DRAW_TEXT_OPTIONS_NONE);
                g_rt->SetTransform(D2D1::Matrix3x2F::Identity());
            }
            SafeRelease(gb);
            SafeRelease(coll);
            SafeRelease(nl);
        }
    }

    if (accent) {
        // 2) Month (big, letter-spaced)
        if (showD) {
            IDWriteTextLayout* ml = MakeLayoutEx(g_month, txtFont, h * 0.13f / ratioT, DWRITE_FONT_WEIGHT_BOLD,
                                                 DWRITE_FONT_STRETCH_NORMAL, 0.06f, w * 2, h * 2, textW);
            if (ml) {
                D2D1_POINT_2F p = {textX, oy + h * 0.52f - baselineOf(ml)};
                g_rt->DrawTextLayout(p, ml, accent, D2D1_DRAW_TEXT_OPTIONS_NONE);
                ml->Release();
            }
        }

        // 3) Time (small)
        IDWriteTextLayout* tl = MakeLayoutEx(g_lastTime, txtFont, h * 0.04f / ratioT, DWRITE_FONT_WEIGHT_BOLD,
                                             DWRITE_FONT_STRETCH_NORMAL, 0.08f, w * 2, h * 2, textW);
        if (tl) {
            D2D1_POINT_2F p = {textX, oy + h * 0.62f - baselineOf(tl)};
            g_rt->DrawTextLayout(p, tl, accent, D2D1_DRAW_TEXT_OPTIONS_NONE);
            tl->Release();
        }

        if (showD) {
            // 4) Thin line under the time
            float th = std::max(1.5f, h * 0.004f);
            float ly = oy + h * 0.673f;
            D2D1_RECT_F lr = {textX, ly - th / 2, ox + w * 0.32f, ly + th / 2};
            g_rt->FillRectangle(&lr, accent);

            // 5) Weekday: rotated, reads bottom to top, letters spread over ~40% of the height
            IDWriteTextLayout* wl = MakeLayoutEx(g_weekday, txtFont, h * 0.03f / ratioT, DWRITE_FONT_WEIGHT_BOLD,
                                                 DWRITE_FONT_STRETCH_NORMAL, 0.0f, w * 2, h * 2, 1.0e6f);
            if (wl) {
                DWRITE_TEXT_METRICS wm = {};
                wl->GetMetrics(&wm);
                size_t n = g_weekday.size();
                float len = h * 0.40f;
                if (n > 1 && wm.width < len) SetTrackingPx(wl, (UINT32)n, (len - wm.width) / (float)(n - 1));

                float fs = h * 0.03f / ratioT;
                wl->GetFontSize(0, &fs);
                float cap = fs * ratioT;
                float cx = ox + w * 0.069f;     // horizontal center of the vertical text
                float bottom = oy + h * 0.995f;  // where the first letter starts
                float ax = cx - (baselineOf(wl) - cap / 2);

                D2D1::Matrix3x2F m = D2D1::Matrix3x2F::Rotation(-90.0f, D2D1::Point2F(0.0f, 0.0f)) *
                                     D2D1::Matrix3x2F::Translation(ax, bottom);
                g_rt->SetTransform(m);
                D2D1_POINT_2F p = {0.0f, 0.0f};
                g_rt->DrawTextLayout(p, wl, accent, D2D1_DRAW_TEXT_OPTIONS_NONE);
                g_rt->SetTransform(D2D1::Matrix3x2F::Identity());
                wl->Release();
            }
        }
    }
    SafeRelease(accent);
}

// ---- Style 2 (new): Bold - small spaced date on top, big heavy time with a soft vertical fade ----
// No shadow (a dark shadow looks bad on colored text). The time fades from solid at the top to softer
// at the bottom in whatever color is chosen. Lines are placed by glyph height, so the spacing stays even.
static void DrawClockBold(float ox, float oy, float w, float h) {
    const std::wstring& font = g_settings.boldFont;
    const bool showD = g_settings.showDate && !g_lastDate.empty();
    const float fitW = w * 0.94f;
    const float tTrack = -0.02f;  // time: slightly tight letter spacing (em)
    const float dTrack = 0.38f;   // date: wide letter spacing (em)
    const float tRatio = CapHeightRatio(font, DWRITE_FONT_WEIGHT_BLACK, DWRITE_FONT_STRETCH_NORMAL);
    const float dRatio = CapHeightRatio(font, DWRITE_FONT_WEIGHT_SEMI_BOLD, DWRITE_FONT_STRETCH_NORMAL);

    const float tSize = (showD ? h * 0.50f : h * 0.64f) / tRatio;  // big time: digit height is 50% of the box
    const float dSize = (h * 0.085f) / dRatio;                     // date: capital height is 8.5% of the box

    IDWriteTextLayout* tl = MakeLayoutEx(g_lastTime, font, tSize, DWRITE_FONT_WEIGHT_BLACK,
                                         DWRITE_FONT_STRETCH_NORMAL, tTrack, w * 2, h * 2, fitW);
    IDWriteTextLayout* dl = showD ? MakeLayoutEx(UpperText(g_lastDate), font, dSize, DWRITE_FONT_WEIGHT_SEMI_BOLD,
                                                 DWRITE_FONT_STRETCH_NORMAL, dTrack, w * 2, h * 2, fitW)
                                  : nullptr;
    if (!tl) {
        SafeRelease(dl);
        return;
    }

    // Real sizes after the shrink-to-fit pass, and where each baseline sits inside its layout.
    float tFs = tSize, dFs = dSize;
    tl->GetFontSize(0, &tFs);
    if (dl) dl->GetFontSize(0, &dFs);
    DWRITE_LINE_METRICS tlm = {}, dlm = {};
    UINT32 cnt = 0;
    tl->GetLineMetrics(&tlm, 1, &cnt);
    if (dl) dl->GetLineMetrics(&dlm, 1, &cnt);

    const float digitH = tFs * tRatio;
    const float capH = dFs * dRatio;
    const float gap = h * 0.075f;  // space between the date and the top of the digits
    const float total = digitH + (dl ? capH + gap : 0.0f);
    const float top = oy + (h - total) / 2.0f;
    const float dBase = top + capH;
    const float digitTop = dl ? dBase + gap : top;
    const float tBase = digitTop + digitH;
    const float cx = ox + w / 2.0f;

    // x that centers a layout, ignoring the trailing letter space
    auto centerX = [&](IDWriteTextLayout* l, float fs, float trackEm) {
        DWRITE_TEXT_METRICS m = {};
        l->GetMetrics(&m);
        return cx - (m.width - trackEm * fs) / 2.0f;
    };

    // Time: vertical fade from solid (top) to softer (bottom)
    Rgb c = StyleRgb(0);
    D2D1_GRADIENT_STOP gs[2];
    gs[0].position = 0.0f;
    gs[0].color = D2D1_COLOR_F{c.r, c.g, c.b, 1.0f};
    gs[1].position = 1.0f;
    gs[1].color = D2D1_COLOR_F{c.r, c.g, c.b, 0.45f};  // bottom opacity: raise for a weaker fade
    ID2D1GradientStopCollection* coll = nullptr;
    ID2D1LinearGradientBrush* gb = nullptr;
    if (SUCCEEDED(g_rt->CreateGradientStopCollection(gs, 2, &coll)) && coll) {
        D2D1_LINEAR_GRADIENT_BRUSH_PROPERTIES lp;
        lp.startPoint = D2D1::Point2F(0.0f, digitTop);
        lp.endPoint = D2D1::Point2F(0.0f, tBase);
        g_rt->CreateLinearGradientBrush(lp, coll, &gb);
    }
    if (gb) {
        D2D1_POINT_2F p = {centerX(tl, tFs, tTrack), tBase - tlm.baseline};
        g_rt->DrawTextLayout(p, tl, gb, D2D1_DRAW_TEXT_OPTIONS_NONE);
    }

    // Date: solid, slightly softer than the top of the time
    ID2D1SolidColorBrush* fgD = StyleBrush(0, 0.90f);
    if (dl && fgD) {
        D2D1_POINT_2F p = {centerX(dl, dFs, dTrack), dBase - dlm.baseline};
        g_rt->DrawTextLayout(p, dl, fgD, D2D1_DRAW_TEXT_OPTIONS_NONE);
    }

    SafeRelease(gb);
    SafeRelease(coll);
    SafeRelease(fgD);
    SafeRelease(tl);
    SafeRelease(dl);
}
// The big weekday is NOT a font: every letter is a list of rectangles on a grid 12 tall
// (stroke = 2). To change a letter's look, edit its line below: {x0, y0, x1, y1}.


// Designed on a 366 x 579 canvas (the skin's size); everything scales uniformly and is centered in the box.
static void DrawClockTech(float ox, float oy, float w, float h) {
    const float S = std::min(w / 366.0f, h / 579.0f);
    const float x0 = ox + (w - 366.0f * S) / 2.0f;
    const float y0 = oy + (h - 579.0f * S) / 2.0f;
    const float cx = x0 + 183.0f * S;
    const std::wstring& font = g_settings.techTextFont;
    const bool showD = g_settings.showDate && !g_day.empty();

    ID2D1SolidColorBrush* big = StyleBrush(0, 1.0f);
    ID2D1SolidColorBrush* txt = StyleBrush(1, 1.0f);
    ID2D1SolidColorBrush* sh = g_settings.shadow ? MakeBrush(0, 0, 0, 0.35f) : nullptr;
    const float off = std::max(1.0f, S * 1.2f);
    const float ratio = CapHeightRatio(font, DWRITE_FONT_WEIGHT_SEMI_BOLD, DWRITE_FONT_STRETCH_NORMAL);
    const float fitW = 366.0f * S * 0.96f;
    const float track = 0.30f;  // letter spacing in em

    // One centered, letter-spaced line; its capitals are centered on design-y cy.
    auto line = [&](const std::wstring& t, float cy) {
        if (t.empty() || !txt) return;
        const float size = 11.0f * S / ratio;
        IDWriteTextLayout* l = MakeLayoutEx(t, font, size, DWRITE_FONT_WEIGHT_SEMI_BOLD,
                                            DWRITE_FONT_STRETCH_NORMAL, track, w * 2, h * 2, fitW);
        if (!l) return;
        DWRITE_TEXT_METRICS tm = {};
        l->GetMetrics(&tm);
        float fs = size;
        l->GetFontSize(0, &fs);
        DWRITE_LINE_METRICS lm = {};
        UINT32 c = 0;
        l->GetLineMetrics(&lm, 1, &c);
        float x = cx - (tm.width - track * fs) / 2.0f;  // ignore the trailing letter space
        float y = y0 + cy * S + fs * ratio / 2.0f - lm.baseline;
        DrawWithShadow(l, x, y, off, txt, sh);
        l->Release();
    };

    // thin vertical lines above and below
    if (txt) {
        float th = std::max(1.0f, 1.3f * S);
        D2D1_RECT_F a = {cx - th / 2, y0 + 55.0f * S, cx + th / 2, y0 + 130.0f * S};
        D2D1_RECT_F b = {cx - th / 2, y0 + 430.0f * S, cx + th / 2, y0 + 503.0f * S};
        g_rt->FillRectangle(&a, txt);
        g_rt->FillRectangle(&b, txt);
    }

    line(L"GOOD", 163.0f);
    line(g_greet, 203.0f);
    {
        const std::wstring& bf = g_settings.techBigFont;
        const float bRatio = CapHeightRatio(bf, DWRITE_FONT_WEIGHT_NORMAL, DWRITE_FONT_STRETCH_NORMAL);
        const float capPx = 57.0f * S;  // height of the big letters
        const float bTrack = 0.10f;     // letter spacing in em: raise it to spread the letters
        IDWriteTextLayout* bl = MakeLayoutEx(g_weekday, bf, capPx / bRatio, DWRITE_FONT_WEIGHT_NORMAL,
                                             DWRITE_FONT_STRETCH_NORMAL, bTrack, w * 2, h * 2, fitW);
        if (bl && big) {
            DWRITE_TEXT_METRICS tm = {};
            bl->GetMetrics(&tm);
            float fs = capPx / bRatio;
            bl->GetFontSize(0, &fs);
            DWRITE_LINE_METRICS lm = {};
            UINT32 c = 0;
            bl->GetLineMetrics(&lm, 1, &c);
            float x = cx - (tm.width - bTrack * fs) / 2.0f;
            float y = y0 + 250.0f * S + capPx - lm.baseline;  // baseline sits capPx below the top
            DrawWithShadow(bl, x, y, off, big, sh);
        }
        SafeRelease(bl);
    }
    if (showD) line(g_day, 354.0f);
    line(g_lastTime, 394.0f);

    SafeRelease(big);
    SafeRelease(txt);
    SafeRelease(sh);
}

// ---- Style 5: Custom - data-driven layouts (see kPresets at the top) ----

static std::wstring DateText(const SYSTEMTIME& st, const wchar_t* fmt) {
    wchar_t b[96];
    return GetDateFormatEx(kLocale, 0, &st, fmt, b, 96, nullptr) > 0 ? std::wstring(b) : std::wstring();
}

static std::wstring TokenValue(const std::wstring& t, const SYSTEMTIME& st) {
    wchar_t b[32];
    const bool is24 = g_settings.use24h;
    int h12 = st.wHour % 12;
    if (h12 == 0) h12 = 12;
    const int hv = is24 ? st.wHour : h12;

    if (t == L"h") { wsprintfW(b, L"%d", hv); return b; }
    if (t == L"hh") { wsprintfW(b, L"%02d", hv); return b; }
    if (t == L"min") { wsprintfW(b, L"%02d", st.wMinute); return b; }
    if (t == L"T" || t == L"t") {
        const wchar_t* f = (t == L"T") ? L"%02d:%02d" : L"%d:%02d";
        wsprintfW(b, f, hv, st.wMinute);
        std::wstring r = b;
        if (g_settings.showSeconds) {
            wsprintfW(b, L":%02d", st.wSecond);
            r += b;
        }
        return r;
    }
    if (t == L"ampm") return is24 ? std::wstring() : std::wstring(st.wHour < 12 ? L"AM" : L"PM");
    if (t == L"a.m.") return is24 ? std::wstring() : std::wstring(st.wHour < 12 ? L"A.M." : L"P.M.");

    if (t == L"weekday") return DateText(st, L"dddd");
    if (t == L"wd") return DateText(st, L"ddd");
    if (t == L"day") return DateText(st, L"d");
    if (t == L"dd") return DateText(st, L"dd");
    if (t == L"month") return DateText(st, L"MMMM");
    if (t == L"mon") return DateText(st, L"MMM");
    if (t == L"mn") return DateText(st, L"M");
    if (t == L"mm") return DateText(st, L"MM");
    if (t == L"yyyy") return DateText(st, L"yyyy");
    if (t == L"yy") return DateText(st, L"yy");
    if (t == L"greet") {
        if (st.wHour < 5) return L"Night";
        if (st.wHour < 12) return L"Morning";
        if (st.wHour < 17) return L"Afternoon";
        if (st.wHour < 22) return L"Evening";
        return L"Night";
    }
    return L"{" + t + L"}";  // unknown token: shown as typed, so typos are easy to spot
}

static std::wstring ExpandTemplate(const wchar_t* tpl, const SYSTEMTIME& st) {
    std::wstring out;
    for (const wchar_t* p = tpl; *p;) {
        if (*p == L'{') {
            const wchar_t* e = wcschr(p, L'}');
            if (e) {
                out += TokenValue(std::wstring(p + 1, e), st);
                p = e + 1;
                continue;
            }
        }
        out += *p++;
    }
    // 24-hour mode makes {ampm} empty: drop the dangling spaces / separators it leaves behind
    size_t a = 0, b = out.size();
    while (a < b && (out[a] == L' ' || out[a] == L'|')) a++;
    while (b > a && (out[b - 1] == L' ' || out[b - 1] == L'|')) b--;
    return out.substr(a, b - a);
}

// Font of one slot: font picked for this wallpaper > font from the settings > the layout's own font.
static std::wstring CustomFontName(const Layout& L, int slot) {
    if (L.font[slot][0]) return L.font[slot];
    const std::wstring& s = slot == 0 ? g_settings.customFont : g_settings.customFont2;
    if (!s.empty()) return s;
    return kPresets[Clampi(L.preset, 0, kCustomPresetCount - 1)].font[slot];
}

// ResolveFont scans every installed font when a name is not a family name, so remember the answer.
static std::wstring ResolveCached(int, const std::wstring& raw) {
    std::wstring fam;
    DWRITE_FONT_WEIGHT wt;
    ResolveFont(raw, &fam, &wt);
    return fam;
}

static void DrawClockCustom(float ox, float oy, float w, float h) {
    const CPreset& P = kPresets[Clampi(g_layout.preset, 0, kCustomPresetCount - 1)];
    const int wsel = Clampi(g_layout.cweight, 0, 3);
    SYSTEMTIME now;
    GetLocalTime(&now);

    std::wstring fam[2];
    for (int i = 0; i < 2; i++) fam[i] = ResolveCached(i, CustomFontName(g_layout, i));

    ID2D1SolidColorBrush* sh = (g_settings.shadow && P.shadow) ? MakeBrush(0, 0, 0, 0.38f) : nullptr;
    const float off = std::max(1.5f, h * 0.008f);

    for (int i = 0; i < P.n; i++) {
        const CLine& ln = P.lines[i];
        if (ln.isDate && !g_settings.showDate) continue;
        std::wstring txt = ExpandTemplate(ln.text, now);
        if (ln.upper) txt = UpperText(txt);
        if (txt.empty()) continue;

        const std::wstring& font = fam[ln.font];
        int wi = ln.weight;
        if (ln.font == 0 && wsel > 0) wi = kWeightChoices[wsel];
        const DWRITE_FONT_WEIGHT wt = (DWRITE_FONT_WEIGHT)wi;
        const float ratio = CapHeightRatio(font, wt, DWRITE_FONT_STRETCH_NORMAL);
        const float size = ln.cap * h / ratio;

        IDWriteTextLayout* l = MakeLayoutEx(txt, font, size, wt, DWRITE_FONT_STRETCH_NORMAL, ln.track, w * 2,
                                            h * 2, ln.maxW * w);
        if (!l) continue;

        float fs = size;
        l->GetFontSize(0, &fs);
        DWRITE_TEXT_METRICS tm = {};
        l->GetMetrics(&tm);
        DWRITE_LINE_METRICS lm = {};
        UINT32 cnt = 0;
        l->GetLineMetrics(&lm, 1, &cnt);

        const float vis = tm.width - ln.track * fs;  // visible width (no trailing letter space)
        const float ax = ox + ln.x * w;
        const float x = ln.align == 0 ? ax : (ln.align == 1 ? ax - vis / 2.0f : ax - vis);
        const float capPx = fs * ratio;
        const float capTop = oy + ln.y * h - capPx / 2.0f;
        const float y = capTop + capPx - lm.baseline;  // baseline sits at the bottom of the capitals

        const Rgb c = StyleRgb(ln.color);
        ID2D1SolidColorBrush* fg = nullptr;
        ID2D1GradientStopCollection* coll = nullptr;
        ID2D1LinearGradientBrush* gb = nullptr;
        if (ln.fade < 0.99f) {
            D2D1_GRADIENT_STOP gs[2];
            gs[0].position = 0.0f;
            gs[0].color = D2D1_COLOR_F{c.r, c.g, c.b, ln.alpha};
            gs[1].position = 1.0f;
            gs[1].color = D2D1_COLOR_F{c.r, c.g, c.b, ln.alpha * ln.fade};
            if (SUCCEEDED(g_rt->CreateGradientStopCollection(gs, 2, &coll)) && coll) {
                D2D1_LINEAR_GRADIENT_BRUSH_PROPERTIES lp;
                lp.startPoint = D2D1::Point2F(0.0f, capTop);
                lp.endPoint = D2D1::Point2F(0.0f, capTop + capPx);
                g_rt->CreateLinearGradientBrush(lp, coll, &gb);
            }
        }
        if (!gb) fg = MakeBrush(c.r, c.g, c.b, ln.alpha);

        if (gb || fg) {
            if (sh) {
                D2D1_POINT_2F sp = {x + off, y + off};
                g_rt->DrawTextLayout(sp, l, sh, D2D1_DRAW_TEXT_OPTIONS_NONE);
            }
            D2D1_POINT_2F p = {x, y};
            if (gb) g_rt->DrawTextLayout(p, l, gb, D2D1_DRAW_TEXT_OPTIONS_NONE);
            else g_rt->DrawTextLayout(p, l, fg, D2D1_DRAW_TEXT_OPTIONS_NONE);
        }

        SafeRelease(gb);
        SafeRelease(coll);
        SafeRelease(fg);
        l->Release();
    }
    SafeRelease(sh);
}

// Font face of a family (custom folder or installed). The caller releases it. nullptr if not found.
static IDWriteFontFace* GetFace(const std::wstring& name, DWRITE_FONT_WEIGHT weight) {
    IDWriteFontFace* face = nullptr;
    IDWriteFontCollection* sys = nullptr;
    IDWriteFontCollection* coll = FindCollection(name);
    if (!coll) {
        if (FAILED(g_dw->GetSystemFontCollection(&sys)) || !sys) return nullptr;
        coll = sys;
    }
    UINT32 idx = 0;
    BOOL exists = FALSE;
    if (SUCCEEDED(coll->FindFamilyName(name.c_str(), &idx, &exists)) && exists) {
        IDWriteFontFamily* fam = nullptr;
        if (SUCCEEDED(coll->GetFontFamily(idx, &fam)) && fam) {
            IDWriteFont* font = nullptr;
            if (SUCCEEDED(fam->GetFirstMatchingFont(weight, DWRITE_FONT_STRETCH_NORMAL, DWRITE_FONT_STYLE_NORMAL,
                                                    &font)) &&
                font) {
                font->CreateFontFace(&face);
                font->Release();
            }
            fam->Release();
        }
    }
    SafeRelease(sys);
    return face;
}

// Outline of one digit at the given size: baseline at y = 0, left edge of the advance at x = 0.
static ID2D1PathGeometry* DigitShape(IDWriteFontFace* face, wchar_t ch, float size, float* advance) {
    UINT32 cp = ch;
    UINT16 gi = 0;
    if (FAILED(face->GetGlyphIndices(&cp, 1, &gi))) return nullptr;
    DWRITE_FONT_METRICS fm = {};
    face->GetMetrics(&fm);
    DWRITE_GLYPH_METRICS gm = {};
    if (SUCCEEDED(face->GetDesignGlyphMetrics(&gi, 1, &gm, FALSE)) && fm.designUnitsPerEm > 0)
        *advance = gm.advanceWidth * size / fm.designUnitsPerEm;
    ID2D1PathGeometry* geo = nullptr;
    ID2D1GeometrySink* sink = nullptr;
    if (FAILED(g_d2d->CreatePathGeometry(&geo)) || !geo) return nullptr;
    if (FAILED(geo->Open(&sink)) || !sink) {
        geo->Release();
        return nullptr;
    }
    sink->SetFillMode(D2D1_FILL_MODE_WINDING);
    HRESULT hr = face->GetGlyphRunOutline(size, &gi, nullptr, nullptr, 1, FALSE, FALSE, sink);
    sink->Close();
    sink->Release();
    if (FAILED(hr)) {
        geo->Release();
        return nullptr;
    }
    return geo;
}

// a minus b, as a new geometry (nullptr on failure)
static ID2D1PathGeometry* SubtractShape(ID2D1Geometry* a, ID2D1Geometry* b) {
    ID2D1PathGeometry* out = nullptr;
    ID2D1GeometrySink* sink = nullptr;
    if (FAILED(g_d2d->CreatePathGeometry(&out)) || !out) return nullptr;
    if (FAILED(out->Open(&sink)) || !sink) {
        out->Release();
        return nullptr;
    }
    HRESULT hr = a->CombineWithGeometry(b, D2D1_COMBINE_MODE_EXCLUDE, nullptr, sink);
    sink->Close();
    sink->Release();
    if (FAILED(hr)) {
        out->Release();
        return nullptr;
    }
    return out;
}

// ---- Style 6: Stack - hours over minutes, huge tight digits in a two-color checkerboard ----
// Row 1 = hours (color1, color2), row 2 = minutes (color2, color1). Size is driven by the box height;
// if the box is too narrow the digits are squeezed horizontally to fit.
static void DrawClockStack(float ox, float oy, float w, float h) {
    std::wstring fam;
    DWRITE_FONT_WEIGHT wt = DWRITE_FONT_WEIGHT_BOLD;
    ResolveFont(g_settings.stackFont, &fam, &wt);

    SYSTEMTIME st;
    GetLocalTime(&st);
    int hv = st.wHour;
    if (!g_settings.use24h) {
        hv %= 12;
        if (hv == 0) hv = 12;
    }
    wchar_t rows[2][4];
    wsprintfW(rows[0], L"%02d", hv);
    wsprintfW(rows[1], L"%02d", st.wMinute);

    // Real digit height from the font outlines (measured on all digits so the size never jitters)
    float topInk = 0.0f, botInk = 0.0f;
    bool ok = false;
    const wchar_t* sets[2] = {L"01234", L"56789"};
    for (int i = 0; i < 2; i++) {
        float t = 0.0f, b = 0.0f;
        if (InkExtent(fam, wt, DWRITE_FONT_STRETCH_NORMAL, sets[i], &t, &b)) {
            topInk = std::max(topInk, t);
            botInk = std::max(botInk, b);
            ok = true;
        }
    }
    if (!ok || topInk + botInk < 0.1f) {
        topInk = CapHeightRatio(fam, wt, DWRITE_FONT_STRETCH_NORMAL);
        botInk = 0.0f;
    }

    const float rowH = h * 0.50f;    // height of the digits in one row
    const float rowGap = -h * 0.06f; // negative = rows overlap, the bottom row covers the top row
    const float size = rowH / (topInk + botInk);
    const float digitGap = -size * 0.02f;  // digits nearly touching (the cut below keeps a clean gap anyway)
    const float total = rowH * 2.0f + rowGap;
    const float top = oy + (h - total) / 2.0f;
    const float cx = ox + w / 2.0f;
    const float cutGap = std::max(1.5f, h * 0.012f);  // width of the thin gap carved around the front digits

    IDWriteFontFace* face = GetFace(fam, wt);
    if (!face) return;

    // digit order: 0,1 = top row (hours), 2,3 = bottom row (minutes); later digits sit in front of earlier ones
    ID2D1PathGeometry* raw[4] = {};
    float adv[4] = {};
    bool good = true;
    for (int i = 0; i < 4 && good; i++) {
        raw[i] = DigitShape(face, rows[i / 2][i % 2], size, &adv[i]);
        if (!raw[i]) good = false;
    }
    face->Release();

    ID2D1Geometry* shape[4] = {};  // digits in their final position
    ID2D1Geometry* wide[4] = {};   // the same digits grown by cutGap on every side
    ID2D1Geometry* cut[4] = {};    // what is drawn: each digit minus everything in front of it (plus the gap)

    if (good) {
        const float rowW[2] = {adv[0] + adv[1] + digitGap, adv[2] + adv[3] + digitGap};
        const float rowMax = std::max(rowW[0], rowW[1]);
        const float fitW = w * 0.94f;
        const float sx = (rowMax > fitW && rowMax > 0.0f) ? fitW / rowMax : 1.0f;
        const D2D1::Matrix3x2F squeeze =
            D2D1::Matrix3x2F::Scale(D2D1::SizeF(sx, 1.0f), D2D1::Point2F(cx, 0.0f));

        for (int i = 0; i < 4; i++) {
            const int r = i / 2, c = i % 2;
            const float x = cx - rowW[r] / 2.0f + (c ? adv[r * 2] + digitGap : 0.0f);
            const float y = top + r * (rowH + rowGap) + topInk * size;  // baseline of this row
            D2D1::Matrix3x2F m = D2D1::Matrix3x2F::Translation(x, y) * squeeze;
            ID2D1TransformedGeometry* tg = nullptr;
            g_d2d->CreateTransformedGeometry(raw[i], &m, &tg);
            shape[i] = tg;
            cut[i] = tg;
            if (tg) tg->AddRef();
        }

        // each digit, from the second on, carves its outline + a thin gap out of every digit behind it
        auto sub = [](ID2D1Geometry*& g, ID2D1Geometry* by) {
            if (!g || !by) return;
            ID2D1PathGeometry* n = SubtractShape(g, by);
            g->Release();
            g = n;
        };
        for (int i = 1; i < 4; i++) {
            if (!shape[i]) continue;
            ID2D1PathGeometry* wg = nullptr;
            ID2D1GeometrySink* sk = nullptr;
            if (SUCCEEDED(g_d2d->CreatePathGeometry(&wg)) && wg && SUCCEEDED(wg->Open(&sk)) && sk) {
                shape[i]->Widen(cutGap * 2.0f, nullptr, nullptr, sk);
                sk->Close();
                wide[i] = wg;
            } else {
                SafeRelease(wg);
            }
            SafeRelease(sk);
            for (int j = 0; j < i; j++) {
                sub(cut[j], shape[i]);
                sub(cut[j], wide[i]);
            }
        }

        for (int i = 0; i < 4; i++) {
            if (!cut[i]) continue;
            ID2D1SolidColorBrush* br = StyleBrush((((i / 2) + (i % 2)) % 2 == 0) ? 0 : 1, 1.0f);
            if (br) {
                g_rt->FillGeometry(cut[i], br);
                br->Release();
            }
        }
    }

    for (int i = 0; i < 4; i++) {
        SafeRelease(raw[i]);
        SafeRelease(shape[i]);
        SafeRelease(wide[i]);
        SafeRelease(cut[i]);
    }
}

// ---- Style 7: Script - faded condensed time, big script weekday on top, spaced date line ----
static void DrawClockScript(float ox, float oy, float w, float h) {
    const bool showD = g_settings.showDate && !g_day.empty();
    const std::wstring timeFont = ResolveCached(0, g_settings.scriptTimeFont);
    const std::wstring dateFont = ResolveCached(0, g_settings.scriptDateFont);
    const std::wstring dayFont = ResolveCached(0, g_settings.scriptDayFont);
    const float cx = ox + w / 2.0f;
    const float op = Clampi(g_settings.scriptOpacity, 0, 100) / 100.0f;

    // 1) Time: big, thin, condensed, semi-transparent
    {
        const DWRITE_FONT_WEIGHT wt = DWRITE_FONT_WEIGHT_LIGHT;
        const DWRITE_FONT_STRETCH sr = DWRITE_FONT_STRETCH_CONDENSED;
        const float ratio = CapHeightRatio(timeFont, wt, sr);
        const float size = h * 0.40f / ratio;  // digit height = 40% of the box height
        IDWriteTextLayout* l = MakeLayoutEx(g_lastTime, timeFont, size, wt, sr, 0.0f, w * 2, h * 2, w * 0.70f);
        ID2D1SolidColorBrush* br = StyleBrush(1, op);
        if (l && br) {
            float fs = size;
            l->GetFontSize(0, &fs);
            DWRITE_TEXT_METRICS tm = {};
            l->GetMetrics(&tm);
            DWRITE_LINE_METRICS lm = {};
            UINT32 cnt = 0;
            l->GetLineMetrics(&lm, 1, &cnt);
            const float capPx = fs * ratio;
            D2D1_POINT_2F p = {cx - tm.width / 2.0f, oy + h * 0.30f + capPx / 2.0f - lm.baseline};
            g_rt->DrawTextLayout(p, l, br, D2D1_DRAW_TEXT_OPTIONS_NONE);
        }
        SafeRelease(br);
        SafeRelease(l);
    }

    if (!showD) return;

    // 2) Date line: small, letter-spaced capitals
    {
        const DWRITE_FONT_WEIGHT wt = DWRITE_FONT_WEIGHT_SEMI_BOLD;
        const DWRITE_FONT_STRETCH sr = DWRITE_FONT_STRETCH_CONDENSED;
        const float track = 0.10f;
        const float ratio = CapHeightRatio(dateFont, wt, sr);
        const float size = h * 0.058f / ratio;
        IDWriteTextLayout* l = MakeLayoutEx(g_day, dateFont, size, wt, sr, track, w * 2, h * 2, w * 0.60f);
        ID2D1SolidColorBrush* br = StyleBrush(1, std::min(1.0f, op + 0.10f));
        if (l && br) {
            float fs = size;
            l->GetFontSize(0, &fs);
            DWRITE_TEXT_METRICS tm = {};
            l->GetMetrics(&tm);
            DWRITE_LINE_METRICS lm = {};
            UINT32 cnt = 0;
            l->GetLineMetrics(&lm, 1, &cnt);
            const float capPx = fs * ratio;
            D2D1_POINT_2F p = {cx - (tm.width - track * fs) / 2.0f, oy + h * 0.77f + capPx / 2.0f - lm.baseline};
            g_rt->DrawTextLayout(p, l, br, D2D1_DRAW_TEXT_OPTIONS_NONE);
        }
        SafeRelease(br);
        SafeRelease(l);
    }

    // 3) Weekday: big script, drawn last so it sits on top of the time and the date
    {
        const DWRITE_FONT_WEIGHT wt = DWRITE_FONT_WEIGHT_NORMAL;
        const float ratio = CapHeightRatio(dayFont, wt, DWRITE_FONT_STRETCH_NORMAL);
        const float size = h * 0.17f / ratio;
        IDWriteTextLayout* l = MakeLayoutEx(g_weekday, dayFont, size, wt, DWRITE_FONT_STRETCH_NORMAL, 0.0f,
                                            w * 2, h * 2, w * 0.62f);
        ID2D1SolidColorBrush* fg = StyleBrush(0, 1.0f);
        ID2D1SolidColorBrush* sh = g_settings.shadow ? MakeBrush(0, 0, 0, 0.35f) : nullptr;
        if (l && fg) {
            DWRITE_TEXT_METRICS tm = {};
            l->GetMetrics(&tm);
            DWRITE_LINE_METRICS lm = {};
            UINT32 cnt = 0;
            l->GetLineMetrics(&lm, 1, &cnt);
            const float x = cx - tm.width / 2.0f;
            const float y = oy + h * 0.66f - lm.baseline;  // baseline sits at 66% of the box height
            DrawWithShadow(l, x, y, std::max(1.5f, h * 0.008f), fg, sh);
        }
        SafeRelease(sh);
        SafeRelease(fg);
        SafeRelease(l);
    }
}

// ---- Style 8: end4 - Material "cookie" analog clock. Only the scalloped background rotates. ----
static const float kEnd4Pi = 3.14159265f;
static const int kEnd4Lobes = 14;
static const float kEnd4Depth = 0.079f;  // valley radius = 1 - depth (measured from the reference)
static const float kEnd4Digit = 0.47f;   // height of 12 / 3 / 6 / 9, as a fraction of the radius

// Current rotation of the background in degrees (clockwise). Time based, so the speed never drifts.
static float End4Angle() {
    LARGE_INTEGER f, t;
    QueryPerformanceFrequency(&f);
    QueryPerformanceCounter(&t);
    const double sec = (double)t.QuadPart / (double)f.QuadPart;
    return (float)fmod(sec * g_settings.end4Speed, 360.0);
}

// Scalloped circle: broad round lobes, tight valleys.
static ID2D1PathGeometry* End4Cookie(float cx, float cy, float rad, int lobes, float depth, float deg) {
    ID2D1PathGeometry* geo = nullptr;
    ID2D1GeometrySink* sink = nullptr;
    if (FAILED(g_d2d->CreatePathGeometry(&geo)) || !geo) return nullptr;
    if (FAILED(geo->Open(&sink)) || !sink) {
        geo->Release();
        return nullptr;
    }
    const int steps = 720;
    const float phase = deg * kEnd4Pi / 180.0f;
    for (int i = 0; i < steps; i++) {
        const float a = i * 2.0f * kEnd4Pi / steps;
        // plain smooth wave: peaks and valleys are equally round
        const float r = rad * (1.0f - depth * 0.5f * (1.0f - cosf(lobes * (a - phase))));
        const D2D1_POINT_2F p = D2D1::Point2F(cx + r * cosf(a), cy + r * sinf(a));
        if (i == 0) sink->BeginFigure(p, D2D1_FIGURE_BEGIN_FILLED);
        else sink->AddLine(p);
    }
    sink->EndFigure(D2D1_FIGURE_END_CLOSED);
    sink->Close();
    sink->Release();
    return geo;
}

// Soft pentagon (point up) for the day badge.
static ID2D1PathGeometry* End4Pentagon(float cx, float cy, float rad) {
    ID2D1PathGeometry* geo = nullptr;
    ID2D1GeometrySink* sink = nullptr;
    if (FAILED(g_d2d->CreatePathGeometry(&geo)) || !geo) return nullptr;
    if (FAILED(geo->Open(&sink)) || !sink) {
        geo->Release();
        return nullptr;
    }
    D2D1_POINT_2F v[5];
    for (int i = 0; i < 5; i++) {
        const float a = (-90.0f + i * 72.0f) * kEnd4Pi / 180.0f;
        v[i] = D2D1::Point2F(cx + rad * cosf(a), cy + rad * sinf(a));
    }
    auto mix = [](D2D1_POINT_2F a, D2D1_POINT_2F b, float t) {
        return D2D1::Point2F(a.x + (b.x - a.x) * t, a.y + (b.y - a.y) * t);
    };
    const float round = 0.34f;
    sink->BeginFigure(mix(v[0], v[4], round), D2D1_FIGURE_BEGIN_FILLED);
    for (int i = 0; i < 5; i++) {
        if (i > 0) sink->AddLine(mix(v[i], v[i - 1], round));
        sink->AddQuadraticBezier(D2D1::QuadraticBezierSegment(v[i], mix(v[i], v[(i + 1) % 5], round)));
    }
    sink->EndFigure(D2D1_FIGURE_END_CLOSED);
    sink->Close();
    sink->Release();
    return geo;
}

// Built-in heavy rounded digits (no font needed). Points are 0..1 inside the digit box.
// M = move, L = line, C = cubic curve, Z = close.
static const wchar_t* const kEnd4Glyph[10] = {
    L"M.5 0C.85 0 1 .16 1 .36L1 .64C1 .84 .85 1 .5 1C.15 1 0 .84 0 .64L0 .36C0 .16 .15 0 .5 0Z",
    L"M0 .2L1 0L1 1",
    L"M.03 .22C.1 .07 .28 0 .52 0C.82 0 1 .11 1 .28C1 .42 .9 .52 .74 .65L0 1L1 1",
    L"M.06 .08C.2 .02 .34 0 .5 0C.8 0 .96 .1 .96 .25C.96 .39 .77 .48 .42 .48C.8 .48 1 .59 1 .74C1 .9 .8 1 .5 1C.3 1 .13 .97 0 .9",
    L"M.74 1L.74 0L0 .7L1 .7",
    L"M.92 0L.12 0L.06 .47C.2 .4 .35 .37 .52 .37C.82 .37 1 .5 1 .68C1 .87 .8 1 .5 1C.3 1 .14 .96 .02 .88",
    L"M.88 .04C.78 .01 .68 0 .58 0C.2 0 0 .28 0 .66C0 .87 .2 1 .5 1C.8 1 1 .87 1 .68C1 .5 .8 .38 .53 .38C.27 .38 .06 .49 0 .66",
    L"M0 0L1 0L.32 1",
    L"M.5 0C.8 0 .93 .1 .93 .24C.93 .38 .76 .47 .5 .47C.8 .47 1 .58 1 .73C1 .89 .8 1 .5 1C.2 1 0 .89 0 .73C0 .58 .2 .47 .5 .47C.24 .47 .07 .38 .07 .24C.07 .1 .2 0 .5 0Z",
    L"M.12 .96C.22 .99 .32 1 .42 1C.8 1 1 .72 1 .34C1 .13 .8 0 .5 0C.2 0 0 .13 0 .32C0 .5 .2 .62 .47 .62C.73 .62 .94 .51 1 .34"};

// Draws a number centered on (cx, cy). h = digit height in px.
static void End4Number(const wchar_t* text, float cx, float cy, float h, ID2D1Brush* br) {
    const float s = h * 0.21f;   // stroke thickness
    const float gap = h * 0.08f; // space between digits (tight)
    auto boxW = [&](wchar_t c) { return h * (c == L'1' ? 0.20f : 0.42f); };

    float total = 0.0f;
    for (const wchar_t* p = text; *p; p++) total += boxW(*p) + s + (p[1] ? gap : 0.0f);

    ID2D1StrokeStyle* round = nullptr;
    g_d2d->CreateStrokeStyle(D2D1::StrokeStyleProperties(D2D1_CAP_STYLE_ROUND, D2D1_CAP_STYLE_ROUND,
                                                         D2D1_CAP_STYLE_ROUND, D2D1_LINE_JOIN_ROUND),
                             nullptr, 0, &round);
    float x = cx - total / 2.0f;
    for (const wchar_t* p = text; *p; p++) {
        if (*p < L'0' || *p > L'9') continue;
        const float w = boxW(*p);
        const float x0 = x + s / 2.0f, y0 = cy - h / 2.0f + s / 2.0f;
        ID2D1PathGeometry* geo = nullptr;
        ID2D1GeometrySink* sink = nullptr;
        if (SUCCEEDED(g_d2d->CreatePathGeometry(&geo)) && geo && SUCCEEDED(geo->Open(&sink)) && sink) {
            const wchar_t* q = kEnd4Glyph[*p - L'0'];
            bool open = false, closed = false;
            auto pt = [&]() {
                wchar_t* end = nullptr;
                const float u = (float)wcstod(q, &end);
                q = end;
                const float v = (float)wcstod(q, &end);
                q = end;
                return D2D1::Point2F(x0 + u * w, y0 + v * (h - s));
            };
            while (*q) {
                const wchar_t cmd = *q++;
                if (cmd == L'M') {
                    sink->BeginFigure(pt(), D2D1_FIGURE_BEGIN_HOLLOW);
                    open = true;
                } else if (cmd == L'L') {
                    sink->AddLine(pt());
                } else if (cmd == L'C') {
                    const D2D1_POINT_2F a = pt(), b = pt(), c = pt();
                    sink->AddBezier(D2D1::BezierSegment(a, b, c));
                } else if (cmd == L'Z') {
                    closed = true;
                }
            }
            if (open) sink->EndFigure(closed ? D2D1_FIGURE_END_CLOSED : D2D1_FIGURE_END_OPEN);
            sink->Close();
            g_rt->DrawGeometry(geo, br, s, round);
        }
        SafeRelease(sink);
        SafeRelease(geo);
        x += w + s + gap;
    }
    SafeRelease(round);
}

static void DrawEnd4Body(float cx, float cy, float R, float deg, ID2D1Brush* br) {
    ID2D1PathGeometry* body = End4Cookie(cx, cy, R, kEnd4Lobes, kEnd4Depth, deg);
    if (body) g_rt->FillGeometry(body, br);
    SafeRelease(body);
}

// Everything that does not move: numbers, hands, badges.
static void DrawEnd4Top(float cx, float cy, float R) {
    SYSTEMTIME st;
    GetLocalTime(&st);
    auto mix = [](Rgb a, Rgb b, float t) {
        Rgb o = {a.r + (b.r - a.r) * t, a.g + (b.g - a.g) * t, a.b + (b.b - a.b) * t};
        return o;
    };
    const Rgb face = StyleRgb(0), accent = StyleRgb(1);
    const Rgb hourC = mix(face, Rgb{1.0f, 0.84f, 0.82f}, 0.85f);
    const Rgb numC = mix(face, hourC, 0.17f);
    const Rgb monthBg = mix(face, Rgb{0.34f, 0.22f, 0.29f}, 0.65f);
    const Rgb monthFg = mix(face, Rgb{1.0f, 0.90f, 0.90f}, 0.88f);
    const Rgb dayBg = {accent.r * 0.44f, accent.g * 0.43f, accent.b * 0.27f};
    const Rgb dayFg = mix(accent, Rgb{1.0f, 0.94f, 0.79f}, 0.55f);

    ID2D1SolidColorBrush* br = MakeBrush(face.r, face.g, face.b, 1.0f);
    if (!br) return;
    auto color = [&](Rgb c) {
        br->SetColor(D2D1::ColorF(c.r, c.g, c.b, 1.0f));
        return br;
    };

    const float nd = 0.57f * R, nh = kEnd4Digit * R;
    End4Number(L"12", cx, cy - nd, nh, color(numC));
    End4Number(L"3", cx + nd, cy, nh, br);
    End4Number(L"6", cx, cy + nd, nh, br);
    End4Number(L"9", cx - nd, cy, nh, br);

    D2D1_MATRIX_3X2_F base;
    g_rt->GetTransform(&base);
    const D2D1_POINT_2F mid = D2D1::Point2F(cx, cy);

    // hour: hollow, tip at 0.48 R, width 0.16 R, stroke 0.032 R (drawn first = behind)
    g_rt->SetTransform(D2D1::Matrix3x2F::Rotation((st.wHour % 12) * 30.0f + st.wMinute * 0.5f, mid) * base);
    const float hs = 0.032f * R, hw = 0.08f * R - hs / 2.0f;
    D2D1_ROUNDED_RECT hr = {D2D1::RectF(cx - hw, cy - 0.48f * R + hs / 2.0f, cx + hw, cy + hw), hw, hw};
    g_rt->DrawRoundedRectangle(&hr, color(hourC), hs);

    // minute: solid, tip at 0.60 R, width 0.22 R
    g_rt->SetTransform(D2D1::Matrix3x2F::Rotation(st.wMinute * 6.0f, mid) * base);
    const float mw = 0.095f * R;
    D2D1_ROUNDED_RECT mr = {D2D1::RectF(cx - mw, cy - 0.60f * R, cx + mw, cy + mw), mw, mw};
    g_rt->FillRoundedRectangle(&mr, color(accent));
    g_rt->SetTransform(base);

    if (g_settings.showDate) {
        const float dd = 0.88f * R * 0.7071f, md = 0.86f * R * 0.7071f;
        wchar_t day[8], month[8];
        wsprintfW(day, L"%02d", st.wDay);
        wsprintfW(month, L"%02d", st.wMonth);

        ID2D1PathGeometry* pent = End4Pentagon(cx - dd, cy - dd, 0.275f * R);
        if (pent) g_rt->FillGeometry(pent, color(dayBg));
        SafeRelease(pent);
        D2D1_ELLIPSE el = {D2D1::Point2F(cx + md, cy + md), 0.25f * R, 0.25f * R};
        g_rt->FillEllipse(&el, color(monthBg));

        End4Number(day, cx - dd, cy - dd, 0.22f * R, color(dayFg));
        End4Number(month, cx + md, cy + md, 0.22f * R, color(monthFg));
    }
    br->Release();
}

// Full one-pass drawing, used by the layout editor.
static void DrawClockEnd4(float ox, float oy, float w, float h) {
    const float R = std::min(w, h) / 2.0f - 2.0f;
    const float cx = ox + w / 2.0f, cy = oy + h / 2.0f;
    const Rgb c = StyleRgb(0);
    ID2D1SolidColorBrush* br = MakeBrush(c.r, c.g, c.b, 1.0f);
    if (br) DrawEnd4Body(cx, cy, R, End4Angle(), br);
    SafeRelease(br);
    DrawEnd4Top(cx, cy, R);
}

// Picks the drawing function for the current style.
// Add new styles here (and bump kStyleCount / kStyleNames / kStyleDef* at the top).
static void DrawClockText(float ox, float oy, float w, float h) {
    switch (g_layout.style) {
        case STYLE_BOLD:
            DrawClockBold(ox, oy, w, h);
            break;
        case STYLE_POSTER:
            DrawClockPoster(ox, oy, w, h);
            break;
        case STYLE_TECH:
            DrawClockTech(ox, oy, w, h);
            break;
        case STYLE_CUSTOM:
            DrawClockCustom(ox, oy, w, h);
            break;
        case STYLE_STACK:
            DrawClockStack(ox, oy, w, h);
            break;
        case STYLE_SCRIPT:
            DrawClockScript(ox, oy, w, h);
            break;
        case STYLE_END4:
            DrawClockEnd4(ox, oy, w, h);
            break;
        case STYLE_CLASSIC:
        default:
            DrawClockClassic(ox, oy, w, h);
            break;
    }
}

static void DrawEditorChrome(int bw, int bh, int ox, int oy, int w, int h, const EdGeom& ed) {
    ID2D1SolidColorBrush* fill = MakeBrush(0, 0, 0, 0.38f);
    ID2D1SolidColorBrush* accent = MakeBrush(0.30f, 0.76f, 1.0f, 1.0f);
    ID2D1SolidColorBrush* white = MakeBrush(1, 1, 1, 1);
    ID2D1SolidColorBrush* pill = MakeBrush(0, 0, 0, 0.72f);

    D2D1_ROUNDED_RECT box = {{(float)ox, (float)oy, (float)(ox + w), (float)(oy + h)}, 10.0f, 10.0f};
    if (fill) g_rt->FillRoundedRectangle(&box, fill);
    if (accent) g_rt->DrawRoundedRectangle(&box, accent, 2.0f, nullptr);

    // corner handles
    float cx[4] = {(float)ox, (float)(ox + w), (float)ox, (float)(ox + w)};
    float cy[4] = {(float)oy, (float)oy, (float)(oy + h), (float)(oy + h)};
    for (int i = 0; i < 4; i++) {
        D2D1_RECT_F hr = {cx[i] - 6, cy[i] - 6, cx[i] + 6, cy[i] + 6};
        if (white) g_rt->FillRectangle(&hr, white);
        if (accent) g_rt->DrawRectangle(&hr, accent, 1.5f, nullptr);
    }

    // hint pill
    float py = ed.hintAbove ? 2.0f : (float)(bh - kHintH);
    D2D1_RECT_F pr = {4.0f, py, (float)(bw - 4), py + (float)(kHintH - 2)};
    D2D1_ROUNDED_RECT prr = {pr, 8.0f, 8.0f};
    if (pill) g_rt->FillRoundedRectangle(&prr, pill);

    int st = Clampi(g_layout.style, 0, kStyleCount - 1);
    wchar_t colors[128];
    if (kStyleColorCount[st] >= 2)
        wsprintfW(colors, L"C: %s hex  \u00B7  V: %s hex  \u00B7  Shift+C/V: picker  \u00B7  X: reset",
                  kStyleColorNames[st][0], kStyleColorNames[st][1]);
    else
        wsprintfW(colors, L"C: %s hex  \u00B7  Shift+C: picker  \u00B7  X: reset", kStyleColorNames[st][0]);
    if (g_hexSlot >= 0) {
        wchar_t shown[8];
        for (int i = 0; i < 6; i++) shown[i] = i < (int)g_hexBuf.size() ? g_hexBuf[i] : L'_';
        shown[6] = 0;
        wsprintfW(colors, L"Type hex for %s:  #%s  \u00B7  Enter: apply  \u00B7  Esc: cancel",
                  kStyleColorNames[st][g_hexSlot], shown);
    }

    wchar_t extra[256];
    if (st == STYLE_CUSTOM) {
        int pi = Clampi(g_layout.preset, 0, kCustomPresetCount - 1);
        wsprintfW(extra,
                  L"P: layout %d/%d %s  \u00B7  W: weight  \u00B7  Z: reset fonts\n"
                  L"F / Shift+F: pick main / small font  \u00B7  G / Shift+G: folder fonts\n",
                  pi + 1, kCustomPresetCount, kPresets[pi].name);
    } else {
        wsprintfW(extra, L"Style %d = %s: your own fonts and layouts\n", (int)STYLE_CUSTOM + 1,
                  kStyleNames[STYLE_CUSTOM]);
    }

    wchar_t clip[160];
    if (g_clipOk)
        wsprintfW(clip, L"Ctrl+C: copy layout  \u00B7  Ctrl+V: paste (copied: %s %d\u00D7%d)",
                  kStyleNames[Clampi(g_clip.style, 0, kStyleCount - 1)], g_clip.w, g_clip.h);
    else
        wsprintfW(clip, L"Ctrl+C: copy layout  \u00B7  Ctrl+V: paste (nothing copied yet)");

    wchar_t hint[1024];
    wsprintfW(hint,
              L"Drag to move  \u00B7  drag corners or scroll to resize\n"
              L"S or 1-%d: change style (%s)  \u00B7  R: reset  \u00B7  %d\u00D7%d\n"
              L"%s\n"
              L"%s"
              L"%s\n"
              L"D: set as default clock  \u00B7  %s: load default\n"
              L"Enter / right-click: save  \u00B7  Esc: cancel",
              kStyleCount, kStyleNames[st], w, h, colors, extra, clip, g_settings.defHotkey.c_str());

    IDWriteTextFormat* fmt = nullptr;
    if (SUCCEEDED(g_dw->CreateTextFormat(L"Segoe UI", nullptr, DWRITE_FONT_WEIGHT_NORMAL, DWRITE_FONT_STYLE_NORMAL,
                                         DWRITE_FONT_STRETCH_NORMAL, 11.5f, L"en-us", &fmt)) &&
        fmt) {
        fmt->SetTextAlignment(DWRITE_TEXT_ALIGNMENT_CENTER);
        fmt->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_CENTER);
        IDWriteTextLayout* lay = nullptr;
        if (SUCCEEDED(g_dw->CreateTextLayout(hint, (UINT32)wcslen(hint), fmt, pr.right - pr.left, pr.bottom - pr.top,
                                             &lay)) &&
            lay) {
            D2D1_POINT_2F p = {pr.left, pr.top};
            if (white) g_rt->DrawTextLayout(p, lay, white, D2D1_DRAW_TEXT_OPTIONS_NONE);
            lay->Release();
        }
        fmt->Release();
    }

    SafeRelease(fill);
    SafeRelease(accent);
    SafeRelease(white);
    SafeRelease(pill);
}

// Paints [chrome +] clock text into a fresh DIB and pushes it to the layered window.
static void Paint(HWND hwnd, int bw, int bh, int ox, int oy, int w, int h, const EdGeom* ed) {
    if (!hwnd || bw <= 0 || bh <= 0 || !EnsureGraphics()) return;

    Frame f;
    if (!CreateFrame(f, bw, bh)) return;

    RECT rc = {0, 0, bw, bh};
    if (SUCCEEDED(g_rt->BindDC(f.dc, &rc))) {
        g_rt->BeginDraw();
        g_rt->SetTextAntialiasMode(D2D1_TEXT_ANTIALIAS_MODE_GRAYSCALE);
        D2D1_COLOR_F clear = {0, 0, 0, 0};
        g_rt->Clear(&clear);

        if (ed) DrawEditorChrome(bw, bh, ox, oy, w, h, *ed);
        DrawClockText((float)ox, (float)oy, (float)w, (float)h);

        HRESULT hr = g_rt->EndDraw();
        if (hr == kRecreateTarget) {
            SafeRelease(g_rt);
            g_lastKey = 0;  // make the next tick repaint
            g_lastTime.clear();
        }

        BLENDFUNCTION bf = {AC_SRC_OVER, 0, 255, AC_SRC_ALPHA};
        POINT src = {0, 0};
        SIZE sz = {bw, bh};
        UpdateLayeredWindow(hwnd, nullptr, nullptr, &sz, f.dc, &src, 0, &bf, ULW_ALPHA);
    }
    DestroyFrame(f);
}

// ---------------------------------------------------------------------------
// Clock text (always English, independent of the Windows display language)
// ---------------------------------------------------------------------------

static void BuildStrings(std::wstring& t, std::wstring& d) {
    SYSTEMTIME st;
    GetLocalTime(&st);
    wchar_t buf[128];

    const bool bold = (g_layout.style == STYLE_BOLD);

    const wchar_t* tf;
    if (g_layout.style == STYLE_TECH) {
        // Tech style: leading zero + AM/PM, like "08:58 PM"
        if (g_settings.use24h) tf = g_settings.showSeconds ? L"HH:mm:ss" : L"HH:mm";
        else tf = g_settings.showSeconds ? L"hh:mm:ss tt" : L"hh:mm tt";
    } else if (bold || g_layout.style == STYLE_SCRIPT) {
        // Bold style: no AM/PM marker, like "5:16"
        if (g_settings.use24h) tf = g_settings.showSeconds ? L"HH:mm:ss" : L"HH:mm";
        else tf = g_settings.showSeconds ? L"h:mm:ss" : L"h:mm";
    } else {
        if (g_settings.use24h) tf = g_settings.showSeconds ? L"HH:mm:ss" : L"HH:mm";
        else tf = g_settings.showSeconds ? L"h:mm:ss tt" : L"h:mm tt";
    }

    int n = GetTimeFormatEx(kLocale, 0, &st, tf, buf, 128);
    t = n > 0 ? buf : L"--:--";

    const std::wstring& df = bold ? g_settings.dateFormatBold : g_settings.dateFormat;
    n = GetDateFormatEx(kLocale, 0, &st, df.c_str(), buf, 128, nullptr);
    d = n > 0 ? buf : L"";

    if (g_layout.style == STYLE_POSTER) {
        // "08" / "NOVEMBER" / "SUNDAY", always English and upper case
        g_day = g_month = g_weekday = L"";
        if (GetDateFormatEx(kLocale, 0, &st, L"dd", buf, 128, nullptr) > 0) g_day = buf;
        if (GetDateFormatEx(kLocale, 0, &st, L"MMMM", buf, 128, nullptr) > 0) g_month = UpperText(buf);
        if (GetDateFormatEx(kLocale, 0, &st, L"dddd", buf, 128, nullptr) > 0) g_weekday = UpperText(buf);
        d = g_day + L"|" + g_month + L"|" + g_weekday;  // only used to notice date changes
    }

    if (g_layout.style == STYLE_TECH) {
        // "SUN" / "08 NOVEMBER" / greeting by hour, always English and upper case
        g_day = g_month = g_weekday = L"";
        if (GetDateFormatEx(kLocale, 0, &st, L"ddd", buf, 128, nullptr) > 0) g_weekday = UpperText(buf);
        if (GetDateFormatEx(kLocale, 0, &st, L"dd MMMM", buf, 128, nullptr) > 0) g_day = UpperText(buf);
        g_greet = st.wHour < 5 ? L"NIGHT" : st.wHour < 12 ? L"MORNING" : st.wHour < 17 ? L"AFTERNOON"
                : st.wHour < 22 ? L"EVENING" : L"NIGHT";
        d = g_day + L"|" + g_weekday + L"|" + g_greet;  // only used to notice changes
    }

    if (g_layout.style == STYLE_SCRIPT) {
        // "thursday" (lower case, for the script font) / "11 TH JUNE 2026" (English, upper case)
        g_day = g_month = g_weekday = L"";
        if (GetDateFormatEx(kLocale, 0, &st, L"dddd", buf, 128, nullptr) > 0) g_weekday = Lower(buf);
        const wchar_t* suf = L"TH";
        if (st.wDay % 100 < 11 || st.wDay % 100 > 13) {
            if (st.wDay % 10 == 1) suf = L"ST";
            else if (st.wDay % 10 == 2) suf = L"ND";
            else if (st.wDay % 10 == 3) suf = L"RD";
        }
        wchar_t mbuf[64] = {};
        GetDateFormatEx(kLocale, 0, &st, L"MMMM yyyy", mbuf, 64, nullptr);
        wsprintfW(buf, L"%d %s %s", (int)st.wDay, suf, UpperText(mbuf).c_str());
        g_day = buf;
        d = g_weekday + L"|" + g_day;  // only used to notice date changes
    }
}

// ---- end4 frame cache -------------------------------------------------------
// The cookie repeats every 45 degrees, so 60 small alpha masks cover the whole animation. The numbers,
// hands and badges are drawn once per change. A frame is then only a pixel blend, with no Direct2D work.
static const int kEnd4Frames = 36;
static Frame g_e4Out, g_e4Top, g_e4Scratch;
static std::vector<BYTE> g_e4Mask[kEnd4Frames];
static int g_e4W = 0, g_e4H = 0, g_e4Shown = -1;

static void End4Free() {
    if (!g_e4W) return;
    DestroyFrame(g_e4Out);
    DestroyFrame(g_e4Top);
    DestroyFrame(g_e4Scratch);
    for (auto& m : g_e4Mask) std::vector<BYTE>().swap(m);
    g_e4W = g_e4H = 0;
    g_e4Shown = -1;
}

// Draws into one of the cached bitmaps.
template <class F>
static bool End4Into(Frame& f, F draw) {
    if (!EnsureGraphics()) return false;
    RECT rc = {0, 0, g_e4W, g_e4H};
    if (FAILED(g_rt->BindDC(f.dc, &rc))) return false;
    g_rt->BeginDraw();
    D2D1_COLOR_F clear = {0, 0, 0, 0};
    g_rt->Clear(&clear);
    draw(g_e4W / 2.0f, g_e4H / 2.0f, std::min(g_e4W, g_e4H) / 2.0f - 2.0f);
    const HRESULT hr = g_rt->EndDraw();
    if (hr == kRecreateTarget) SafeRelease(g_rt);
    GdiFlush();
    return SUCCEEDED(hr);
}

static int End4FrameNow() {
    const float period = 360.0f / kEnd4Lobes;  // the shape repeats every lobe
    return (int)(fmodf(End4Angle(), period) * kEnd4Frames / period) % kEnd4Frames;
}

static void End4Present(int frame) {
    std::vector<BYTE>& mask = g_e4Mask[frame];
    const size_t n = (size_t)g_e4W * g_e4H;
    if (mask.empty()) {  // first time this angle is needed
        const bool ok = End4Into(g_e4Scratch, [&](float cx, float cy, float R) {
            ID2D1SolidColorBrush* br = MakeBrush(1, 1, 1, 1);
            if (br) DrawEnd4Body(cx, cy, R, frame * (360.0f / kEnd4Lobes) / kEnd4Frames, br);    const float mw = 0.11f * R;
            SafeRelease(br);
        });
        if (!ok) return;
        const DWORD* src = (const DWORD*)g_e4Scratch.bits;
        mask.resize(n);
        for (size_t i = 0; i < n; i++) mask[i] = (BYTE)(src[i] >> 24);
    }

    DWORD face[256];  // face color, premultiplied, for every coverage value
    const unsigned c = EffectiveColor(0);
    for (unsigned a = 0; a < 256; a++) {
        face[a] = (a << 24) | ((((c >> 16) & 255) * a / 255) << 16) | ((((c >> 8) & 255) * a / 255) << 8) |
                  ((c & 255) * a / 255);
    }

    const DWORD* top = (const DWORD*)g_e4Top.bits;
    DWORD* out = (DWORD*)g_e4Out.bits;
    for (size_t i = 0; i < n; i++) {
        const DWORD t = top[i];
        const DWORD ta = t >> 24;
        const BYTE m = mask[i];
        if (ta == 255 || !m) {
            out[i] = t;
        } else if (!ta) {
            out[i] = face[m];
        } else {
            const DWORD b = face[m], inv = 256 - ta;
            const DWORD rb = (((b & 0x00FF00FF) * inv) >> 8) & 0x00FF00FF;
            const DWORD ag = (((b >> 8) & 0x00FF00FF) * inv) & 0xFF00FF00;
            out[i] = t + (rb | ag);
        }
    }

    BLENDFUNCTION bf = {AC_SRC_OVER, 0, 255, AC_SRC_ALPHA};
    POINT src = {0, 0};
    SIZE sz = {g_e4W, g_e4H};
    UpdateLayeredWindow(g_clock, nullptr, nullptr, &sz, g_e4Out.dc, &src, 0, &bf, ULW_ALPHA);
    g_e4Shown = frame;
}

// Something visible changed (time, size, color, date): redraw the still layer and show it.
static void End4Rebuild() {
    if (g_e4W != g_layout.w || g_e4H != g_layout.h) {
        End4Free();
        g_e4W = g_layout.w;
        g_e4H = g_layout.h;
        if (!CreateFrame(g_e4Out, g_e4W, g_e4H) || !CreateFrame(g_e4Top, g_e4W, g_e4H) ||
            !CreateFrame(g_e4Scratch, g_e4W, g_e4H)) {
            End4Free();
            return;
        }
    }
    if (End4Into(g_e4Top, [](float cx, float cy, float R) { DrawEnd4Top(cx, cy, R); })) End4Present(End4FrameNow());
}

// Animation step: does nothing until the next cached angle is due.
static void End4Spin() {
    if (!g_clock || !IsWindow(g_clock)) return;
    if (g_e4W != g_layout.w || g_e4H != g_layout.h) {
        End4Rebuild();
        return;
    }
    const int frame = End4FrameNow();
    if (frame != g_e4Shown) End4Present(frame);
}

static void RenderClock() {
    if (!g_clock || !IsWindow(g_clock)) return;
    if (g_layout.style == STYLE_END4) {
        End4Rebuild();
        return;
    }
    End4Free();
    Paint(g_clock, g_layout.w, g_layout.h, 0, 0, g_layout.w, g_layout.h, nullptr);
}

static void RenderEditor() {
    if (!g_editor) return;
    EdGeom ge = ComputeEdGeom(g_layout);
    Paint(g_editor, ge.w, ge.h, ge.ox, ge.oy, g_layout.w, g_layout.h, &ge);
}

static void RefreshVisual(bool force) {
    // Cheap check first: only format strings when the displayed second / minute changed.
    SYSTEMTIME now;
    GetLocalTime(&now);
    unsigned long long key = now.wYear;
    key = key * 13 + now.wMonth;
    key = key * 32 + now.wDay;
    key = key * 24 + now.wHour;
    key = key * 60 + now.wMinute;
    key = key * 60 + (g_settings.showSeconds ? now.wSecond : 0);
    if (!force && key == g_lastKey) return;

    std::wstring t, d;
    BuildStrings(t, d);
    g_lastKey = key;
    if (!force && t == g_lastTime && d == g_lastDate) return;
    g_lastTime = t;
    g_lastDate = d;
    if (g_editing) RenderEditor();
    else RenderClock();
}

// ---------------------------------------------------------------------------
// Clock window: plain top-level layered window (same kind of window as the editor),
// kept just above the desktop icons layer and below every normal app window.
// ---------------------------------------------------------------------------

static BOOL CALLBACK EnumFindIconsHolder(HWND top, LPARAM lp) {
    if (FindWindowExW(top, nullptr, L"SHELLDLL_DefView", nullptr)) {
        *reinterpret_cast<HWND*>(lp) = top;
        return FALSE;
    }
    return TRUE;
}

// The top-level window that holds the desktop icons: Progman, or the WorkerW that owns SHELLDLL_DefView.
static HWND FindIconsHolder() {
    HWND progman = FindWindowW(L"Progman", nullptr);
    if (!progman) return nullptr;
    if (FindWindowExW(progman, nullptr, L"SHELLDLL_DefView", nullptr)) return progman;
    HWND holder = nullptr;
    EnumWindows(EnumFindIconsHolder, reinterpret_cast<LPARAM>(&holder));
    return holder ? holder : progman;
}

static void PlaceClockZ() {
    if (!g_clock || !IsWindow(g_clock) || g_editing) return;
    const UINT f = SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE;

    if (g_settings.placement == L"bottom") {
        if (GetWindow(g_clock, GW_HWNDNEXT)) SetWindowPos(g_clock, HWND_BOTTOM, 0, 0, 0, 0, f);
        return;
    }

    HWND holder = FindIconsHolder();
    if (!holder) return;

    // Only touch the z-order when the clock has fallen below the icons layer.
    // Walk DOWN from the clock: when it sits correctly, the icons layer is right under it,
    // so this ends after a step or two instead of walking past every window above the clock.
    for (HWND w = GetWindow(g_clock, GW_HWNDNEXT); w; w = GetWindow(w, GW_HWNDNEXT)) {
        if (w == holder) return;  // still above the icons layer: nothing to do
    }

    // Insert right below the window that sits above the icons layer (never into the topmost band).
    HWND prev = GetWindow(holder, GW_HWNDPREV);
    if (prev && (GetWindowLongW(prev, GWL_EXSTYLE) & WS_EX_TOPMOST)) prev = nullptr;
    SetWindowPos(g_clock, prev ? prev : HWND_TOP, 0, 0, 0, 0, f);
}

static BOOL CALLBACK EnumLiveChild(HWND w, LPARAM lp) {
    DWORD pid = 0;
    GetWindowThreadProcessId(w, &pid);
    if (pid && pid != GetCurrentProcessId() && IsWindowVisible(w)) {
        *reinterpret_cast<bool*>(lp) = true;
        return FALSE;
    }
    return TRUE;
}

static BOOL CALLBACK EnumLiveTop(HWND top, LPARAM lp) {
    wchar_t cls[32];
    if (GetClassNameW(top, cls, 32) && !lstrcmpW(cls, L"WorkerW")) {
        EnumChildWindows(top, EnumLiveChild, lp);
        if (*reinterpret_cast<bool*>(lp)) return FALSE;
    }
    return TRUE;
}

// True when another program (Wallpaper Engine) has put its own window inside the desktop.
static bool LiveWallpaperActive() {
    bool found = false;
    HWND prog = FindWindowW(L"Progman", nullptr);
    if (prog) EnumChildWindows(prog, EnumLiveChild, reinterpret_cast<LPARAM>(&found));
    if (!found) EnumWindows(EnumLiveTop, reinterpret_cast<LPARAM>(&found));
    return found;
}

// ---- end4 style: fast repaint timer, running only while the style is in use ----
static bool g_spinOn = false;

// True when a maximized or fullscreen window hides the desktop on the clock's monitor.
static bool DesktopCovered() {
    HWND fg = GetForegroundWindow();
    if (!fg || fg == g_editor || fg == g_panel || !IsWindowVisible(fg) || IsIconic(fg)) return false;
    wchar_t cls[32] = {};
    GetClassNameW(fg, cls, 32);
    if (!lstrcmpW(cls, L"Progman") || !lstrcmpW(cls, L"WorkerW")) return false;
    RECT cr = {g_layout.x, g_layout.y, g_layout.x + g_layout.w, g_layout.y + g_layout.h};
    HMONITOR mon = MonitorFromRect(&cr, MONITOR_DEFAULTTONEAREST);
    if (MonitorFromWindow(fg, MONITOR_DEFAULTTONEAREST) != mon) return false;
    if (IsZoomed(fg)) return true;
    MONITORINFO mi = {sizeof(mi)};
    RECT r;
    if (!GetMonitorInfoW(mon, &mi) || !GetWindowRect(fg, &r)) return false;
    return r.left <= mi.rcMonitor.left && r.top <= mi.rcMonitor.top && r.right >= mi.rcMonitor.right &&
           r.bottom >= mi.rcMonitor.bottom;
}

static void UpdateSpinTimer() {
    if (!g_ctrl) return;
    const bool want = g_layout.style == STYLE_END4 && g_settings.end4Speed > 0 && !g_editing && !g_liveHidden;
    if (want == g_spinOn) return;
    g_spinOn = want;
    if (want) SetTimer(g_ctrl, TIMER_SPIN, 30, nullptr);  // about 32 frames per second
    else KillTimer(g_ctrl, TIMER_SPIN);
}

static void ApplyClockLayout() {
    if (!g_clock || !IsWindow(g_clock)) return;
    UINT flags = SWP_NOACTIVATE | SWP_NOZORDER;
    if (g_clockNeedsShow && !g_liveHidden) {  // only force it visible when we hid it ourselves or just created it
        flags |= SWP_SHOWWINDOW;
        g_clockNeedsShow = false;
    }
    SetWindowPos(g_clock, nullptr, g_layout.x, g_layout.y, g_layout.w, g_layout.h, flags);
    PlaceClockZ();
    RefreshVisual(true);
    UpdateSpinTimer();
}

static LRESULT CALLBACK ClockProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    switch (msg) {
        case WM_NCHITTEST:
            return HTTRANSPARENT;
        case WM_MOUSEACTIVATE:
            return MA_NOACTIVATE;
        case WM_ERASEBKGND:
            return 1;
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

// Creates the clock window once the shell (Progman) exists.
static bool EnsureAttached() {
    if (g_clock && IsWindow(g_clock)) return true;

    HWND prog = FindWindowW(L"Progman", nullptr);
    if (!prog) return false;

    if (!g_dpiSet) {
        SetThreadDpiAwarenessContext(GetWindowDpiAwarenessContext(prog));
        g_dpiSet = true;
    }

    g_clock = CreateWindowExW(WS_EX_LAYERED | WS_EX_NOACTIVATE | WS_EX_TRANSPARENT | WS_EX_TOOLWINDOW, kClockClass,
                              L"DesktopClock", WS_POPUP, 0, 0, g_layout.w, g_layout.h, nullptr, nullptr,
                              GetModuleHandleW(nullptr), nullptr);
    if (!g_clock) {
        Wh_Log(L"Failed to create clock window (%lu)", GetLastError());
        return false;
    }
    Wh_Log(L"Clock window created (layer: %s)", g_settings.placement.c_str());
    g_clockNeedsShow = true;

    if (!g_attachedOnce) {
        g_attachedOnce = true;
        g_layout = DefaultLayout(STYLE_CLASSIC);
    }
    if (!g_editing) ApplyClockLayout();
    return true;
}

// ---------------------------------------------------------------------------
// Wallpaper change -> switch profile (position, size and style)
// ---------------------------------------------------------------------------

// ---- Wallpaper "pop" detection: a tiny picture of the desktop, compared before / after ----
static const int kSnapW = 16, kSnapH = 9, kSnapN = kSnapW * kSnapH;
static unsigned g_snap[kSnapN];      // picture of the settled wallpaper
static bool g_snapOk = false;
static ULONGLONG g_snapDue = 0;      // when the next settled picture should be taken
static unsigned g_baseSnap[kSnapN];  // picture of the old wallpaper while waiting for the new one
static ULONGLONG g_waitStart = 0;

// Grabs a 16x9 picture of the work area of the monitor the clock is on (layered windows, like the clock, are not in it).
static bool SampleScreen(unsigned* out) {
    RECT cr = {g_layout.x, g_layout.y, g_layout.x + g_layout.w, g_layout.y + g_layout.h};
    MONITORINFO mi = {sizeof(mi)};
    if (!GetMonitorInfoW(MonitorFromRect(&cr, MONITOR_DEFAULTTONEAREST), &mi)) return false;
    const int mw = mi.rcWork.right - mi.rcWork.left;
    const int mh = mi.rcWork.bottom - mi.rcWork.top;
    const int sx = mi.rcWork.left + mw / 10, sy = mi.rcWork.top + mh / 10;  // skip the 10% border (bars)
    const int sw = mw * 8 / 10, sh = mh * 8 / 10;
    if (sw < kSnapW || sh < kSnapH) return false;

    HDC scr = GetDC(nullptr);
    if (!scr) return false;
    HDC mem = CreateCompatibleDC(scr);
    bool ok = false;
    if (mem) {
        BITMAPINFO bi = {};
        bi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
        bi.bmiHeader.biWidth = kSnapW;
        bi.bmiHeader.biHeight = -kSnapH;
        bi.bmiHeader.biPlanes = 1;
        bi.bmiHeader.biBitCount = 32;
        bi.bmiHeader.biCompression = BI_RGB;
        void* bits = nullptr;
        HBITMAP bmp = CreateDIBSection(scr, &bi, DIB_RGB_COLORS, &bits, nullptr, 0);
        if (bmp && bits) {
            HGDIOBJ old = SelectObject(mem, bmp);
            SetStretchBltMode(mem, COLORONCOLOR);  // picks scattered pixels, no blur
            if (StretchBlt(mem, 0, 0, kSnapW, kSnapH, scr, sx, sy, sw, sh, SRCCOPY)) {
                CopyMemory(out, bits, kSnapN * sizeof(unsigned));
                ok = true;
            }
            SelectObject(mem, old);
        }
        if (bmp) DeleteObject(bmp);
        DeleteDC(mem);
    }
    ReleaseDC(nullptr, scr);
    return ok;
}

// True when a big part of the picture changed a lot (= a new wallpaper, not a small widget updating).
static bool SnapDiffers(const unsigned* a, const unsigned* b) {
    int changed = 0;
    for (int i = 0; i < kSnapN; i++) {
        int d = abs((int)((a[i] >> 16) & 255) - (int)((b[i] >> 16) & 255)) +
                abs((int)((a[i] >> 8) & 255) - (int)((b[i] >> 8) & 255)) +
                abs((int)(a[i] & 255) - (int)(b[i] & 255));
        if (d > 30) changed++;  // how different one sample point must be
    }
    return changed >= kSnapN / 5;  // how many points must differ (20%)
}

// Switches the clock to the layout saved for the current wallpaper (the actual work).
static void ApplyWallpaper(bool force) {
    if (g_panelOpen) return;  // the panel is editing the current layout; the switch happens after it closes
    std::wstring dbg;
    std::vector<std::wstring> legacy;
    std::wstring id = GetWallpaperId(&dbg, &legacy);
    std::wstring key = MakeKey(id);
    if (!force && key == g_wallKey) return;
    g_wallKey = key;
    Wh_Log(L"Wallpaper changed -> %s  [%s]", id.c_str(), dbg.c_str());

    Layout L;
    bool have = false;
    if (!g_settings.sameForAll) {
        have = LoadProfile(key, &L);
        if (!have) {
            // A layout saved by an older version under another id for this same picture:
            // move it to the new key so it keeps working from now on.
            for (const std::wstring& lid : legacy) {
                std::wstring lk = MakeKey(lid);
                if (lk != key && LoadProfile(lk, &L)) {
                    have = true;
                    SaveProfile(key, L);
                    Wh_DeleteValue(lk.c_str());
                    Wh_Log(L"Migrated saved layout %s -> %s", lk.c_str(), key.c_str());
                    break;
                }
            }
        }
    }

    if (have) {
        ClampLayoutToScreen(L);
        g_layout = L;
        Wh_Log(L"Wallpaper changed: loaded profile %s (style %d)", key.c_str(), L.style);
    } else if (LoadDefaultLayout(&L)) {
        g_layout = L;
        Wh_Log(L"Wallpaper changed: using the default clock for %s", key.c_str());
    } else {
        Wh_Log(L"Wallpaper changed: no profile and no default for %s, keeping current layout", key.c_str());
    }
    ApplyClockLayout();
    g_snapDue = GetTickCount64() + 600;  // new settled picture once the new wallpaper is stable
}

// Called whenever the wallpaper may have changed. A new wallpaper is not applied at once: Windows fades
// it in, so we wait a fixed moment (setting "Wallpaper switch delay") and the clock changes together with it.
static void CheckWallpaper(bool force) {
    if (force) {  // settings changed: apply right now
        if (g_wallPending && g_ctrl) KillTimer(g_ctrl, TIMER_WALL);
        g_wallPending = false;
        ApplyWallpaper(true);
        return;
    }
    if (g_wallPending) return;  // already waiting, the timer will switch it
    std::wstring id = GetWallpaperId(nullptr);
    if (MakeKey(id) == g_wallKey) return;

    if (g_wallKey.empty() || !g_ctrl) {  // first start
        ApplyWallpaper(false);
        return;
    }
    unsigned now[kSnapN];
    if (g_settings.wallDelay <= 0 || !SampleScreen(now)) {  // detection turned off or not possible: switch at once
        ApplyWallpaper(false);
        return;
    }
    if (g_snapOk && SnapDiffers(g_snap, now)) {  // the new wallpaper is already on screen: switch right now
        ApplyWallpaper(false);
        return;
    }
    CopyMemory(g_baseSnap, now, sizeof(now));  // still the old picture: wait for it to change
    g_waitStart = GetTickCount64();
    g_wallPending = true;
    SetTimer(g_ctrl, TIMER_WALL, 8, nullptr);  // Windows rounds this to ~16 ms
}

// ---------------------------------------------------------------------------
// Layout editor
// ---------------------------------------------------------------------------

static Hit HitTest(POINT p) {
    EdGeom ge = ComputeEdGeom(g_layout);
    int l = ge.ox, t = ge.oy, r = ge.ox + g_layout.w, b = ge.oy + g_layout.h;
    const int hr = 14;
    auto isNear = [&](int x, int y) { return abs(p.x - x) <= hr && abs(p.y - y) <= hr; };
    if (isNear(l, t)) return H_TL;
    if (isNear(r, t)) return H_TR;
    if (isNear(l, b)) return H_BL;
    if (isNear(r, b)) return H_BR;
    if (p.x >= l && p.x <= r && p.y >= t && p.y <= b) return H_MOVE;
    return H_NONE;
}

static HCURSOR CursorFor(Hit h) {
    switch (h) {
        case H_MOVE: return LoadCursorW(nullptr, IDC_SIZEALL);
        case H_TL:
        case H_BR: return LoadCursorW(nullptr, IDC_SIZENWSE);
        case H_TR:
        case H_BL: return LoadCursorW(nullptr, IDC_SIZENESW);
        default: return LoadCursorW(nullptr, IDC_ARROW);
    }
}

static void ApplyEditorLayout(const Layout& L) {
    if (!g_editor) return;
    EdGeom old = ComputeEdGeom(g_layout);
    bool sizeChanged = (L.w != g_layout.w || L.h != g_layout.h);
    g_layout = L;
    EdGeom ge = ComputeEdGeom(g_layout);

    SetWindowPos(g_editor, nullptr, ge.x, ge.y, ge.w, ge.h, SWP_NOACTIVATE | SWP_NOZORDER);
    if (sizeChanged || old.hintAbove != ge.hintAbove) RenderEditor();
}

// Switches the style of the layout being edited (live preview).
static void SetStyle(int s) {
    s = Clampi(s, 0, kStyleCount - 1);
    if (s == g_layout.style) return;
    g_layout.style = s;
    RefreshVisual(true);  // strings depend on the style, so rebuild and repaint
}

static COLORREF g_custColors[16] = {};
static bool g_picking = false;  // true while the color dialog is open

// Opens the Windows color dialog for one color slot of the current style.
static void PickColor(int slot) {
    int st = Clampi(g_layout.style, 0, kStyleCount - 1);
    if (!g_editor || slot < 0 || slot >= kStyleColorCount[st]) return;

    unsigned cur = EffectiveColor(slot);
    CHOOSECOLORW cc = {};
    cc.lStructSize = sizeof(cc);
    cc.hwndOwner = g_editor;
    cc.rgbResult = RGB((cur >> 16) & 255, (cur >> 8) & 255, cur & 255);
    cc.lpCustColors = g_custColors;
    cc.Flags = CC_FULLOPEN | CC_RGBINIT;

    g_picking = true;
    BOOL ok = ChooseColorW(&cc);
    g_picking = false;

    if (ok) {
        unsigned c = ((unsigned)GetRValue(cc.rgbResult) << 16) | ((unsigned)GetGValue(cc.rgbResult) << 8) |
                     (unsigned)GetBValue(cc.rgbResult);
        g_layout.color[st][slot] = kColorSet | c;
        RefreshVisual(true);
    }
    if (g_editing && g_editor) {
        SetForegroundWindow(g_editor);
        SetFocus(g_editor);
    }
}

// Back to the style's default colors (from the settings) for the current style.
static void ResetColors() {
    int st = Clampi(g_layout.style, 0, kStyleCount - 1);
    g_layout.color[st][0] = g_layout.color[st][1] = 0;
    RefreshVisual(true);
}

// ---- Custom style editor actions ----

// P / Shift+P: switch layout. Uses that layout's proportions, keeps your scale and the box center.
static void SetPreset(int delta) {
    if (g_layout.style != STYLE_CUSTOM) return;
    int cur = Clampi(g_layout.preset, 0, kCustomPresetCount - 1);
    int nxt = (cur + delta + kCustomPresetCount) % kCustomPresetCount;
    float sc = (float)g_layout.w / (float)kPresets[cur].w;
    Layout L = g_layout;
    L.preset = nxt;
    L.w = Clampi((int)(kPresets[nxt].w * sc + 0.5f), kMinW, kMaxW);
    L.h = Clampi((int)(kPresets[nxt].h * sc + 0.5f), kMinH, kMaxH);
    L.x = g_layout.x + (g_layout.w - L.w) / 2;
    L.y = g_layout.y + (g_layout.h - L.h) / 2;
    ApplyEditorLayout(L);
    RefreshVisual(true);
}

// W: weight override for the big text (layout's own -> regular -> bold -> black)
static void CycleWeight() {
    if (g_layout.style != STYLE_CUSTOM) return;
    g_layout.cweight = (Clampi(g_layout.cweight, 0, 3) + 1) % 4;
    RefreshVisual(true);
}

// Z: back to the layout's own fonts and weight
static void ResetCustom() {
    if (g_layout.style != STYLE_CUSTOM) return;
    g_layout.font[0][0] = g_layout.font[1][0] = 0;
    g_layout.cweight = 0;
    RefreshVisual(true);
}

// F / Shift+F: Windows font picker (installed fonts) for the main / small text
static void PickFont(int slot) {
    if (!g_editor || g_layout.style != STYLE_CUSTOM || slot < 0 || slot > 1) return;

    LOGFONTW lf = {};
    lstrcpynW(lf.lfFaceName, CustomFontName(g_layout, slot).c_str(), LF_FACESIZE);
    lf.lfHeight = -22;
    lf.lfWeight = FW_NORMAL;
    lf.lfCharSet = DEFAULT_CHARSET;

    CHOOSEFONTW cf = {};
    cf.lStructSize = sizeof(cf);
    cf.hwndOwner = g_editor;
    cf.lpLogFont = &lf;
    cf.Flags = CF_SCREENFONTS | CF_INITTOLOGFONTSTRUCT | CF_NOSCRIPTSEL;

    g_picking = true;
    BOOL ok = ChooseFontW(&cf);
    g_picking = false;

    if (ok && lf.lfFaceName[0]) {
        lstrcpynW(g_layout.font[slot], lf.lfFaceName, 64);
        RefreshVisual(true);
    }
    if (g_editing && g_editor) {
        SetForegroundWindow(g_editor);
        SetFocus(g_editor);
    }
}

static std::wstring FamilyName(IDWriteFontCollection* c, UINT32 i) {
    std::wstring r;
    IDWriteFontFamily* fam = nullptr;
    if (SUCCEEDED(c->GetFontFamily(i, &fam)) && fam) {
        IDWriteLocalizedStrings* s = nullptr;
        if (SUCCEEDED(fam->GetFamilyNames(&s)) && s) {
            UINT32 len = 0;
            if (SUCCEEDED(s->GetStringLength(0, &len))) {
                std::wstring v(len + 1, L'\0');
                if (SUCCEEDED(s->GetString(0, &v[0], len + 1))) {
                    v.resize(len);
                    r = v;
                }
            }
            s->Release();
        }
        fam->Release();
    }
    return r;
}

// G / Shift+G: step the main / small font through the families in your custom fonts folder
static void CycleFolderFont(int slot) {
    if (g_layout.style != STYLE_CUSTOM || !g_customFonts || slot < 0 || slot > 1) return;
    UINT32 n = g_customFonts->GetFontFamilyCount();
    if (n == 0) return;
    std::wstring cur = Lower(CustomFontName(g_layout, slot));
    UINT32 next = 0;
    for (UINT32 i = 0; i < n; i++) {
        if (Lower(FamilyName(g_customFonts, i)) == cur) {
            next = (i + 1) % n;
            break;
        }
    }
    std::wstring name = FamilyName(g_customFonts, next);
    if (name.empty()) return;
    lstrcpynW(g_layout.font[slot], name.c_str(), 64);
    RefreshVisual(true);
}

// ---- Typing a 6-digit hex color in the editor ----

// Called after every change: applies the color once all 6 digits are there, otherwise shows the old one.
static void HexChanged() {
    int st = Clampi(g_layout.style, 0, kStyleCount - 1);
    if (g_hexBuf.size() == 6)
        g_layout.color[st][g_hexSlot] = kColorSet | (unsigned)(wcstoul(g_hexBuf.c_str(), nullptr, 16) & 0xFFFFFFu);
    else
        g_layout.color[st][g_hexSlot] = g_hexOld;
    RefreshVisual(true);
}

static void HexAdd(wchar_t c) {
    if (g_hexSlot < 0 || g_hexBuf.size() >= 6) return;
    g_hexBuf += c;
    HexChanged();
}

static void HexPaste() {
    if (g_hexSlot < 0 || !OpenClipboard(g_editor)) return;
    HANDLE h = GetClipboardData(CF_UNICODETEXT);
    const wchar_t* p = h ? (const wchar_t*)GlobalLock(h) : nullptr;
    if (p) {
        while (*p == L' ' || *p == L'#') p++;
        std::wstring s;
        for (; *p && s.size() < 6; p++) {
            wchar_t c = *p;
            if (c >= L'a' && c <= L'f') c -= 32;
            if ((c >= L'0' && c <= L'9') || (c >= L'A' && c <= L'F')) s += c;
            else break;
        }
        GlobalUnlock(h);
        g_hexBuf = s;
        HexChanged();
    }
    CloseClipboard();
}

static void StartHexEntry(int slot) {
    int st = Clampi(g_layout.style, 0, kStyleCount - 1);
    if (!g_editor || slot < 0 || slot >= kStyleColorCount[st]) return;
    g_hexSlot = slot;
    g_hexBuf.clear();
    g_hexOld = g_layout.color[st][slot];
    RenderEditor();
}

// keep = true: the typed color stays; false: the old color comes back.
static void EndHexEntry(bool keep) {
    if (g_hexSlot < 0) return;
    int st = Clampi(g_layout.style, 0, kStyleCount - 1);
    if (!keep) g_layout.color[st][g_hexSlot] = g_hexOld;
    g_hexSlot = -1;
    g_hexBuf.clear();
    RefreshVisual(true);
}

// Ctrl+C in the editor: remember the whole layout (position, size, style, colors, fonts) in memory only.
static void CopyLayout() {
    g_clip = g_layout;
    g_clipOk = true;
    RenderEditor();  // refresh the hint so it shows what was copied
}

// Ctrl+V in the editor: apply the copied layout as a preview. It is stored only when the editor saves.
static void PasteLayout() {
    if (!g_clipOk) return;
    Layout P = g_clip;
    ClampLayoutToScreen(P);
    ApplyEditorLayout(P);
    RefreshVisual(true);
}

// Default clock shortcut: current wallpaper goes back to the default clock.
static void ApplyDefaultClock() {
    Layout D;
    if (!LoadDefaultLayout(&D)) D = DefaultLayout(STYLE_CLASSIC);  // nothing saved yet -> built-in default
    if (g_editing) {
        ApplyEditorLayout(D);  // preview in the editor; Enter saves it
        RefreshVisual(true);
        return;
    }
    if (!g_wallKey.empty()) Wh_DeleteValue(g_wallKey.c_str());  // drop this wallpaper's own layout
    g_layout = D;
    ApplyClockLayout();
}

static void DoDrag() {
    POINT c;
    GetCursorPos(&c);
    int dx = c.x - g_drag.cur0.x;
    int dy = c.y - g_drag.cur0.y;
    const Layout& s = g_drag.l0;
    Layout L = s;

    switch (g_drag.mode) {
        case H_MOVE:
            L.x = s.x + dx;
            L.y = s.y + dy;
            break;
        case H_BR:
            L.w = Clampi(s.w + dx, kMinW, kMaxW);
            L.h = Clampi(s.h + dy, kMinH, kMaxH);
            break;
        case H_TR: {
            L.w = Clampi(s.w + dx, kMinW, kMaxW);
            int nh = Clampi(s.h - dy, kMinH, kMaxH);
            L.y = s.y + (s.h - nh);
            L.h = nh;
            break;
        }
        case H_BL: {
            int nw = Clampi(s.w - dx, kMinW, kMaxW);
            L.x = s.x + (s.w - nw);
            L.w = nw;
            L.h = Clampi(s.h + dy, kMinH, kMaxH);
            break;
        }
        case H_TL: {
            int nw = Clampi(s.w - dx, kMinW, kMaxW);
            int nh = Clampi(s.h - dy, kMinH, kMaxH);
            L.x = s.x + (s.w - nw);
            L.y = s.y + (s.h - nh);
            L.w = nw;
            L.h = nh;
            break;
        }
        default:
            return;
    }
    L.style = g_layout.style;  // the style may have been changed with the keyboard during the drag
    ApplyEditorLayout(L);
}

static void ExitEditor(bool save) {
    if (!g_editing) return;
    if (g_editor && GetCapture() == g_editor) ReleaseCapture();
    g_hexSlot = -1;
    g_hexBuf.clear();
    g_drag.mode = H_NONE;
    g_editing = false;

    if (save) {
        SaveProfile(g_settings.sameForAll ? std::wstring(kDefaultKey) : g_editKey, g_layout);
        Wh_Log(L"Saved layout %d,%d %dx%d style %d for %s", g_layout.x, g_layout.y, g_layout.w, g_layout.h,
               g_layout.style, g_editKey.c_str());
    } else {
        g_layout = g_backup;
    }

    if (g_editor) ShowWindow(g_editor, SW_HIDE);
    ApplyClockLayout();
}

static LRESULT CALLBACK EditorProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    switch (msg) {
        case WM_ERASEBKGND:
            return 1;
        case WM_MOUSEACTIVATE:
            return MA_ACTIVATE;
        case WM_SETCURSOR:
            if (LOWORD(lp) == HTCLIENT) {
                POINT p;
                GetCursorPos(&p);
                ScreenToClient(hwnd, &p);
                Hit h = g_drag.mode != H_NONE ? g_drag.mode : HitTest(p);
                SetCursor(CursorFor(h));
                return TRUE;
            }
            break;
        case WM_LBUTTONDOWN: {
            POINT p = {(short)LOWORD(lp), (short)HIWORD(lp)};
            Hit h = HitTest(p);
            if (h != H_NONE) {
                g_drag.mode = h;
                GetCursorPos(&g_drag.cur0);
                g_drag.l0 = g_layout;
                SetCapture(hwnd);
            }
            return 0;
        }
        case WM_MOUSEMOVE:
            if (g_drag.mode != H_NONE && (wp & MK_LBUTTON)) DoDrag();
            return 0;
        case WM_LBUTTONUP:
            if (GetCapture() == hwnd) ReleaseCapture();
            g_drag.mode = H_NONE;
            return 0;
        case WM_CAPTURECHANGED:
            g_drag.mode = H_NONE;
            return 0;
        case WM_RBUTTONUP:
            ExitEditor(true);
            return 0;
        case WM_MOUSEWHEEL: {
            short delta = GET_WHEEL_DELTA_WPARAM(wp);
            float f = delta > 0 ? 1.06f : 1.0f / 1.06f;
            Layout L = g_layout;
            int nw = Clampi((int)(L.w * f + (delta > 0 ? 0.5f : -0.5f)), kMinW, kMaxW);
            int nh = Clampi((int)(L.h * f + (delta > 0 ? 0.5f : -0.5f)), kMinH, kMaxH);
            L.x += (L.w - nw) / 2;
            L.y += (L.h - nh) / 2;
            L.w = nw;
            L.h = nh;
            ApplyEditorLayout(L);
            return 0;
        }
        case WM_KEYDOWN:
            if (g_hexSlot >= 0) {  // typing a hex color: only these keys do anything
                bool shift = (GetKeyState(VK_SHIFT) & 0x8000) != 0;
                if (wp == VK_ESCAPE) EndHexEntry(false);
                else if (wp == VK_RETURN) { if (g_hexBuf.size() == 6) EndHexEntry(true); }
                else if (wp == VK_BACK) { if (!g_hexBuf.empty()) { g_hexBuf.pop_back(); HexChanged(); } }
                else if (wp == 'V' && (GetKeyState(VK_CONTROL) & 0x8000)) HexPaste();
                else if (wp >= VK_NUMPAD0 && wp <= VK_NUMPAD9) HexAdd((wchar_t)(L'0' + (wp - VK_NUMPAD0)));
                else if (wp >= '0' && wp <= '9' && !shift) HexAdd((wchar_t)wp);
                else if (wp >= 'A' && wp <= 'F') HexAdd((wchar_t)wp);
                return 0;
            }
            if (wp == VK_ESCAPE) ExitEditor(false);
            else if (wp == VK_RETURN) ExitEditor(true);
            else if (wp == 'R') {
                Layout d = DefaultLayout(g_layout.style, g_layout.preset);  // resets position and size, keeps the rest
                for (int s = 0; s < kStyleCount; s++) {
                    d.color[s][0] = g_layout.color[s][0];
                    d.color[s][1] = g_layout.color[s][1];
                }
                d.cweight = g_layout.cweight;
                lstrcpynW(d.font[0], g_layout.font[0], 64);
                lstrcpynW(d.font[1], g_layout.font[1], 64);
                ApplyEditorLayout(d);
            }
            else if (wp == 'S' || wp == VK_TAB) SetStyle((g_layout.style + 1) % kStyleCount);
            else if ((wp == 'C' || wp == 'V') && (GetKeyState(VK_CONTROL) & 0x8000)) {
                if (wp == 'C') CopyLayout();
                else PasteLayout();
            }
            else if (wp == 'C') { if (GetKeyState(VK_SHIFT) & 0x8000) PickColor(0); else StartHexEntry(0); }
            else if (wp == 'V') { if (GetKeyState(VK_SHIFT) & 0x8000) PickColor(1); else StartHexEntry(1); }
            else if (wp == 'X') ResetColors();
            else if (wp == 'P') SetPreset((GetKeyState(VK_SHIFT) & 0x8000) ? -1 : 1);
            else if (wp == 'F') PickFont((GetKeyState(VK_SHIFT) & 0x8000) ? 1 : 0);
            else if (wp == 'G') CycleFolderFont((GetKeyState(VK_SHIFT) & 0x8000) ? 1 : 0);
            else if (wp == 'W') CycleWeight();
            else if (wp == 'Z') ResetCustom();
            else if (wp == 'D') { SaveProfile(kDefaultKey, g_layout); ExitEditor(true); }
            else if (wp >= '1' && wp < (WPARAM)('1' + kStyleCount)) SetStyle((int)(wp - '1'));
            return 0;
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

static void EnterEditor() {
    if (g_editing || !g_attachedOnce) return;

    if (!g_editor) {
        g_editor = CreateWindowExW(WS_EX_LAYERED | WS_EX_TOPMOST | WS_EX_TOOLWINDOW, kEditorClass,
                                   L"DesktopClockEditor", WS_POPUP, 0, 0, 10, 10, nullptr, nullptr,
                                   GetModuleHandleW(nullptr), nullptr);
        if (!g_editor) {
            Wh_Log(L"Failed to create editor window (%lu)", GetLastError());
            return;
        }
    }

    g_editing = true;
    g_backup = g_layout;
    g_editKey = g_wallKey;
    g_drag.mode = H_NONE;

    if (g_clock) ShowWindow(g_clock, SW_HIDE);  // the editor draws the live preview itself
    g_clockNeedsShow = true;                    // so closing the editor shows the clock again

    EdGeom ge = ComputeEdGeom(g_layout);
    SetWindowPos(g_editor, HWND_TOPMOST, ge.x, ge.y, ge.w, ge.h, SWP_NOACTIVATE);
    RefreshVisual(true);
    ShowWindow(g_editor, SW_SHOW);
    SetForegroundWindow(g_editor);
    SetFocus(g_editor);
}

// ---------------------------------------------------------------------------
// Controller window + worker thread
// ---------------------------------------------------------------------------

// ---------------------------------------------------------------------------
// Settings panel: Style / Colors / Fonts / Layout / Extras. Drawn with Direct2D, logical pixels scaled by DPI.
// ---------------------------------------------------------------------------

#include <cmath>

static UINT TickMs() { return g_settings.showSeconds ? 250 : 500; }

static const int kPW = 560, kPH = 520, kPS = 22;  // card size + shadow margin (logical px)
static const int kPTitleH = 52, kPFootH = 60, kPSideW = 140;
static const int kPanelTabs = 5;
static const int kFRows = 10;  // visible rows in the font list
static const wchar_t* const kPanelTabNames[kPanelTabs] = {L"Style", L"Colors", L"Fonts", L"Layout", L"Extras"};
static const wchar_t* const kWeightNames[4] = {L"Auto", L"Regular", L"Bold", L"Black"};
static const wchar_t* const kTogNames[5] = {L"24-hour time", L"Show seconds", L"Show date", L"Soft text shadow",
                                            L"Same clock on every wallpaper"};
static const wchar_t* const kTogKeys[5] = {L"ov_use24h", L"ov_seconds", L"ov_date", L"ov_shadow", L"ov_same"};
static const float kAccents[5][3] = {{0.30f, 0.76f, 1.00f}, {0.72f, 0.60f, 1.00f}, {0.45f, 0.88f, 0.62f},
                                     {1.00f, 0.55f, 0.74f}, {1.00f, 0.70f, 0.36f}};
static const unsigned kPalette[36] = {
    // neutrals
    0xFFFFFF, 0xF2F2F2, 0xD9D9D9, 0xBFBFBF, 0x999999, 0x737373, 0x4D4D4D, 0x262626, 0x000000, 0xFFF4E0, 0xE8DCC8, 0xC8C2C2,
    // vivid
    0xFF4D4D, 0xFF8A3D, 0xFFC53D, 0xF5E663, 0xA8E05F, 0x4CD97B, 0x2DD4BF, 0x4CC3FF, 0x3D7BFF, 0x8B6BFF, 0xD26BFF, 0xFF5DAE,
    // pastel
    0xFFB3B3, 0xFFCBA4, 0xFFE29A, 0xF3F0A0, 0xCDEFA0, 0xA5EBBE, 0xA0EBE0, 0xA8DCFF, 0xA9C2FF, 0xC9B8FF, 0xE8B8FF, 0xFFB8DC};

enum PanelId {
    PI_NONE = 0, PI_TITLE = 1, PI_CLOSE = 2, PI_SAVE = 3, PI_CANCEL = 4,
    PI_TAB0 = 10, PI_STYLE0 = 20, PI_PRESET0 = 40, PI_WEIGHT0 = 60,
    PI_COLSLOT0 = 70, PI_HEX = 73, PI_PICKER = 74, PI_RESETCOL = 75, PI_SWAPCOL = 76, PI_EYE = 77,
    PI_PAL0 = 200, PI_THEME0 = 240, PI_RECENT0 = 250, PI_HSV0 = 260,
    PI_FSLOT0 = 100, PI_FROW0 = 110, PI_FRESET = 120, PI_GOCUSTOM = 121,
    PI_SLIDER0 = 130, PI_DRAG = 140, PI_CENTER = 141, PI_RESETSIZE = 142, PI_COPY = 143, PI_PASTE = 144,
    PI_SETDEF = 145, PI_LOADDEF = 146,
    PI_TOG0 = 150, PI_ACC0 = 160, PI_RESTORE = 170
};

struct PItem {
    D2D1_RECT_F r;
    int id;
};

static std::vector<PItem> g_pItems;  // clickable things from the last paint (card-local logical coords)
static int g_pHover = 0, g_pPress = 0, g_pTab = 0;
static float g_pk = 1.0f;            // DPI scale
static Layout g_pBackup = {};        // layout when the panel opened (restored on cancel)
static std::wstring g_pKey;          // wallpaper key the panel saves into
static bool g_pTracking = false, g_pDragging = false;
static POINT g_pDragCur = {0, 0}, g_pDragWin = {0, 0};
static int g_pSlot = 0;                  // Colors tab: selected color slot
static bool g_pHexFocus = false;         // Colors tab: typing a hex value
static std::wstring g_pHexBuf;
static unsigned g_pHexOld = 0;
static int g_pFSlot = 0, g_pFScroll = 0; // Fonts tab: selected font slot, first visible row
static std::vector<std::wstring> g_pFonts;
static int g_pSlider = -1;               // Layout tab: slider being dragged
static float g_pAnim = 1.0f;             // open animation 0..1
static ULONGLONG g_pAnimT0 = 0;
static std::wstring g_pToast;

// ---- drawing helpers ----

static D2D1_RECT_F RF(float l, float t, float r, float b) {
    D2D1_RECT_F x = {l, t, r, b};
    return x;
}

static ID2D1SolidColorBrush* PBrush(ID2D1SolidColorBrush* br, float r, float g, float b, float a) {
    D2D1_COLOR_F c = {r, g, b, a};
    br->SetColor(&c);
    return br;
}

static ID2D1SolidColorBrush* ABr(ID2D1SolidColorBrush* br, float a) {
    const float* c = kAccents[Clampi(g_accentIdx, 0, 4)];
    return PBrush(br, c[0], c[1], c[2], a);
}

static void FillRR(const D2D1_RECT_F& r, float rad, ID2D1Brush* b) {
    D2D1_ROUNDED_RECT rr = {r, rad, rad};
    g_rt->FillRoundedRectangle(&rr, b);
}

static void StrokeRR(const D2D1_RECT_F& r, float rad, ID2D1Brush* b, float w) {
    D2D1_ROUNDED_RECT rr = {RF(r.left + 0.5f, r.top + 0.5f, r.right - 0.5f, r.bottom - 0.5f), rad, rad};
    g_rt->DrawRoundedRectangle(&rr, b, w);
}

static void FillR(const D2D1_RECT_F& r, ID2D1Brush* b) { g_rt->FillRectangle(&r, b); }

static void FillCircle(float cx, float cy, float rad, ID2D1Brush* b) {
    D2D1_ELLIPSE e = {{cx, cy}, rad, rad};
    g_rt->FillEllipse(&e, b);
}

static void StrokeCircle(float cx, float cy, float rad, ID2D1Brush* b, float w) {
    D2D1_ELLIPSE e = {{cx, cy}, rad, rad};
    g_rt->DrawEllipse(&e, b, w);
}

// align: 0 left, 1 center, 2 right. Text is centered vertically inside the rect and clipped to it.
static void PTextF(const wchar_t* t, const D2D1_RECT_F& r, float size, const std::wstring& font,
                   DWRITE_FONT_WEIGHT wt, int align, ID2D1Brush* br) {
    IDWriteTextFormat* fmt = nullptr;
    if (FAILED(g_dw->CreateTextFormat(font.c_str(), FindCollection(font), wt, DWRITE_FONT_STYLE_NORMAL,
                                      DWRITE_FONT_STRETCH_NORMAL, size, L"en-us", &fmt)) ||
        !fmt)
        return;
    fmt->SetTextAlignment(align == 0 ? DWRITE_TEXT_ALIGNMENT_LEADING
                                     : (align == 1 ? DWRITE_TEXT_ALIGNMENT_CENTER : DWRITE_TEXT_ALIGNMENT_TRAILING));
    fmt->SetParagraphAlignment(DWRITE_PARAGRAPH_ALIGNMENT_CENTER);
    fmt->SetWordWrapping(DWRITE_WORD_WRAPPING_NO_WRAP);
    IDWriteTextLayout* lay = nullptr;
    if (SUCCEEDED(g_dw->CreateTextLayout(t, (UINT32)wcslen(t), fmt, r.right - r.left, r.bottom - r.top, &lay)) &&
        lay) {
        g_rt->PushAxisAlignedClip(&r, D2D1_ANTIALIAS_MODE_ALIASED);
        D2D1_POINT_2F p = {r.left, r.top};
        g_rt->DrawTextLayout(p, lay, br, D2D1_DRAW_TEXT_OPTIONS_NONE);
        g_rt->PopAxisAlignedClip();
        lay->Release();
    }
    fmt->Release();
}

static void PText(const wchar_t* t, const D2D1_RECT_F& r, float size, DWRITE_FONT_WEIGHT wt, int align,
                  ID2D1Brush* br) {
    PTextF(t, r, size, std::wstring(L"Segoe UI"), wt, align, br);
}

static void PAdd(const D2D1_RECT_F& r, int id) {
    PItem it = {r, id};
    g_pItems.push_back(it);
}
static bool PHover(int id) { return g_pHover == id; }
static bool PDown(int id) { return g_pPress == id && g_pHover == id; }

static void DrawChip(ID2D1SolidColorBrush* br, const D2D1_RECT_F& r, const wchar_t* label, bool sel, int id) {
    PAdd(r, id);
    const bool hov = PHover(id), dn = PDown(id);
    if (sel) FillRR(r, 8.0f, ABr(br, 0.20f));
    else FillRR(r, 8.0f, PBrush(br, 1, 1, 1, dn ? 0.12f : (hov ? 0.09f : 0.05f)));
    if (sel) StrokeRR(r, 8.0f, ABr(br, 0.9f), 1.4f);
    else StrokeRR(r, 8.0f, PBrush(br, 1, 1, 1, 0.08f), 1.0f);
    PText(label, r, 11.5f, sel ? DWRITE_FONT_WEIGHT_SEMI_BOLD : DWRITE_FONT_WEIGHT_NORMAL, 1,
          PBrush(br, 0.95f, 0.97f, 1.0f, sel ? 1.0f : 0.78f));
}

static void DrawButton(ID2D1SolidColorBrush* br, const D2D1_RECT_F& r, const wchar_t* label, int id,
                       bool primary = false) {
    PAdd(r, id);
    const bool hov = PHover(id), dn = PDown(id);
    if (primary) {
        FillRR(r, 10.0f, ABr(br, dn ? 0.75f : (hov ? 1.0f : 0.9f)));
        PText(label, r, 12.5f, DWRITE_FONT_WEIGHT_SEMI_BOLD, 1, PBrush(br, 0.04f, 0.07f, 0.10f, 1.0f));
    } else {
        FillRR(r, 10.0f, PBrush(br, 1, 1, 1, dn ? 0.13f : (hov ? 0.10f : 0.06f)));
        StrokeRR(r, 10.0f, PBrush(br, 1, 1, 1, 0.12f), 1.0f);
        PText(label, r, 12.5f, DWRITE_FONT_WEIGHT_NORMAL, 1, PBrush(br, 1, 1, 1, 0.88f));
    }
}

static void DrawToggle(ID2D1SolidColorBrush* br, float y, const wchar_t* label, bool on, int id) {
    const float cx0 = 156.0f, cw = 388.0f;
    const D2D1_RECT_F row = RF(cx0, y, cx0 + cw, y + 34.0f);
    PAdd(row, id);
    if (PHover(id)) FillRR(row, 8.0f, PBrush(br, 1, 1, 1, 0.05f));
    PText(label, RF(cx0 + 10, y, cx0 + cw - 70, y + 34), 13.0f, DWRITE_FONT_WEIGHT_NORMAL, 0, PBrush(br, 1, 1, 1, 0.88f));
    const D2D1_RECT_F tr = RF(cx0 + cw - 56, y + 7, cx0 + cw - 10, y + 27);
    if (on) FillRR(tr, 10.0f, ABr(br, 0.90f));
    else FillRR(tr, 10.0f, PBrush(br, 1, 1, 1, 0.14f));
    FillCircle(on ? tr.right - 10.0f : tr.left + 10.0f, y + 17.0f, 7.5f, PBrush(br, 1, 1, 1, on ? 1.0f : 0.8f));
}

// A small sample of each style, drawn with that style's own font.
static void DrawPreviewSample(int st, float cx, float cy, float maxW, ID2D1SolidColorBrush* br) {
    const wchar_t* txt = L"12:30";
    std::wstring font = g_settings.fontName;
    DWRITE_FONT_WEIGHT wt = DWRITE_FONT_WEIGHT_NORMAL;
    float size = 26.0f, track = 0.0f;
    switch (st) {
        case STYLE_CLASSIC: font = g_settings.fontName; wt = DWRITE_FONT_WEIGHT_LIGHT; break;
        case STYLE_BOLD: font = g_settings.boldFont; wt = DWRITE_FONT_WEIGHT_BLACK; track = -0.02f; break;
        case STYLE_POSTER: txt = L"08"; font = g_settings.posterNumberFont; size = 34.0f; break;
        case STYLE_TECH: txt = L"SUN"; font = g_settings.techBigFont; size = 24.0f; track = 0.10f; break;
        case STYLE_CUSTOM:
            txt = L"Aa";
            font = kPresets[Clampi(g_layout.preset, 0, kCustomPresetCount - 1)].font[0];
            wt = DWRITE_FONT_WEIGHT_BOLD;
            size = 28.0f;
            break;
        case STYLE_STACK: txt = L"1230"; font = g_settings.stackFont; break;
        case STYLE_SCRIPT: txt = L"Sunday"; font = g_settings.scriptDayFont; size = 24.0f; break;
        case STYLE_END4: {
            ID2D1PathGeometry* g = End4Cookie(cx, cy, 20.0f, kEnd4Lobes, 0.05f, 0.0f);
            if (g) g_rt->FillGeometry(g, br);
            SafeRelease(g);
            D2D1_COLOR_F white = {1.0f, 0.9f, 0.82f, 1.0f};
            br->SetColor(&white);
            g_rt->DrawLine(D2D1::Point2F(cx, cy), D2D1::Point2F(cx + 8.0f, cy - 11.0f), br, 3.5f);
            g_rt->DrawLine(D2D1::Point2F(cx, cy), D2D1::Point2F(cx, cy - 9.0f), br, 3.5f);
            return;
        }
    }
    IDWriteTextLayout* l = MakeLayoutEx(txt, font, size, wt, DWRITE_FONT_STRETCH_NORMAL, track, 400.0f, 100.0f, maxW);
    if (!l) return;
    DWRITE_TEXT_METRICS tm = {};
    l->GetMetrics(&tm);
    D2D1_POINT_2F p = {cx - tm.width / 2.0f, cy - tm.height / 2.0f};
    g_rt->DrawTextLayout(p, l, br, D2D1_DRAW_TEXT_OPTIONS_NONE);
    l->Release();
}

// ---- toast (small message in the footer) ----

static void PToast(const wchar_t* t) {
    g_pToast = t;
    if (g_panel) SetTimer(g_panel, 2, 2200, nullptr);
}

// ---- colors ----

static int PStyle() { return Clampi(g_layout.style, 0, kStyleCount - 1); }
static int PSlot() { return Clampi(g_pSlot, 0, kStyleColorCount[PStyle()] - 1); }

static unsigned PColorOf(int st, int j) {
    const unsigned c = g_layout.color[st][j];
    return (c & kColorSet) ? (c & 0xFFFFFFu) : g_settings.defColor[st][j];
}

// ---- HSV ----
static float g_pHue = 0.0f, g_pSat = 1.0f, g_pVal = 1.0f;
static unsigned g_pHsvRgb = 0xFFFFFFFFu;  // the color the HSV values belong to (resynced when the color changes)

static unsigned HsvToRgb(float h, float s, float v) {
    h = fmodf(h, 360.0f);
    if (h < 0.0f) h += 360.0f;
    s = s < 0.0f ? 0.0f : (s > 1.0f ? 1.0f : s);
    v = v < 0.0f ? 0.0f : (v > 1.0f ? 1.0f : v);
    const float c = v * s;
    const float x = c * (1.0f - fabsf(fmodf(h / 60.0f, 2.0f) - 1.0f));
    const float m = v - c;
    float r = 0, g = 0, b = 0;
    switch ((int)(h / 60.0f) % 6) {
        case 0: r = c; g = x; break;
        case 1: r = x; g = c; break;
        case 2: g = c; b = x; break;
        case 3: g = x; b = c; break;
        case 4: r = x; b = c; break;
        default: r = c; b = x; break;
    }
    auto ch = [](float f) { return (unsigned)Clampi((int)(f * 255.0f + 0.5f), 0, 255); };
    return (ch(r + m) << 16) | (ch(g + m) << 8) | ch(b + m);
}

static void RgbToHsv(unsigned c, float* h, float* s, float* v) {
    const float r = ((c >> 16) & 255) / 255.0f, g = ((c >> 8) & 255) / 255.0f, b = (c & 255) / 255.0f;
    const float mx = std::max(r, std::max(g, b)), mn = std::min(r, std::min(g, b)), d = mx - mn;
    *v = mx;
    *s = mx > 0.0f ? d / mx : 0.0f;
    if (d > 1e-5f) {
        float hh;
        if (mx == r) hh = fmodf((g - b) / d, 6.0f);
        else if (mx == g) hh = (b - r) / d + 2.0f;
        else hh = (r - g) / d + 4.0f;
        hh *= 60.0f;
        if (hh < 0.0f) hh += 360.0f;
        *h = hh;
    }  // grey: the hue is kept as it was
}

// If the color was changed by something other than the sliders (palette, hex, eyedrop...), recompute H/S/V.
static void PEnsureHsv() {
    const unsigned c = PColorOf(PStyle(), PSlot());
    if (c == g_pHsvRgb) return;
    float h = g_pHue, s = g_pSat, v = g_pVal;
    RgbToHsv(c, &h, &s, &v);
    if (v < 0.001f) s = g_pSat;  // black: keep the saturation the slider had
    g_pHue = h;
    g_pSat = s;
    g_pVal = v;
    g_pHsvRgb = c;
}

static void PHsvUpdate(int px) {
    const int k = g_pSlider - 10;
    if (k < 0 || k > 2) return;
    for (const PItem& it : g_pItems) {
        if (it.id != PI_HSV0 + k) continue;
        const float l = it.r.left + 4.0f, r = it.r.right - 4.0f;
        float f = (px / g_pk - kPS - l) / (r - l);
        f = f < 0.0f ? 0.0f : (f > 1.0f ? 1.0f : f);
        PEnsureHsv();
        if (k == 0) g_pHue = f * 360.0f;
        else if (k == 1) g_pSat = f;
        else g_pVal = f;
        const unsigned rgb = HsvToRgb(g_pHue, g_pSat, g_pVal);
        g_layout.color[PStyle()][PSlot()] = kColorSet | rgb;
        g_pHsvRgb = rgb;
        RefreshVisual(true);
        return;
    }
}

// ---- recent colors (kept between sessions) ----
static unsigned g_pRecent[8] = {};
static int g_pRecentN = 0;

static void PRecentLoad() {
    g_pRecentN = 0;
    wchar_t buf[128] = {};
    if (Wh_GetStringValue(L"recent_colors", buf, 128) == 0) return;
    const wchar_t* p = buf;
    while (*p && g_pRecentN < 8) {
        wchar_t* e = nullptr;
        const unsigned long v = wcstoul(p, &e, 16);
        if (e == p) break;
        g_pRecent[g_pRecentN++] = (unsigned)(v & 0xFFFFFFu);
        p = e;
        if (*p == L',') p++;
    }
}

static void PRecentAdd(unsigned rgb) {
    rgb &= 0xFFFFFFu;
    int pos = g_pRecentN < 8 ? g_pRecentN : 7;  // where the list is cut to make room
    for (int i = 0; i < g_pRecentN; i++) {
        if (g_pRecent[i] == rgb) {
            pos = i;  // already there: just move it to the front
            break;
        }
    }
    for (int i = pos; i > 0; i--) g_pRecent[i] = g_pRecent[i - 1];
    g_pRecent[0] = rgb;
    if (pos == g_pRecentN && g_pRecentN < 8) g_pRecentN++;
    wchar_t buf[128];
    int n = 0;
    buf[0] = 0;
    for (int i = 0; i < g_pRecentN; i++) n += wsprintfW(buf + n, i ? L",%06X" : L"%06X", g_pRecent[i]);
    Wh_SetStringValue(L"recent_colors", buf);
}

static void PanelApplyColor(unsigned rgb) {
    g_layout.color[PStyle()][PSlot()] = kColorSet | (rgb & 0xFFFFFFu);
    PRecentAdd(rgb);
    RefreshVisual(true);
}

// ---- themes: a main + small color pair in one click ----
struct PTheme {
    const wchar_t* name;
    unsigned a, b;
};
static const PTheme kThemes[] = {
    {L"Ice", 0xFFFFFF, 0x4CC3FF},   {L"Sunset", 0xFF6B6B, 0xFFC53D}, {L"Mint", 0x7EE081, 0xFFFFFF},
    {L"Candy", 0xFF8AD1, 0xB48CFF}, {L"Gold", 0xF5D76E, 0xFFF4E0},   {L"Poster", 0x2F6DB5, 0xFF9A3C},
    {L"Stack", 0xC8C2C2, 0xFFB9AA}, {L"Mono", 0xFFFFFF, 0x999999}};
static const int kThemeCount = 8;

static void PanelApplyTheme(int i) {
    if (i < 0 || i >= kThemeCount) return;
    const int st = PStyle();
    g_layout.color[st][0] = kColorSet | kThemes[i].a;
    if (kStyleColorCount[st] >= 2) g_layout.color[st][1] = kColorSet | kThemes[i].b;
    RefreshVisual(true);
}

// ---- eyedropper: pick a color from anywhere on the screen ----
static bool g_pEye = false;
static unsigned g_pEyeOld = 0;

static bool PScreenColor(unsigned* out) {
    POINT c;
    GetCursorPos(&c);
    HDC dc = GetDC(nullptr);
    if (!dc) return false;
    const COLORREF cr = GetPixel(dc, c.x, c.y);
    ReleaseDC(nullptr, dc);
    if (cr == CLR_INVALID) return false;
    *out = ((unsigned)GetRValue(cr) << 16) | ((unsigned)GetGValue(cr) << 8) | (unsigned)GetBValue(cr);
    return true;
}

static void PanelStartEyedrop() {
    if (!g_panel) return;
    g_pEye = true;
    g_pEyeOld = g_layout.color[PStyle()][PSlot()];
    SetCapture(g_panel);
    g_pToast = L"Click anywhere on screen to pick a color";
}

static void PanelEyeMove() {
    unsigned rgb;
    if (!PScreenColor(&rgb)) return;
    g_layout.color[PStyle()][PSlot()] = kColorSet | rgb;  // live preview on the real clock
    wchar_t t[64];
    wsprintfW(t, L"#%06X  \u00B7  click to pick  \u00B7  Esc cancel", rgb);
    g_pToast = t;
    RefreshVisual(true);
}

static void PanelEyeEnd(bool apply) {
    if (!g_pEye) return;
    g_pEye = false;  // before ReleaseCapture, so WM_CAPTURECHANGED does not undo the pick
    unsigned rgb;
    if (apply && PScreenColor(&rgb)) PanelApplyColor(rgb);
    else {
        g_layout.color[PStyle()][PSlot()] = g_pEyeOld;
        RefreshVisual(true);
    }
    g_pToast.clear();
    if (g_panel && GetCapture() == g_panel) ReleaseCapture();
}

static void PHexChanged() {
    const int st = PStyle(), sl = PSlot();
    if (g_pHexBuf.size() == 6)
        g_layout.color[st][sl] = kColorSet | (unsigned)(wcstoul(g_pHexBuf.c_str(), nullptr, 16) & 0xFFFFFFu);
    else
        g_layout.color[st][sl] = g_pHexOld;
    RefreshVisual(true);
}

static void PHexStart() {
    g_pHexFocus = true;
    g_pHexBuf.clear();
    g_pHexOld = g_layout.color[PStyle()][PSlot()];
}

// keep = true keeps the typed color, but only when all 6 digits are there.
static void PHexEnd(bool keep) {
    if (!g_pHexFocus) return;
    if (!keep || g_pHexBuf.size() != 6) g_layout.color[PStyle()][PSlot()] = g_pHexOld;
    else PRecentAdd(PColorOf(PStyle(), PSlot()));
    g_pHexFocus = false;
    g_pHexBuf.clear();
    RefreshVisual(true);
}

static void PHexAdd(wchar_t c) {
    if (!g_pHexFocus || g_pHexBuf.size() >= 6) return;
    g_pHexBuf += c;
    PHexChanged();
}

static void PHexPaste() {
    if (!g_pHexFocus || !OpenClipboard(g_panel)) return;
    HANDLE h = GetClipboardData(CF_UNICODETEXT);
    const wchar_t* p = h ? (const wchar_t*)GlobalLock(h) : nullptr;
    if (p) {
        while (*p == L' ' || *p == L'#') p++;
        std::wstring s;
        for (; *p && s.size() < 6; p++) {
            wchar_t c = *p;
            if (c >= L'a' && c <= L'f') c -= 32;
            if ((c >= L'0' && c <= L'9') || (c >= L'A' && c <= L'F')) s += c;
            else break;
        }
        GlobalUnlock(h);
        g_pHexBuf = s;
        PHexChanged();
    }
    CloseClipboard();
}

static void PanelPickColor() {
    if (!g_panel) return;
    if (g_pHexFocus) PHexEnd(true);
    const unsigned cur = PColorOf(PStyle(), PSlot());
    CHOOSECOLORW cc = {};
    cc.lStructSize = sizeof(cc);
    cc.hwndOwner = g_panel;
    cc.rgbResult = RGB((cur >> 16) & 255, (cur >> 8) & 255, cur & 255);
    cc.lpCustColors = g_custColors;
    cc.Flags = CC_FULLOPEN | CC_RGBINIT;
    g_picking = true;
    BOOL ok = ChooseColorW(&cc);
    g_picking = false;
    if (ok) {
        PanelApplyColor(((unsigned)GetRValue(cc.rgbResult) << 16) | ((unsigned)GetGValue(cc.rgbResult) << 8) |
                        (unsigned)GetBValue(cc.rgbResult));
    }
    if (g_panelOpen && g_panel) {
        SetForegroundWindow(g_panel);
        SetFocus(g_panel);
    }
}

static void PanelResetColors() {
    const int st = PStyle();
    g_layout.color[st][0] = g_layout.color[st][1] = 0;
    RefreshVisual(true);
}

static void PanelSwapColors() {
    const int st = PStyle();
    if (kStyleColorCount[st] < 2) return;
    const unsigned a = PColorOf(st, 0), b = PColorOf(st, 1);
    g_layout.color[st][0] = kColorSet | b;
    g_layout.color[st][1] = kColorSet | a;
    RefreshVisual(true);
}

// ---- layout sliders ----

static void PSliderRange(int k, int* lo, int* hi) {
    RECT cr = {g_layout.x, g_layout.y, g_layout.x + g_layout.w, g_layout.y + g_layout.h};
    MONITORINFO mi = {sizeof(mi)};
    GetMonitorInfoW(MonitorFromRect(&cr, MONITOR_DEFAULTTONEAREST), &mi);
    switch (k) {
        case 0: *lo = mi.rcMonitor.left; *hi = mi.rcMonitor.right - g_layout.w; break;
        case 1: *lo = mi.rcMonitor.top; *hi = mi.rcMonitor.bottom - g_layout.h; break;
        case 2: *lo = kMinW; *hi = 1600; break;
        default: *lo = kMinH; *hi = 900; break;
    }
    if (*hi <= *lo) *hi = *lo + 1;
}

static int PSliderGet(int k) { return k == 0 ? g_layout.x : (k == 1 ? g_layout.y : (k == 2 ? g_layout.w : g_layout.h)); }

static void PSliderSet(int k, int v) {
    switch (k) {
        case 0: g_layout.x = v; break;
        case 1: g_layout.y = v; break;
        case 2: g_layout.w = Clampi(v, kMinW, kMaxW); break;
        default: g_layout.h = Clampi(v, kMinH, kMaxH); break;
    }
    ApplyClockLayout();
}

static void PHsvUpdate(int px);  // defined with the Colors tab
static void PSliderUpdate(int px) {
    if (g_pSlider < 0) return;
    if (g_pSlider >= 10) {  // 10..12 = hue / saturation / brightness sliders
        PHsvUpdate(px);
        return;
    }
    for (const PItem& it : g_pItems) {
        if (it.id != PI_SLIDER0 + g_pSlider) continue;
        const float lx = px / g_pk - kPS;
        float f = (lx - it.r.left) / (it.r.right - it.r.left);
        f = f < 0.0f ? 0.0f : (f > 1.0f ? 1.0f : f);
        int lo, hi;
        PSliderRange(g_pSlider, &lo, &hi);
        PSliderSet(g_pSlider, lo + (int)(f * (hi - lo) + 0.5f));
        return;
    }
}

// ---- fonts ----

static void PBuildFonts() {
    g_pFonts.clear();
    if (g_customFonts) {
        const UINT32 n = g_customFonts->GetFontFamilyCount();
        for (UINT32 i = 0; i < n; i++) {
            std::wstring s = FamilyName(g_customFonts, i);
            if (!s.empty()) g_pFonts.push_back(s);
        }
    }
    IDWriteFontCollection* sys = nullptr;
    if (g_dw && SUCCEEDED(g_dw->GetSystemFontCollection(&sys)) && sys) {
        const UINT32 n = sys->GetFontFamilyCount();
        for (UINT32 i = 0; i < n; i++) {
            std::wstring s = FamilyName(sys, i);
            if (!s.empty()) g_pFonts.push_back(s);
        }
    }
    SafeRelease(sys);
    std::sort(g_pFonts.begin(), g_pFonts.end(),
              [](const std::wstring& a, const std::wstring& b) { return Lower(a) < Lower(b); });
    g_pFonts.erase(std::unique(g_pFonts.begin(), g_pFonts.end(),
                               [](const std::wstring& a, const std::wstring& b) { return Lower(a) == Lower(b); }),
                   g_pFonts.end());
}

static void PFClamp() {
    const int n = (int)g_pFonts.size();
    g_pFScroll = Clampi(g_pFScroll, 0, n > kFRows ? n - kFRows : 0);
}

static void PFScrollToCurrent() {
    const std::wstring cur = Lower(CustomFontName(g_layout, Clampi(g_pFSlot, 0, 1)));
    for (size_t i = 0; i < g_pFonts.size(); i++) {
        if (Lower(g_pFonts[i]) == cur) {
            g_pFScroll = (int)i - kFRows / 2;
            break;
        }
    }
    PFClamp();
}

static void PanelSelectFont(int row) {
    const int idx = g_pFScroll + row;
    if (g_layout.style != STYLE_CUSTOM || idx < 0 || idx >= (int)g_pFonts.size()) return;
    lstrcpynW(g_layout.font[Clampi(g_pFSlot, 0, 1)], g_pFonts[idx].c_str(), 64);
    RefreshVisual(true);
}

static void PanelResetFonts() {
    if (g_layout.style != STYLE_CUSTOM) return;
    g_layout.font[0][0] = g_layout.font[1][0] = 0;
    RefreshVisual(true);
    PToast(L"Fonts reset");
}

static const std::wstring& FontOfStyle(int st) {
    switch (st) {
        case STYLE_BOLD: return g_settings.boldFont;
        case STYLE_POSTER: return g_settings.posterNumberFont;
        case STYLE_TECH: return g_settings.techBigFont;
        case STYLE_STACK: return g_settings.stackFont;
        case STYLE_SCRIPT: return g_settings.scriptDayFont;
        case STYLE_END4: return g_settings.end4Font;
        default: return g_settings.fontName;
    }
}

static void PanelSetTab(int t) {
    if (g_pHexFocus) PHexEnd(true);
    g_pTab = Clampi(t, 0, kPanelTabs - 1);
    if (g_pTab == 2) {
        if (g_pFonts.empty()) PBuildFonts();
        PFScrollToCurrent();
    }
}

// ---- style / layout actions (they change g_layout live, the real clock shows the result) ----

static void StyleBaseSize(int style, int preset, int* w, int* h) {
    if (style == STYLE_CUSTOM) {
        const int p = Clampi(preset, 0, kCustomPresetCount - 1);
        *w = kPresets[p].w;
        *h = kPresets[p].h;
    } else {
        style = Clampi(style, 0, kStyleCount - 1);
        *w = kStyleDefW[style];
        *h = kStyleDefH[style];
    }
}

// New style: takes that style's proportions, keeps roughly the same visual size and the same center.
static void PanelSetStyle(int s) {
    s = Clampi(s, 0, kStyleCount - 1);
    if (!g_panelOpen || s == g_layout.style) return;
    if (g_pHexFocus) PHexEnd(true);
    int ow, oh, nw, nh;
    StyleBaseSize(g_layout.style, g_layout.preset, &ow, &oh);
    StyleBaseSize(s, g_layout.preset, &nw, &nh);
    const float sc = sqrtf((float)g_layout.w * (float)g_layout.h / ((float)ow * (float)oh));
    const int cxm = g_layout.x + g_layout.w / 2, cym = g_layout.y + g_layout.h / 2;
    g_layout.style = s;
    g_layout.w = Clampi((int)(nw * sc + 0.5f), kMinW, kMaxW);
    g_layout.h = Clampi((int)(nh * sc + 0.5f), kMinH, kMaxH);
    g_layout.x = cxm - g_layout.w / 2;
    g_layout.y = cym - g_layout.h / 2;
    ClampLayoutToScreen(g_layout);
    ApplyClockLayout();
}

static void PanelSetPreset(int idx) {
    if (!g_panelOpen || g_layout.style != STYLE_CUSTOM) return;
    idx = Clampi(idx, 0, kCustomPresetCount - 1);
    const int cur = Clampi(g_layout.preset, 0, kCustomPresetCount - 1);
    if (idx == cur) return;
    const float sc = (float)g_layout.w / (float)kPresets[cur].w;
    const int cxm = g_layout.x + g_layout.w / 2, cym = g_layout.y + g_layout.h / 2;
    g_layout.preset = idx;
    g_layout.w = Clampi((int)(kPresets[idx].w * sc + 0.5f), kMinW, kMaxW);
    g_layout.h = Clampi((int)(kPresets[idx].h * sc + 0.5f), kMinH, kMaxH);
    g_layout.x = cxm - g_layout.w / 2;
    g_layout.y = cym - g_layout.h / 2;
    ClampLayoutToScreen(g_layout);
    ApplyClockLayout();
}

static void PanelCenter() {
    RECT cr = {g_layout.x, g_layout.y, g_layout.x + g_layout.w, g_layout.y + g_layout.h};
    MONITORINFO mi = {sizeof(mi)};
    GetMonitorInfoW(MonitorFromRect(&cr, MONITOR_DEFAULTTONEAREST), &mi);
    g_layout.x = mi.rcWork.left + ((mi.rcWork.right - mi.rcWork.left) - g_layout.w) / 2;
    g_layout.y = mi.rcWork.top + ((mi.rcWork.bottom - mi.rcWork.top) - g_layout.h) / 2;
    ApplyClockLayout();
}

// Same as R in the old editor: default position and size for this style, keeps colors / fonts / weight.
static void PanelResetSize() {
    Layout d = DefaultLayout(g_layout.style, g_layout.preset);
    for (int s = 0; s < kStyleCount; s++) {
        d.color[s][0] = g_layout.color[s][0];
        d.color[s][1] = g_layout.color[s][1];
    }
    d.cweight = g_layout.cweight;
    lstrcpynW(d.font[0], g_layout.font[0], 64);
    lstrcpynW(d.font[1], g_layout.font[1], 64);
    g_layout = d;
    ApplyClockLayout();
}

static void PanelCopy() {
    g_clip = g_layout;
    g_clipOk = true;
    PToast(L"Layout copied");
}

static void PanelPaste() {
    if (!g_clipOk) {
        PToast(L"Nothing copied yet");
        return;
    }
    Layout P = g_clip;
    ClampLayoutToScreen(P);
    g_layout = P;
    ApplyClockLayout();
    PToast(L"Layout pasted - Save to keep it");
}

static void PanelSetDefault() {
    SaveProfile(kDefaultKey, g_layout);
    PToast(L"Saved as the default clock");
}

static void PanelLoadDefault() {
    Layout D;
    if (LoadDefaultLayout(&D)) {
        g_layout = D;
        ApplyClockLayout();
        PToast(L"Default clock loaded - Save to keep it");
    } else {
        PToast(L"No default clock saved yet");
    }
}

// ---- extras ----

static void PanelToggle(int k) {
    bool* p = k == 0 ? &g_settings.use24h
              : k == 1 ? &g_settings.showSeconds
              : k == 2 ? &g_settings.showDate
              : k == 3 ? &g_settings.shadow
                       : &g_settings.sameForAll;
    *p = !*p;
    Wh_SetIntValue(kTogKeys[k], *p ? 1 : 0);
    if (k == 1 && g_ctrl) SetTimer(g_ctrl, TIMER_TICK, TickMs(), nullptr);
    RefreshVisual(true);
}

static void PanelSetAccent(int i) {
    g_accentIdx = Clampi(i, 0, 4);
    Wh_SetIntValue(L"ov_accent", g_accentIdx);
}

static void PanelRestore() {
    for (int k = 0; k < 5; k++) Wh_DeleteValue(kTogKeys[k]);
    Wh_DeleteValue(L"ov_accent");
    LoadSettings();
    if (g_ctrl) SetTimer(g_ctrl, TIMER_TICK, TickMs(), nullptr);
    RefreshVisual(true);
    PToast(L"Windhawk settings restored");
}

// ---- close ----

static void ClosePanel(bool save) {
    if (!g_panelOpen) return;
    if (g_pHexFocus) PHexEnd(save);
    if (g_panel) {
        if (GetCapture() == g_panel) ReleaseCapture();
        KillTimer(g_panel, 1);
        KillTimer(g_panel, 2);
    }
    g_panelOpen = false;  // first: wallpaper switching is allowed again
    g_pDragging = false;
    g_pSlider = -1;
    g_pPress = g_pHover = 0;
    g_pToast.clear();
    if (save) {
        SaveProfile(g_settings.sameForAll ? std::wstring(kDefaultKey) : g_pKey, g_layout);
        Wh_Log(L"Panel: saved layout %d,%d %dx%d style %d for %s", g_layout.x, g_layout.y, g_layout.w, g_layout.h,
               g_layout.style, g_pKey.c_str());
    } else {
        g_layout = g_pBackup;
    }
    if (g_panel) ShowWindow(g_panel, SW_HIDE);
    ApplyClockLayout();
}

// "Drag on screen": close the panel (keeping the changes, not saved yet) and open the old drag editor.
static void PanelToEditor() {
    if (!g_panelOpen) return;
    if (g_pHexFocus) PHexEnd(true);
    if (g_panel) {
        if (GetCapture() == g_panel) ReleaseCapture();
        KillTimer(g_panel, 1);
        KillTimer(g_panel, 2);
        ShowWindow(g_panel, SW_HIDE);
    }
    g_panelOpen = false;
    g_pDragging = false;
    g_pSlider = -1;
    g_pPress = g_pHover = 0;
    g_pToast.clear();
    EnterEditor();
}

// ---- tab drawing ----

static void DrawStyleTab(ID2D1SolidColorBrush* br) {
    const float cx0 = 156.0f, cw = 388.0f;
    PText(L"Style", RF(cx0, 62, cx0 + 200, 84), 12.0f, DWRITE_FONT_WEIGHT_SEMI_BOLD, 0, PBrush(br, 1, 1, 1, 0.5f));

    for (int i = 0; i < kStyleCount; i++) {
        const float x = cx0 + (i % 3) * (120.0f + 14.0f);
        const float y = 90.0f + (i / 3) * (70.0f + 10.0f);
        const D2D1_RECT_F r = RF(x, y, x + 120.0f, y + 70.0f);
        const int id = PI_STYLE0 + i;
        const bool sel = (g_layout.style == i);
        PAdd(r, id);

        if (sel) FillRR(r, 12.0f, ABr(br, 0.14f));
        else FillRR(r, 12.0f, PBrush(br, 1, 1, 1, PDown(id) ? 0.10f : (PHover(id) ? 0.085f : 0.045f)));
        if (sel) StrokeRR(r, 12.0f, ABr(br, 0.95f), 1.5f);
        else StrokeRR(r, 12.0f, PBrush(br, 1, 1, 1, 0.07f), 1.0f);

        unsigned c = sel ? EffectiveColor(0) : g_settings.defColor[i][0];
        ID2D1SolidColorBrush* pb = PBrush(br, ((c >> 16) & 255) / 255.0f, ((c >> 8) & 255) / 255.0f,
                                          (c & 255) / 255.0f, 1.0f);
        DrawPreviewSample(i, x + 60.0f, y + 27.0f, 96.0f, pb);

        wchar_t num[4];
        wsprintfW(num, L"%d", i + 1);
        PText(num, RF(x + 9, y + 4, x + 30, y + 18), 10.0f, DWRITE_FONT_WEIGHT_NORMAL, 0, PBrush(br, 1, 1, 1, 0.35f));
        PText(kStyleNames[i], RF(x, y + 48, x + 120, y + 66), 11.5f,
              sel ? DWRITE_FONT_WEIGHT_SEMI_BOLD : DWRITE_FONT_WEIGHT_NORMAL, 1,
              PBrush(br, 1, 1, 1, sel ? 1.0f : 0.8f));
    }

    if (g_layout.style == STYLE_CUSTOM) {
        PText(L"Layout", RF(cx0, 334, cx0 + 200, 354), 12.0f, DWRITE_FONT_WEIGHT_SEMI_BOLD, 0, PBrush(br, 1, 1, 1, 0.5f));
        const int n = kCustomPresetCount;
        const float pw = (cw - (n - 1) * 8.0f) / n;
        for (int i = 0; i < n; i++) {
            const float x = cx0 + i * (pw + 8.0f);
            DrawChip(br, RF(x, 358, x + pw, 386), kPresets[i].name, g_layout.preset == i, PI_PRESET0 + i);
        }
        PText(L"Weight", RF(cx0, 394, cx0 + 200, 414), 12.0f, DWRITE_FONT_WEIGHT_SEMI_BOLD, 0, PBrush(br, 1, 1, 1, 0.5f));
        const float ww = (cw - 3 * 8.0f) / 4.0f;
        for (int i = 0; i < 4; i++) {
            const float x = cx0 + i * (ww + 8.0f);
            DrawChip(br, RF(x, 418, x + ww, 446), kWeightNames[i], Clampi(g_layout.cweight, 0, 3) == i,
                     PI_WEIGHT0 + i);
        }
    } else {
        PText(L"Pick Custom for layouts, weights and fonts.", RF(cx0, 332, cx0 + cw, 352), 11.5f,
              DWRITE_FONT_WEIGHT_NORMAL, 0, PBrush(br, 1, 1, 1, 0.45f));
        wchar_t buf[64];
        wsprintfW(buf, L"Clock size  %d \u00D7 %d px", g_layout.w, g_layout.h);
        PText(buf, RF(cx0, 352, cx0 + cw, 372), 11.5f, DWRITE_FONT_WEIGHT_NORMAL, 0, PBrush(br, 1, 1, 1, 0.45f));
    }
}

static void DrawHsvSlider(ID2D1SolidColorBrush* br, float y, const wchar_t* label, int k, float f,
                          const unsigned* cols, int nc, unsigned thumb, const wchar_t* val) {
    const float cx0 = 156.0f, cw = 388.0f;
    const float x0 = cx0 + 34.0f, x1 = cx0 + cw - 44.0f, my = y + 12.0f;
    const int id = PI_HSV0 + k;
    PAdd(RF(x0 - 4.0f, y, x1 + 4.0f, y + 24.0f), id);

    PText(label, RF(cx0, y, cx0 + 32, y + 24), 11.5f, DWRITE_FONT_WEIGHT_NORMAL, 0, PBrush(br, 1, 1, 1, 0.6f));

    D2D1_GRADIENT_STOP gs[8];
    for (int i = 0; i < nc; i++) {
        gs[i].position = nc > 1 ? (float)i / (float)(nc - 1) : 0.0f;
        gs[i].color = D2D1_COLOR_F{((cols[i] >> 16) & 255) / 255.0f, ((cols[i] >> 8) & 255) / 255.0f,
                                   (cols[i] & 255) / 255.0f, 1.0f};
    }
    ID2D1GradientStopCollection* coll = nullptr;
    ID2D1LinearGradientBrush* gb = nullptr;
    if (SUCCEEDED(g_rt->CreateGradientStopCollection(gs, (UINT32)nc, &coll)) && coll) {
        D2D1_LINEAR_GRADIENT_BRUSH_PROPERTIES lp;
        lp.startPoint = D2D1::Point2F(x0, 0.0f);
        lp.endPoint = D2D1::Point2F(x1, 0.0f);
        g_rt->CreateLinearGradientBrush(lp, coll, &gb);
    }
    if (gb) FillRR(RF(x0, my - 5.0f, x1, my + 5.0f), 5.0f, gb);
    SafeRelease(gb);
    SafeRelease(coll);
    StrokeRR(RF(x0, my - 5.0f, x1, my + 5.0f), 5.0f, PBrush(br, 1, 1, 1, 0.12f), 1.0f);

    const float tx = x0 + f * (x1 - x0);
    const bool act = (g_pSlider == 10 + k) || PHover(id);
    FillCircle(tx, my, act ? 10.0f : 9.0f, PBrush(br, 0, 0, 0, 0.35f));
    FillCircle(tx, my, act ? 9.0f : 8.0f, PBrush(br, 1, 1, 1, 1.0f));
    FillCircle(tx, my, 6.0f, PBrush(br, ((thumb >> 16) & 255) / 255.0f, ((thumb >> 8) & 255) / 255.0f,
                                    (thumb & 255) / 255.0f, 1.0f));

    PText(val, RF(cx0 + cw - 40, y, cx0 + cw, y + 24), 11.5f, DWRITE_FONT_WEIGHT_SEMI_BOLD, 2, PBrush(br, 1, 1, 1, 0.85f));
}

static void DrawColorsTab(ID2D1SolidColorBrush* br) {
    const float cx0 = 156.0f, cw = 388.0f;
    const int st = PStyle(), n = kStyleColorCount[st], sl = PSlot();
    const unsigned cur = PColorOf(st, sl);
    wchar_t buf[96];
    PEnsureHsv();
    auto cb = [&](unsigned c, float a) {
        return PBrush(br, ((c >> 16) & 255) / 255.0f, ((c >> 8) & 255) / 255.0f, (c & 255) / 255.0f, a);
    };

    // 1) color slots
    const float cardW = (cw - (n - 1) * 10.0f) / n;
    for (int j = 0; j < n; j++) {
        const float x = cx0 + j * (cardW + 10.0f);
        const D2D1_RECT_F r = RF(x, 60, x + cardW, 104);
        const int id = PI_COLSLOT0 + j;
        PAdd(r, id);
        if (j == sl) FillRR(r, 12.0f, ABr(br, 0.14f));
        else FillRR(r, 12.0f, PBrush(br, 1, 1, 1, PHover(id) ? 0.085f : 0.045f));
        if (j == sl) StrokeRR(r, 12.0f, ABr(br, 0.95f), 1.5f);
        else StrokeRR(r, 12.0f, PBrush(br, 1, 1, 1, 0.07f), 1.0f);
        const unsigned c = PColorOf(st, j);
        FillCircle(x + 24.0f, 82.0f, 12.0f, cb(c, 1.0f));
        StrokeCircle(x + 24.0f, 82.0f, 12.0f, PBrush(br, 1, 1, 1, 0.25f), 1.0f);
        PText(kStyleColorNames[st][j], RF(x + 44, 62, x + cardW - 6, 82), 12.5f, DWRITE_FONT_WEIGHT_SEMI_BOLD, 0,
              PBrush(br, 1, 1, 1, 0.92f));
        wsprintfW(buf, L"#%06X", c);
        PText(buf, RF(x + 44, 82, x + cardW - 6, 102), 11.0f, DWRITE_FONT_WEIGHT_NORMAL, 0, PBrush(br, 1, 1, 1, 0.5f));
    }

    // 2) hue / saturation / brightness
    {
        const unsigned hueCols[7] = {0xFF0000, 0xFFFF00, 0x00FF00, 0x00FFFF, 0x0000FF, 0xFF00FF, 0xFF0000};
        const unsigned satCols[2] = {HsvToRgb(g_pHue, 0.0f, 1.0f), HsvToRgb(g_pHue, 1.0f, 1.0f)};
        const unsigned valCols[2] = {0x000000u, HsvToRgb(g_pHue, g_pSat, 1.0f)};
        wchar_t v[16];
        wsprintfW(v, L"%d\u00B0", (int)(g_pHue + 0.5f));
        DrawHsvSlider(br, 114, L"Hue", 0, g_pHue / 360.0f, hueCols, 7, HsvToRgb(g_pHue, 1.0f, 1.0f), v);
        wsprintfW(v, L"%d", (int)(g_pSat * 100.0f + 0.5f));
        lstrcatW(v, L"%");
        DrawHsvSlider(br, 140, L"Sat", 1, g_pSat, satCols, 2, cur, v);
        wsprintfW(v, L"%d", (int)(g_pVal * 100.0f + 0.5f));
        lstrcatW(v, L"%");
        DrawHsvSlider(br, 166, L"Bright", 2, g_pVal, valCols, 2, cur, v);
    }

    // 3) hex + tools
    {
        const D2D1_RECT_F r = RF(cx0, 198, cx0 + 92, 230);
        PAdd(r, PI_HEX);
        FillRR(r, 10.0f, PBrush(br, 0, 0, 0, 0.30f));
        if (g_pHexFocus) StrokeRR(r, 10.0f, ABr(br, 0.95f), 1.5f);
        else StrokeRR(r, 10.0f, PBrush(br, 1, 1, 1, PHover(PI_HEX) ? 0.22f : 0.10f), 1.0f);
        if (g_pHexFocus) {
            wchar_t shown[8];
            for (int i = 0; i < 6; i++) shown[i] = i < (int)g_pHexBuf.size() ? g_pHexBuf[i] : L'_';
            shown[6] = 0;
            wsprintfW(buf, L"#%s", shown);
        } else {
            wsprintfW(buf, L"#%06X", cur);
        }
        PTextF(buf, RF(cx0 + 10, 198, cx0 + 90, 230), 13.0f, std::wstring(L"Consolas"), DWRITE_FONT_WEIGHT_NORMAL, 0,
               PBrush(br, 1, 1, 1, g_pHexFocus ? 1.0f : 0.85f));

        const float bw = 67.0f, gap = 6.0f;
        float x = cx0 + 100.0f;
        DrawButton(br, RF(x, 198, x + bw, 230), L"Eyedrop", PI_EYE, g_pEye);
        x += bw + gap;
        DrawButton(br, RF(x, 198, x + bw, 230), L"Windows", PI_PICKER);
        x += bw + gap;
        DrawButton(br, RF(x, 198, x + bw, 230), L"Reset", PI_RESETCOL);
        x += bw + gap;
        if (n >= 2) DrawButton(br, RF(x, 198, x + bw, 230), L"Swap", PI_SWAPCOL);
    }

    // 4) themes
    {
        int hov = -1;
        if (g_pHover >= PI_THEME0 && g_pHover < PI_THEME0 + kThemeCount) hov = g_pHover - PI_THEME0;
        if (hov >= 0) wsprintfW(buf, L"Themes  \u00B7  %s", kThemes[hov].name);
        else wsprintfW(buf, L"Themes");
        PText(buf, RF(cx0, 240, cx0 + cw, 258), 12.0f, DWRITE_FONT_WEIGHT_SEMI_BOLD, 0, PBrush(br, 1, 1, 1, 0.5f));
        const float step = (cw - 40.0f) / (float)(kThemeCount - 1);
        for (int i = 0; i < kThemeCount; i++) {
            const float x = cx0 + i * step;
            const D2D1_RECT_F r = RF(x, 260, x + 40, 286);
            const int id = PI_THEME0 + i;
            PAdd(r, id);
            g_rt->PushAxisAlignedClip(RF(x, 260, x + 20, 286), D2D1_ANTIALIAS_MODE_PER_PRIMITIVE);
            FillRR(r, 8.0f, cb(kThemes[i].a, 1.0f));
            g_rt->PopAxisAlignedClip();
            g_rt->PushAxisAlignedClip(RF(x + 20, 260, x + 40, 286), D2D1_ANTIALIAS_MODE_PER_PRIMITIVE);
            FillRR(r, 8.0f, cb(n >= 2 ? kThemes[i].b : kThemes[i].a, 1.0f));
            g_rt->PopAxisAlignedClip();
            const bool on = (PColorOf(st, 0) == kThemes[i].a) && (n < 2 || PColorOf(st, 1) == kThemes[i].b);
            if (on) StrokeRR(RF(x - 2, 258, x + 42, 288), 10.0f, ABr(br, 1.0f), 2.0f);
            else StrokeRR(r, 8.0f, PBrush(br, 1, 1, 1, PHover(id) ? 0.6f : 0.15f), 1.0f);
        }
    }

    // 5) palette
    PText(L"Colors", RF(cx0, 296, cx0 + cw, 314), 12.0f, DWRITE_FONT_WEIGHT_SEMI_BOLD, 0, PBrush(br, 1, 1, 1, 0.5f));
    const float step = (cw - 28.0f) / 11.0f;
    for (int i = 0; i < 36; i++) {
        const float x = cx0 + (i % 12) * step;
        const float y = 318.0f + (i / 12) * 28.0f;
        const D2D1_RECT_F r = RF(x, y, x + 28, y + 24);
        const int id = PI_PAL0 + i;
        PAdd(r, id);
        FillRR(r, 7.0f, cb(kPalette[i], 1.0f));
        if (kPalette[i] == cur) StrokeRR(RF(x - 2, y - 2, x + 30, y + 26), 9.0f, ABr(br, 1.0f), 2.0f);
        else StrokeRR(r, 7.0f, PBrush(br, 1, 1, 1, PHover(id) ? 0.6f : 0.15f), 1.0f);
    }

    // 6) recent
    PText(L"Recent", RF(cx0, 404, cx0 + cw, 422), 12.0f, DWRITE_FONT_WEIGHT_SEMI_BOLD, 0, PBrush(br, 1, 1, 1, 0.5f));
    for (int i = 0; i < 8; i++) {
        const float x = cx0 + i * step;
        const D2D1_RECT_F r = RF(x, 424, x + 28, 448);
        if (i < g_pRecentN) {
            const int id = PI_RECENT0 + i;
            PAdd(r, id);
            FillRR(r, 7.0f, cb(g_pRecent[i], 1.0f));
            if (g_pRecent[i] == cur) StrokeRR(RF(x - 2, 422, x + 30, 450), 9.0f, ABr(br, 1.0f), 2.0f);
            else StrokeRR(r, 7.0f, PBrush(br, 1, 1, 1, PHover(id) ? 0.6f : 0.15f), 1.0f);
        } else {
            StrokeRR(r, 7.0f, PBrush(br, 1, 1, 1, 0.07f), 1.0f);
        }
    }
}

static void DrawFontsTab(ID2D1SolidColorBrush* br) {
    const float cx0 = 156.0f, cw = 388.0f;
    wchar_t buf[160];

    if (g_layout.style != STYLE_CUSTOM) {
        PText(L"Fonts", RF(cx0, 62, cx0 + cw, 92), 20.0f, DWRITE_FONT_WEIGHT_SEMI_BOLD, 0, PBrush(br, 1, 1, 1, 0.9f));
        wsprintfW(buf, L"The %s style uses:", kStyleNames[PStyle()]);
        PText(buf, RF(cx0, 104, cx0 + cw, 126), 12.5f, DWRITE_FONT_WEIGHT_NORMAL, 0, PBrush(br, 1, 1, 1, 0.6f));
        PTextF(FontOfStyle(PStyle()).c_str(), RF(cx0, 128, cx0 + cw, 170), 26.0f, FontOfStyle(PStyle()),
               DWRITE_FONT_WEIGHT_NORMAL, 0, PBrush(br, 1, 1, 1, 0.95f));
        PText(L"That font comes from the Windhawk settings of this mod.", RF(cx0, 184, cx0 + cw, 204), 11.5f,
              DWRITE_FONT_WEIGHT_NORMAL, 0, PBrush(br, 1, 1, 1, 0.45f));
        PText(L"Fonts picked here are saved per wallpaper, for the Custom style.", RF(cx0, 204, cx0 + cw, 224), 11.5f,
              DWRITE_FONT_WEIGHT_NORMAL, 0, PBrush(br, 1, 1, 1, 0.45f));
        DrawButton(br, RF(cx0, 244, cx0 + 200, 280), L"Switch to Custom style", PI_GOCUSTOM, true);
        return;
    }

    static const wchar_t* const slotNames[2] = {L"Main font", L"Small font"};
    for (int s = 0; s < 2; s++) {
        const float x = cx0 + s * 158.0f;
        const D2D1_RECT_F r = RF(x, 64, x + 150, 108);
        const int id = PI_FSLOT0 + s;
        const bool sel = (g_pFSlot == s);
        PAdd(r, id);
        if (sel) FillRR(r, 10.0f, ABr(br, 0.14f));
        else FillRR(r, 10.0f, PBrush(br, 1, 1, 1, PHover(id) ? 0.085f : 0.045f));
        if (sel) StrokeRR(r, 10.0f, ABr(br, 0.95f), 1.5f);
        else StrokeRR(r, 10.0f, PBrush(br, 1, 1, 1, 0.07f), 1.0f);
        PText(slotNames[s], RF(x + 10, 67, x + 140, 83), 10.5f, DWRITE_FONT_WEIGHT_NORMAL, 0, PBrush(br, 1, 1, 1, 0.5f));
        const std::wstring cur = CustomFontName(g_layout, s);
        PTextF(cur.c_str(), RF(x + 10, 83, x + 140, 106), 14.0f, cur, DWRITE_FONT_WEIGHT_NORMAL, 0,
               PBrush(br, 1, 1, 1, 0.95f));
    }
    DrawButton(br, RF(cx0 + 318, 64, cx0 + 388, 108), L"Reset", PI_FRESET);

    const D2D1_RECT_F box = RF(cx0, 118, cx0 + cw, 436);
    FillRR(box, 12.0f, PBrush(br, 0, 0, 0, 0.22f));
    StrokeRR(box, 12.0f, PBrush(br, 1, 1, 1, 0.07f), 1.0f);

    const int n = (int)g_pFonts.size();
    const std::wstring curLow = Lower(CustomFontName(g_layout, Clampi(g_pFSlot, 0, 1)));
    for (int i = 0; i < kFRows; i++) {
        const int idx = g_pFScroll + i;
        if (idx >= n) break;
        const float y = 124.0f + i * 30.0f;
        const D2D1_RECT_F r = RF(cx0 + 6, y, cx0 + cw - 16, y + 28);
        const int id = PI_FROW0 + i;
        PAdd(r, id);
        const bool sel = (Lower(g_pFonts[idx]) == curLow);
        if (sel) FillRR(r, 8.0f, ABr(br, 0.18f));
        else if (PHover(id)) FillRR(r, 8.0f, PBrush(br, 1, 1, 1, PDown(id) ? 0.10f : 0.06f));
        PTextF(g_pFonts[idx].c_str(), RF(cx0 + 16, y, cx0 + cw - 24, y + 28), 15.0f, g_pFonts[idx],
               DWRITE_FONT_WEIGHT_NORMAL, 0, PBrush(br, 1, 1, 1, sel ? 1.0f : 0.85f));
    }
    if (n > kFRows) {
        const float trackT = 124.0f, trackH = 300.0f;
        const float th = std::max(24.0f, trackH * kFRows / n);
        const float ty = trackT + (trackH - th) * g_pFScroll / (float)(n - kFRows);
        FillRR(RF(cx0 + cw - 11, ty, cx0 + cw - 7, ty + th), 2.0f, PBrush(br, 1, 1, 1, 0.30f));
    }
    wsprintfW(buf, L"%d fonts  \u00B7  scroll with the mouse wheel", n);
    PText(buf, RF(cx0, 440, cx0 + cw, 458), 11.0f, DWRITE_FONT_WEIGHT_NORMAL, 0, PBrush(br, 1, 1, 1, 0.4f));
}

static void DrawSlider(ID2D1SolidColorBrush* br, float y, const wchar_t* label, int k) {
    const float cx0 = 156.0f, cw = 388.0f;
    int lo, hi;
    PSliderRange(k, &lo, &hi);
    const int v = PSliderGet(k);
    float f = (float)(v - lo) / (float)(hi - lo);
    f = f < 0.0f ? 0.0f : (f > 1.0f ? 1.0f : f);

    PText(label, RF(cx0, y, cx0 + 52, y + 32), 12.5f, DWRITE_FONT_WEIGHT_NORMAL, 0, PBrush(br, 1, 1, 1, 0.7f));
    const float x0 = cx0 + 62.0f, x1 = cx0 + cw - 64.0f, my = y + 16.0f;
    const int id = PI_SLIDER0 + k;
    PAdd(RF(x0, y + 2, x1, y + 30), id);
    FillRR(RF(x0, my - 2, x1, my + 2), 2.0f, PBrush(br, 1, 1, 1, 0.14f));
    const float tx = x0 + f * (x1 - x0);
    FillRR(RF(x0, my - 2, tx, my + 2), 2.0f, ABr(br, 0.9f));
    const bool act = (g_pSlider == k) || PHover(id);
    FillCircle(tx, my, act ? 9.0f : 8.0f, PBrush(br, 1, 1, 1, 1.0f));
    StrokeCircle(tx, my, act ? 9.0f : 8.0f, ABr(br, 1.0f), 2.0f);

    wchar_t buf[24];
    wsprintfW(buf, L"%d", v);
    PText(buf, RF(cx0 + cw - 58, y, cx0 + cw, y + 32), 12.5f, DWRITE_FONT_WEIGHT_SEMI_BOLD, 2, PBrush(br, 1, 1, 1, 0.9f));
}

static void DrawLayoutTab(ID2D1SolidColorBrush* br) {
    const float cx0 = 156.0f, cw = 388.0f;
    static const wchar_t* const names[4] = {L"X", L"Y", L"Width", L"Height"};
    for (int k = 0; k < 4; k++) DrawSlider(br, 66.0f + k * 38.0f, names[k], k);

    const float bw = (cw - 16.0f) / 3.0f;
    DrawButton(br, RF(cx0, 226, cx0 + bw, 260), L"Drag on screen", PI_DRAG, true);
    DrawButton(br, RF(cx0 + bw + 8, 226, cx0 + 2 * bw + 8, 260), L"Center", PI_CENTER);
    DrawButton(br, RF(cx0 + 2 * bw + 16, 226, cx0 + cw, 260), L"Reset", PI_RESETSIZE);

    wchar_t buf[128];
    if (g_clipOk)
        wsprintfW(buf, L"Clipboard  \u00B7  copied: %s %d \u00D7 %d", kStyleNames[Clampi(g_clip.style, 0, kStyleCount - 1)],
                  g_clip.w, g_clip.h);
    else
        wsprintfW(buf, L"Clipboard  \u00B7  nothing copied yet");
    PText(buf, RF(cx0, 274, cx0 + cw, 296), 12.0f, DWRITE_FONT_WEIGHT_SEMI_BOLD, 0, PBrush(br, 1, 1, 1, 0.5f));
    DrawButton(br, RF(cx0, 300, cx0 + 190, 334), L"Copy layout", PI_COPY);
    DrawButton(br, RF(cx0 + 198, 300, cx0 + cw, 334), L"Paste layout", PI_PASTE);

    PText(L"Default clock", RF(cx0, 348, cx0 + cw, 370), 12.0f, DWRITE_FONT_WEIGHT_SEMI_BOLD, 0, PBrush(br, 1, 1, 1, 0.5f));
    DrawButton(br, RF(cx0, 374, cx0 + 190, 408), L"Set as default", PI_SETDEF);
    DrawButton(br, RF(cx0 + 198, 374, cx0 + cw, 408), L"Load default", PI_LOADDEF);

    PText(L"Drag on screen opens the drag editor. Save in it, or Esc.", RF(cx0, 420, cx0 + cw, 440), 11.0f,
          DWRITE_FONT_WEIGHT_NORMAL, 0, PBrush(br, 1, 1, 1, 0.4f));
}

static void DrawExtrasTab(ID2D1SolidColorBrush* br) {
    const float cx0 = 156.0f, cw = 388.0f;
    const bool vals[5] = {g_settings.use24h, g_settings.showSeconds, g_settings.showDate, g_settings.shadow,
                          g_settings.sameForAll};
    for (int k = 0; k < 5; k++) DrawToggle(br, 64.0f + k * 38.0f, kTogNames[k], vals[k], PI_TOG0 + k);

    PText(L"Accent color", RF(cx0, 262, cx0 + 200, 282), 12.0f, DWRITE_FONT_WEIGHT_SEMI_BOLD, 0, PBrush(br, 1, 1, 1, 0.5f));
    for (int i = 0; i < 5; i++) {
        const float x = cx0 + 4.0f + i * 46.0f;
        const int id = PI_ACC0 + i;
        PAdd(RF(x, 286, x + 28, 314), id);
        const float* c = kAccents[i];
        FillCircle(x + 14.0f, 300.0f, 12.0f, PBrush(br, c[0], c[1], c[2], 1.0f));
        if (i == g_accentIdx) StrokeCircle(x + 14.0f, 300.0f, 16.0f, PBrush(br, 1, 1, 1, 0.9f), 2.0f);
        else if (PHover(id)) StrokeCircle(x + 14.0f, 300.0f, 15.0f, PBrush(br, 1, 1, 1, 0.4f), 1.5f);
    }

    DrawButton(br, RF(cx0, 338, cx0 + 220, 372), L"Restore Windhawk settings", PI_RESTORE);
    PText(L"These toggles override the Windhawk settings of the mod", RF(cx0, 384, cx0 + cw, 404), 11.0f,
          DWRITE_FONT_WEIGHT_NORMAL, 0, PBrush(br, 1, 1, 1, 0.4f));
    PText(L"until you press Restore. They apply to every wallpaper.", RF(cx0, 402, cx0 + cw, 422), 11.0f,
          DWRITE_FONT_WEIGHT_NORMAL, 0, PBrush(br, 1, 1, 1, 0.4f));
}

static void DrawPanel() {
    const float W = (float)kPW, H = (float)kPH;
    ID2D1SolidColorBrush* br = MakeBrush(1, 1, 1, 1);
    if (!br) return;

    // soft shadow
    for (int i = 1; i <= 14; i++) {
        const float e = (float)i;
        D2D1_ROUNDED_RECT sr = {RF(-e, -e + 5.0f, W + e, H + e + 5.0f), 16.0f + e, 16.0f + e};
        g_rt->DrawRoundedRectangle(&sr, PBrush(br, 0, 0, 0, 0.045f * (1.0f - e / 15.0f)), 1.6f);
    }

    // glass card
    FillRR(RF(0, 0, W, H), 16.0f, PBrush(br, 0.066f, 0.070f, 0.090f, 0.95f));
    StrokeRR(RF(0, 0, W, H), 16.0f, PBrush(br, 1, 1, 1, 0.10f), 1.0f);

    // sidebar background + divider lines
    FillR(RF(1, (float)kPTitleH + 1, (float)kPSideW, H - kPFootH), PBrush(br, 0, 0, 0, 0.18f));
    FillR(RF((float)kPSideW, (float)kPTitleH + 1, (float)kPSideW + 1, H - kPFootH), PBrush(br, 1, 1, 1, 0.06f));
    FillR(RF(1, (float)kPTitleH, W - 1, (float)kPTitleH + 1), PBrush(br, 1, 1, 1, 0.07f));
    FillR(RF(1, H - kPFootH, W - 1, H - kPFootH + 1), PBrush(br, 1, 1, 1, 0.07f));

    // title bar (first item, so the buttons on top of it win the hit test)
    PAdd(RF(0, 0, W, (float)kPTitleH), PI_TITLE);
    FillCircle(28.0f, 26.0f, 5.0f, ABr(br, 1.0f));
    PText(L"Desktop Clock", RF(44, 0, 200, (float)kPTitleH), 15.0f, DWRITE_FONT_WEIGHT_SEMI_BOLD, 0, PBrush(br, 1, 1, 1, 0.95f));
    PText(L"Settings", RF(152, 0, 260, (float)kPTitleH), 12.0f, DWRITE_FONT_WEIGHT_NORMAL, 0, PBrush(br, 1, 1, 1, 0.38f));

    // close button
    {
        const D2D1_RECT_F r = RF(W - 46, 12, W - 18, 40);
        PAdd(r, PI_CLOSE);
        if (PHover(PI_CLOSE)) FillRR(r, 14.0f, PBrush(br, 0.93f, 0.30f, 0.33f, PDown(PI_CLOSE) ? 0.95f : 0.75f));
        const float cx = W - 32, cy = 26;
        ID2D1SolidColorBrush* xb = PBrush(br, 1, 1, 1, 0.85f);
        g_rt->DrawLine(D2D1::Point2F(cx - 5, cy - 5), D2D1::Point2F(cx + 5, cy + 5), xb, 1.6f);
        g_rt->DrawLine(D2D1::Point2F(cx - 5, cy + 5), D2D1::Point2F(cx + 5, cy - 5), xb, 1.6f);
    }

    // sidebar tabs
    for (int i = 0; i < kPanelTabs; i++) {
        const float ty = (float)kPTitleH + 14.0f + i * 44.0f;
        const D2D1_RECT_F r = RF(12, ty, (float)kPSideW - 12, ty + 38);
        const int id = PI_TAB0 + i;
        const bool act = (g_pTab == i);
        PAdd(r, id);
        if (act) {
            FillRR(r, 10.0f, ABr(br, 0.16f));
            FillRR(RF(12, ty + 9, 15, ty + 29), 1.5f, ABr(br, 1.0f));
        } else if (PHover(id)) {
            FillRR(r, 10.0f, PBrush(br, 1, 1, 1, PDown(id) ? 0.10f : 0.06f));
        }
        PText(kPanelTabNames[i], RF(30, ty, (float)kPSideW - 12, ty + 38), 13.0f,
              act ? DWRITE_FONT_WEIGHT_SEMI_BOLD : DWRITE_FONT_WEIGHT_NORMAL, 0, PBrush(br, 1, 1, 1, act ? 1.0f : 0.62f));
    }

    // content
    switch (g_pTab) {
        case 0: DrawStyleTab(br); break;
        case 1: DrawColorsTab(br); break;
        case 2: DrawFontsTab(br); break;
        case 3: DrawLayoutTab(br); break;
        default: DrawExtrasTab(br); break;
    }

    // footer
    {
        const float fy = H - kPFootH;
        if (!g_pToast.empty())
            PText(g_pToast.c_str(), RF(20, fy, W - 230, H), 12.0f, DWRITE_FONT_WEIGHT_SEMI_BOLD, 0, ABr(br, 1.0f));
        else
            PText(L"Esc  cancel   \u00B7   Enter  save   \u00B7   Tab  next tab", RF(20, fy, W - 230, H), 11.0f,
                  DWRITE_FONT_WEIGHT_NORMAL, 0, PBrush(br, 1, 1, 1, 0.38f));
        DrawButton(br, RF(W - 218, fy + 13, W - 122, fy + 47), L"Cancel", PI_CANCEL);
        DrawButton(br, RF(W - 112, fy + 13, W - 16, fy + 47), L"Save", PI_SAVE, true);
    }

    br->Release();
}

static void PaintPanel() {
    if (!g_panel || !g_panelOpen || !EnsureGraphics()) return;
    const int bw = (int)((kPW + 2 * kPS) * g_pk + 0.5f);
    const int bh = (int)((kPH + 2 * kPS) * g_pk + 0.5f);
    Frame f;
    if (!CreateFrame(f, bw, bh)) return;

    const float ease = 1.0f - powf(1.0f - g_pAnim, 3.0f);  // open animation: fade + slide in from the right
    RECT rc = {0, 0, bw, bh};
    if (SUCCEEDED(g_rt->BindDC(f.dc, &rc))) {
        g_rt->BeginDraw();
        g_rt->SetTextAntialiasMode(D2D1_TEXT_ANTIALIAS_MODE_GRAYSCALE);
        D2D1_COLOR_F clear = {0, 0, 0, 0};
        g_rt->Clear(&clear);
        g_rt->SetTransform(D2D1::Matrix3x2F::Translation((float)kPS + (1.0f - ease) * 18.0f, (float)kPS) *
                           D2D1::Matrix3x2F::Scale(D2D1::SizeF(g_pk, g_pk)));
        g_pItems.clear();
        DrawPanel();
        g_rt->SetTransform(D2D1::Matrix3x2F::Identity());
        HRESULT hr = g_rt->EndDraw();
        if (hr == kRecreateTarget) SafeRelease(g_rt);

        BLENDFUNCTION bf = {AC_SRC_OVER, 0, (BYTE)(255.0f * ease + 0.5f), AC_SRC_ALPHA};
        POINT src = {0, 0};
        SIZE sz = {bw, bh};
        UpdateLayeredWindow(g_panel, nullptr, nullptr, &sz, f.dc, &src, 0, &bf, ULW_ALPHA);
    }
    DestroyFrame(f);
}

static int PanelHit(int px, int py) {
    const float lx = px / g_pk - kPS, ly = py / g_pk - kPS;
    for (int i = (int)g_pItems.size() - 1; i >= 0; i--) {
        const D2D1_RECT_F& r = g_pItems[i].r;
        if (lx >= r.left && lx < r.right && ly >= r.top && ly < r.bottom) return g_pItems[i].id;
    }
    return PI_NONE;
}

static void PanelClick(int id) {
    if (id != PI_HEX && g_pHexFocus) PHexEnd(true);
    if (id == PI_CLOSE || id == PI_CANCEL) ClosePanel(false);
    else if (id == PI_SAVE) ClosePanel(true);
    else if (id >= PI_TAB0 && id < PI_TAB0 + kPanelTabs) PanelSetTab(id - PI_TAB0);
    else if (id >= PI_STYLE0 && id < PI_STYLE0 + kStyleCount) PanelSetStyle(id - PI_STYLE0);
    else if (id >= PI_PRESET0 && id < PI_PRESET0 + kCustomPresetCount) PanelSetPreset(id - PI_PRESET0);
    else if (id >= PI_WEIGHT0 && id < PI_WEIGHT0 + 4) {
        if (g_layout.style == STYLE_CUSTOM) {
            g_layout.cweight = id - PI_WEIGHT0;
            RefreshVisual(true);
        }
    }
    else if (id >= PI_COLSLOT0 && id < PI_COLSLOT0 + 2) g_pSlot = id - PI_COLSLOT0;
    else if (id == PI_HEX) { if (!g_pHexFocus) PHexStart(); }
    else if (id == PI_PICKER) PanelPickColor();
    else if (id == PI_RESETCOL) PanelResetColors();
    else if (id == PI_SWAPCOL) PanelSwapColors();
    else if (id == PI_EYE) PanelStartEyedrop();
    else if (id >= PI_PAL0 && id < PI_PAL0 + 36) PanelApplyColor(kPalette[id - PI_PAL0]);
    else if (id >= PI_THEME0 && id < PI_THEME0 + kThemeCount) PanelApplyTheme(id - PI_THEME0);
    else if (id >= PI_RECENT0 && id < PI_RECENT0 + 8) {
        if (id - PI_RECENT0 < g_pRecentN) PanelApplyColor(g_pRecent[id - PI_RECENT0]);
    }
    else if (id >= PI_FSLOT0 && id < PI_FSLOT0 + 2) { g_pFSlot = id - PI_FSLOT0; PFScrollToCurrent(); }
    else if (id >= PI_FROW0 && id < PI_FROW0 + kFRows) PanelSelectFont(id - PI_FROW0);
    else if (id == PI_FRESET) PanelResetFonts();
    else if (id == PI_GOCUSTOM) PanelSetStyle(STYLE_CUSTOM);
    else if (id == PI_DRAG) PanelToEditor();
    else if (id == PI_CENTER) PanelCenter();
    else if (id == PI_RESETSIZE) PanelResetSize();
    else if (id == PI_COPY) PanelCopy();
    else if (id == PI_PASTE) PanelPaste();
    else if (id == PI_SETDEF) PanelSetDefault();
    else if (id == PI_LOADDEF) PanelLoadDefault();
    else if (id >= PI_TOG0 && id < PI_TOG0 + 5) PanelToggle(id - PI_TOG0);
    else if (id >= PI_ACC0 && id < PI_ACC0 + 5) PanelSetAccent(id - PI_ACC0);
    else if (id == PI_RESTORE) PanelRestore();
}

static LRESULT CALLBACK PanelProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    switch (msg) {
        case WM_ERASEBKGND:
            return 1;
        case WM_MOUSEACTIVATE:
            return MA_ACTIVATE;
        case WM_SETCURSOR:
            if (LOWORD(lp) == HTCLIENT) {
                LPCWSTR c = g_pHover == PI_TITLE ? IDC_SIZEALL : (g_pHover > PI_TITLE ? IDC_HAND : IDC_ARROW);
                if (g_pHover == PI_HEX) c = IDC_IBEAM;
                if (g_pEye) c = IDC_CROSS;
                SetCursor(LoadCursorW(nullptr, c));
                return TRUE;
            }
            break;
        case WM_TIMER:
            if (wp == 1) {  // open animation
                float a = (float)(GetTickCount64() - g_pAnimT0) / 170.0f;
                if (a >= 1.0f) {
                    a = 1.0f;
                    KillTimer(hwnd, 1);
                }
                g_pAnim = a;
                PaintPanel();
            } else if (wp == 2) {  // toast expired
                KillTimer(hwnd, 2);
                g_pToast.clear();
                PaintPanel();
            }
            return 0;
        case WM_MOUSEMOVE: {
            if (g_pEye) {  // eyedropper: preview the color under the cursor
                PanelEyeMove();
                PaintPanel();
                return 0;
            }
            if (g_pSlider >= 0 && (wp & MK_LBUTTON)) {
                PSliderUpdate((short)LOWORD(lp));
                PaintPanel();
                return 0;
            }
            if (g_pDragging && (wp & MK_LBUTTON)) {
                POINT c;
                GetCursorPos(&c);
                SetWindowPos(hwnd, nullptr, g_pDragWin.x + c.x - g_pDragCur.x, g_pDragWin.y + c.y - g_pDragCur.y, 0, 0,
                             SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
                return 0;
            }
            if (!g_pTracking) {
                TRACKMOUSEEVENT t = {sizeof(t), TME_LEAVE, hwnd, 0};
                TrackMouseEvent(&t);
                g_pTracking = true;
            }
            const int id = PanelHit((short)LOWORD(lp), (short)HIWORD(lp));
            if (id != g_pHover) {
                g_pHover = id;
                PaintPanel();
            }
            return 0;
        }
        case WM_MOUSELEAVE:
            g_pTracking = false;
            if (g_pHover != 0) {
                g_pHover = 0;
                PaintPanel();
            }
            return 0;
        case WM_MOUSEWHEEL:
            if (g_pTab == 2 && g_layout.style == STYLE_CUSTOM) {
                g_pFScroll -= (GET_WHEEL_DELTA_WPARAM(wp) / 120) * 3;
                PFClamp();
                PaintPanel();
            }
            return 0;
        case WM_RBUTTONDOWN:
            if (g_pEye) {
                PanelEyeEnd(false);
                PaintPanel();
            }
            return 0;
        case WM_LBUTTONDOWN: {
            if (g_pEye) {  // eyedropper: this click picks the color
                PanelEyeEnd(true);
                PaintPanel();
                return 0;
            }
            const int id = PanelHit((short)LOWORD(lp), (short)HIWORD(lp));
            g_pPress = id;
            SetCapture(hwnd);
            if (id == PI_TITLE) {
                GetCursorPos(&g_pDragCur);
                RECT wr;
                GetWindowRect(hwnd, &wr);
                g_pDragWin.x = wr.left;
                g_pDragWin.y = wr.top;
                g_pDragging = true;
            } else if ((id >= PI_SLIDER0 && id < PI_SLIDER0 + 4) || (id >= PI_HSV0 && id < PI_HSV0 + 3)) {
                if (g_pHexFocus) PHexEnd(true);
                g_pSlider = id >= PI_HSV0 ? 10 + (id - PI_HSV0) : id - PI_SLIDER0;
                PSliderUpdate((short)LOWORD(lp));
                PaintPanel();
            } else {
                PaintPanel();
            }
            return 0;
        }
        case WM_LBUTTONUP: {
            if (g_pSlider >= 10) PRecentAdd(PColorOf(PStyle(), PSlot()));  // finished dragging a color slider
            const int pressed = g_pPress;
            const int id = PanelHit((short)LOWORD(lp), (short)HIWORD(lp));
            if (GetCapture() == hwnd) ReleaseCapture();  // this resets g_pPress / g_pDragging / g_pSlider
            g_pPress = 0;
            g_pDragging = false;
            g_pSlider = -1;
            if (id != PI_NONE && id == pressed && id != PI_TITLE) PanelClick(id);
            PaintPanel();  // does nothing if the panel was closed
            return 0;
        }
        case WM_CAPTURECHANGED:
            if (g_pEye) {  // eyedropper lost the mouse (Alt+Tab, panel closed...): undo the preview
                g_pEye = false;
                g_layout.color[PStyle()][PSlot()] = g_pEyeOld;
                g_pToast.clear();
                RefreshVisual(true);
            }
            g_pDragging = false;
            g_pSlider = -1;
            g_pPress = 0;
            return 0;
        case WM_KEYDOWN: {
            const bool ctrl = (GetKeyState(VK_CONTROL) & 0x8000) != 0;
            const bool shift = (GetKeyState(VK_SHIFT) & 0x8000) != 0;
            if (g_pEye) {  // eyedropper: only Esc does anything
                if (wp == VK_ESCAPE) PanelEyeEnd(false);
                PaintPanel();
                return 0;
            }
            if (g_pHexFocus) {  // typing a hex color: only these keys do anything
                if (wp == VK_ESCAPE) PHexEnd(false);
                else if (wp == VK_RETURN) PHexEnd(true);
                else if (wp == VK_BACK) { if (!g_pHexBuf.empty()) { g_pHexBuf.pop_back(); PHexChanged(); } }
                else if (wp == 'V' && ctrl) PHexPaste();
                else if (wp >= VK_NUMPAD0 && wp <= VK_NUMPAD9) PHexAdd((wchar_t)(L'0' + (wp - VK_NUMPAD0)));
                else if (wp >= '0' && wp <= '9' && !shift && !ctrl) PHexAdd((wchar_t)wp);
                else if (wp >= 'A' && wp <= 'F' && !ctrl) PHexAdd((wchar_t)wp);
                PaintPanel();
                return 0;
            }
            if (wp == VK_ESCAPE) ClosePanel(false);
            else if (wp == VK_RETURN) ClosePanel(true);
            else if (wp == VK_TAB) PanelSetTab((g_pTab + (shift ? kPanelTabs - 1 : 1)) % kPanelTabs);
            else if (ctrl && wp == 'C') PanelCopy();
            else if (ctrl && wp == 'V') PanelPaste();
            else if (wp >= '1' && wp < (WPARAM)('1' + kStyleCount)) PanelSetStyle((int)(wp - '1'));
            PaintPanel();
            return 0;
        }
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

static void OpenPanel() {
    if (g_panelOpen || g_editing || !g_attachedOnce || !g_ctrl) return;
    if (!EnsureGraphics()) return;

    if (!g_panel) {
        g_panel = CreateWindowExW(WS_EX_LAYERED | WS_EX_TOPMOST | WS_EX_TOOLWINDOW, kPanelClass,
                                  L"DesktopClockPanel", WS_POPUP, 0, 0, 10, 10, nullptr, nullptr,
                                  GetModuleHandleW(nullptr), nullptr);
        if (!g_panel) {
            Wh_Log(L"Failed to create panel window (%lu)", GetLastError());
            return;
        }
    }

    const UINT dpi = GetDpiForWindow((g_clock && IsWindow(g_clock)) ? g_clock : g_panel);
    g_pk = dpi >= 96 ? dpi / 96.0f : 1.0f;

    RECT cr = {g_layout.x, g_layout.y, g_layout.x + g_layout.w, g_layout.y + g_layout.h};
    MONITORINFO mi = {sizeof(mi)};
    GetMonitorInfoW(MonitorFromRect(&cr, MONITOR_DEFAULTTONEAREST), &mi);
    const int winW = (int)((kPW + 2 * kPS) * g_pk + 0.5f);
    const int winH = (int)((kPH + 2 * kPS) * g_pk + 0.5f);
    const int x = mi.rcWork.right - winW - (int)(6 * g_pk);
    int y = mi.rcWork.top + ((mi.rcWork.bottom - mi.rcWork.top) - winH) / 2;
    if (y < mi.rcWork.top) y = mi.rcWork.top;

    g_pBackup = g_layout;
    g_pKey = g_wallKey;
    g_pTab = 0;
    g_pSlot = 0;
    g_pFSlot = 0;
    g_pFScroll = 0;
    g_pFonts.clear();  // rebuilt when the Fonts tab opens
    PRecentLoad();
    g_pHsvRgb = 0xFFFFFFFFu;
    g_pEye = false;
    g_pHexFocus = false;
    g_pHexBuf.clear();
    g_pSlider = -1;
    g_pToast.clear();
    g_pHover = g_pPress = 0;
    g_pTracking = false;
    g_pDragging = false;
    g_pAnim = 0.0f;
    g_pAnimT0 = GetTickCount64();
    g_panelOpen = true;

    SetWindowPos(g_panel, HWND_TOPMOST, x, y, winW, winH, SWP_NOACTIVATE);
    PaintPanel();
    ShowWindow(g_panel, SW_SHOW);
    SetTimer(g_panel, 1, 15, nullptr);
    SetForegroundWindow(g_panel);
    SetFocus(g_panel);
    Wh_Log(L"Panel opened (scale %.2f)", g_pk);
}

static void Tick() {
    if (g_stop) {
        PostQuitMessage(0);
        return;
    }

    if (!g_attachedOnce) {
        // Only the shell explorer.exe (the one owning Progman) should run the widget.
        HWND prog = FindWindowW(L"Progman", nullptr);
        if (!prog) return;  // shell not ready yet (early boot) - just try again next tick
        DWORD pid = 0;
        GetWindowThreadProcessId(prog, &pid);
        if (pid != GetCurrentProcessId()) {
            Wh_Log(L"Not the shell process, widget thread exits");
            PostQuitMessage(0);
            return;
        }
    }

    UpdateSpinTimer();

    if (g_editing) {
        RefreshVisual(false);  // keep the preview time ticking
        return;
    }
    if (g_panelOpen) {
        RefreshVisual(false);  // the panel edits the real clock, keep it ticking
        return;
    }

    if (!EnsureAttached()) return;
    if (++g_liveTick >= 2) {  // about once a second
        g_liveTick = 0;
        bool live = LiveWallpaperActive();
        if (live) {
            g_liveForceUntil = 0;  // really detected: no need to force any more
        } else if (GetTickCount64() < g_liveForceUntil) {
            live = true;  // a live wallpaper is still loading: keep the clock hidden
        }
        if (live != g_liveHidden) {
            g_liveHidden = live;
            Wh_Log(L"Live wallpaper %s -> clock %s", live ? L"on" : L"off", live ? L"hidden" : L"shown");
            if (live) {
                ShowWindow(g_clock, SW_HIDE);
            } else {
                g_clockNeedsShow = true;
                ApplyClockLayout();
            }
        }
    }
    PlaceClockZ();
    // keep a recent picture of the settled wallpaper (one tiny capture every ~3 s)
    if (!g_wallPending && g_wpollLeft <= 0 && GetTickCount64() >= g_snapDue) {
        g_snapOk = SampleScreen(g_snap);
        g_snapDue = GetTickCount64() + 3000;
    }
    // The shell announces wallpaper changes (WM_SETTINGCHANGE); this slow poll is only a safety net (~1 s).
    if (++g_wallTick >= 2) {
        g_wallTick = 0;
        CheckWallpaper(false);
    }
    if (!g_liveHidden) RefreshVisual(false);
}

static LRESULT CALLBACK CtrlProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    switch (msg) {
        case WM_TIMER:
            if (wp == TIMER_TICK) {
                Tick();
            } else if (wp == TIMER_WALL) {  // waiting for the new wallpaper to appear on screen
                unsigned cur[kSnapN];
                const bool timeout = GetTickCount64() - g_waitStart >= (ULONGLONG)g_settings.wallDelay;
                if (timeout || g_editing || !SampleScreen(cur) || SnapDiffers(g_baseSnap, cur)) {
                    KillTimer(hwnd, TIMER_WALL);
                    g_wallPending = false;
                    if (g_attachedOnce && !g_editing) ApplyWallpaper(false);
                }
            } else if (wp == TIMER_SPIN) {
                UpdateSpinTimer();  // stops itself when the style changes
                if (g_spinOn && (!g_settings.pauseWhenCovered || !DesktopCovered())) End4Spin();
            } else if (wp == TIMER_WPOLL) {  // short fast poll right after the shell announced a change
                if (g_attachedOnce && !g_editing) CheckWallpaper(false);
                if (--g_wpollLeft <= 0 || g_wallPending) KillTimer(hwnd, TIMER_WPOLL);
            }
            return 0;
        case WM_HOTKEY:
            if (g_picking) return 0;  // a color dialog is open
            if (wp == HOTKEY_ID) {
                if (g_panelOpen) return 0;  // close the panel first
                if (g_editing) ExitEditor(true);
                else EnterEditor();
            } else if (wp == HOTKEY_DEFAULT_ID && g_attachedOnce) {
                if (!g_panelOpen) ApplyDefaultClock();
            } else if (wp == HOTKEY_PANEL_ID) {
                if (g_panelOpen) ClosePanel(true);  // same shortcut again = save and close
                else if (!g_editing) OpenPanel();
            }
            return 0;
        case WM_SETTINGCHANGE:
            if (wp == SPI_SETDESKWALLPAPER && g_attachedOnce && !g_editing) {
                CheckWallpaper(false);
                if (!g_wallPending) {  // Windows may still be writing the new wallpaper: look every 15 ms for 3 s
                    g_wpollLeft = 200;
                    SetTimer(hwnd, TIMER_WPOLL, 15, nullptr);
                }
            }
            break;
        case WM_DISPLAYCHANGE:
            if (g_attachedOnce && !g_editing) {
                ClampLayoutToScreen(g_layout);
                ApplyClockLayout();
            }
            break;
        case WM_APP_WALLPAPER_NOW:  // another mod just changed the wallpaper: switch now, no waiting
            if (g_attachedOnce && !g_editing) {
                if (g_wallPending) {
                    KillTimer(hwnd, TIMER_WALL);
                    g_wallPending = false;
                }
                ApplyWallpaper(false);  // does nothing if the wallpaper is still the same one
            }
            return 0;
        case WM_APP_LIVE_NOW:
            if (wp == 1) {  // Wallpaper Engine is about to show a wallpaper: hide the clock right now
                g_liveForceUntil = GetTickCount64() + 8000;  // longest wait for WE's window
                if (!g_liveHidden) {
                    g_liveHidden = true;
                    if (g_clock && IsWindow(g_clock)) ShowWindow(g_clock, SW_HIDE);
                }
            } else {  // 2: re-check at the next tick (a normal image is coming back)
                g_liveForceUntil = 0;
                g_liveTick = 1;
            }
            return 0;
        case WM_APP_RELOAD:
            LoadSettings();
            g_rfUsed = g_rfNext = 0;  // forget cached font lookups
            if (g_ctrl) SetTimer(g_ctrl, TIMER_TICK, TickMs(), nullptr);  // 250 ms only while seconds are shown
            if (g_attachedOnce && !g_editing) CheckWallpaper(true);  // so "same clock on every wallpaper" applies at once
            if (g_dw) LoadCustomFonts();
            PlaceClockZ();
            RegisterEditHotkey();
            RefreshVisual(true);
            return 0;
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

static DWORD WINAPI WorkerThread(LPVOID) {
    CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    LoadSettings();

    HINSTANCE hi = GetModuleHandleW(nullptr);
    WNDCLASSW wc = {};
    wc.hInstance = hi;

    wc.lpfnWndProc = CtrlProc;
    wc.lpszClassName = kCtrlClass;
    RegisterClassW(&wc);

    wc.lpfnWndProc = ClockProc;
    wc.lpszClassName = kClockClass;
    RegisterClassW(&wc);

    wc.lpfnWndProc = EditorProc;
    wc.lpszClassName = kEditorClass;
    RegisterClassW(&wc);

    wc.lpfnWndProc = PanelProc;
    wc.lpszClassName = kPanelClass;
    RegisterClassW(&wc);

    g_ctrl = CreateWindowExW(WS_EX_TOOLWINDOW, kCtrlClass, L"DesktopClockCtrl", WS_POPUP, 0, 0, 0, 0, nullptr,
                             nullptr, hi, nullptr);
    if (g_ctrl) {
        SetTimer(g_ctrl, TIMER_TICK, TickMs(), nullptr);
        RegisterEditHotkey();

        MSG msg;
        while (GetMessageW(&msg, nullptr, 0, 0) > 0) {
            TranslateMessage(&msg);
            DispatchMessageW(&msg);
        }

        UnregisterHotKey(g_ctrl, HOTKEY_ID);
        UnregisterHotKey(g_ctrl, HOTKEY_DEFAULT_ID);
        UnregisterHotKey(g_ctrl, HOTKEY_PANEL_ID);
        KillTimer(g_ctrl, TIMER_TICK);
    } else {
        Wh_Log(L"Failed to create controller window (%lu)", GetLastError());
    }

    if (g_editor) DestroyWindow(g_editor);
    if (g_panel) DestroyWindow(g_panel);
    if (g_clock && IsWindow(g_clock)) DestroyWindow(g_clock);
    if (g_ctrl) DestroyWindow(g_ctrl);
    g_editor = g_clock = g_ctrl = g_panel = nullptr;
    g_panelOpen = false;

    UnregisterClassW(kPanelClass, hi);
    UnregisterClassW(kEditorClass, hi);
    UnregisterClassW(kClockClass, hi);
    UnregisterClassW(kCtrlClass, hi);

    End4Free();
    SafeRelease(g_rt);
    SafeRelease(g_d2d);
    SafeRelease(g_customFonts);
    SafeRelease(g_dw);
    SafeRelease(g_dwp);
    CoUninitialize();
    return 0;
}

// ---------------------------------------------------------------------------
// Windhawk entry points
// ---------------------------------------------------------------------------

BOOL Wh_ModInit() {
    Wh_Log(L"Desktop Clock Widget init");
    g_stop = false;
    g_thread = CreateThread(nullptr, 0, WorkerThread, nullptr, 0, &g_threadId);
    return g_thread != nullptr;
}

void Wh_ModSettingsChanged() {
    HWND ctrl = g_ctrl;
    if (ctrl && IsWindow(ctrl)) PostMessageW(ctrl, WM_APP_RELOAD, 0, 0);
}

void Wh_ModUninit() {
    Wh_Log(L"Desktop Clock Widget uninit");
    g_stop = true;
    if (g_thread) {
        for (int i = 0; i < 50 && WaitForSingleObject(g_thread, 100) == WAIT_TIMEOUT; i++) {
            PostThreadMessageW(g_threadId, WM_QUIT, 0, 0);
        }
        CloseHandle(g_thread);
        g_thread = nullptr;
    }
}
