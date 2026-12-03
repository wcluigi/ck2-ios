// Desktop test bench for the Android runtime (same portable runtime, a Win32 window instead of an Android surface).
// Not a PC port: it exists only because this machine cannot run the Android emulator.
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int ck_main(const char *game_dir, const char *image_dir, const char *args);
void ui_key(int vk, int down);
void ui_char(unsigned ch);
void ui_mouse(unsigned msg, int x, int y, unsigned buttons);
extern int g_screen_w, g_screen_h;
static HWND g_wnd;
static int g_cw = 1280, g_ch = 720;            // window client size
static int g_gw = 1024, g_gh = 768;            // game back buffer size (for mouse mapping)
void plat_game_size(int w, int h) { g_gw = w; g_gh = h; }

// window pixels -> game pixels, as the phones do it (plat_android.c to_game): undo the scaling done at present
void gpu_backbuffer_size(int *w, int *h);
void gpu_wide(int *gw, int *rw, int *ox);
void gpu_tall(int *gh, int *rh, int *oy);
int tui_touch(int id, int act, int x, int y);
int hud_touch(int id, int act, int *x, int *y);
static void to_game(float sx, float sy, int *gx, int *gy) {
    int bw, bh, gw, rw, gox, gh, rh, goy;
    gpu_backbuffer_size(&bw, &bh);
    gpu_wide(&gw, &rw, &gox);
    gpu_tall(&gh, &rh, &goy);
    if (bw <= 0 || bh <= 0) { *gx = (int)sx; *gy = (int)sy; return; }
    if (rw > bw) bw = rw; else gox = 0;
    if (rh > bh) bh = rh; else goy = 0;
    float scale = (float)g_cw / bw < (float)g_ch / bh ? (float)g_cw / bw : (float)g_ch / bh;
    *gx = (int)((sx - (g_cw - bw * scale) / 2) / scale) - gox;
    *gy = (int)((sy - (g_ch - bh * scale) / 2) / scale) - goy;
}
unsigned g_chat_ms, g_tap_ms;                  // the phones' text box / last tap (input.c): the bench has no input.c
void open_chat(void) { }
void rt_log(const char *fmt, ...);
void text_field_tap(int x, int y);
void plat_open_text(void) { rt_log("bench: the phone text box would open here\n"); }

static LRESULT CALLBACK wndproc(HWND h, UINT m, WPARAM wp, LPARAM lp) {
    switch (m) {
    case WM_CLOSE: ExitProcess(0);
    case WM_SIZE: g_cw = LOWORD(lp); g_ch = HIWORD(lp); return 0;
    case WM_KEYDOWN: case WM_SYSKEYDOWN: ui_key((int)wp, 1); return 0;
    case WM_KEYUP: case WM_SYSKEYUP: ui_key((int)wp, 0); return 0;
    case WM_CHAR: ui_char((unsigned)wp); return 0;
    case WM_MOUSEMOVE: case WM_LBUTTONDOWN: case WM_LBUTTONUP: case WM_RBUTTONDOWN: case WM_RBUTTONUP: {
        int x = (short)LOWORD(lp), y = (short)HIWORD(lp);
        // the left button is a finger: race buttons and the moved lobby / room layout first (input.c touch_event)
        int gx, gy, act = m == WM_LBUTTONDOWN ? 0 : m == WM_LBUTTONUP ? 1 : 2;
        to_game((float)x, (float)y, &gx, &gy);
        if (m != WM_RBUTTONDOWN && m != WM_RBUTTONUP) {
            if ((act != 2 || (wp & MK_LBUTTON)) && tui_touch(0, act, gx, gy)) return 0;
            if (hud_touch(0, act, &gx, &gy)) return 0;
        }
        ui_mouse(m, gx, gy, (unsigned)wp);
        if (m == WM_LBUTTONDOWN || m == WM_LBUTTONUP) { unsigned ms_now(void); g_tap_ms = ms_now(); }     // input.c touch_event
        if (m == WM_LBUTTONUP) text_field_tap(gx, gy);
        return 0;
    }
    }
    return DefWindowProcA(h, m, wp, lp);
}
void *plat_native_window(void) { return g_wnd; }
void plat_pump_events(void) {
    MSG m;
    while (PeekMessageA(&m, 0, 0, 0, PM_REMOVE)) { TranslateMessage(&m); DispatchMessageA(&m); }
}
void plat_message_box(const char *title, const char *text) { (void)title; (void)text; }
void plat_web_panel(unsigned hwnd, const char *page, int x, int y, int w, int h, int visible) {     // web panels: none on the bench
    (void)hwnd; (void)page; (void)x; (void)y; (void)w; (void)h; (void)visible; }
void plat_fatal_hook(const char *msg) { MessageBoxA(g_wnd, msg, "ck2mobile bench", MB_ICONERROR); }
void plat_client_size(int *w, int *h) { *w = g_cw; *h = g_ch; }

int main(int argc, char **argv) {
    const char *game = argc > 1 ? argv[1] : "bench_data";
    const char *image = argc > 2 ? argv[2] : "out_m";
    const char *args = argc > 3 ? argv[3] : "-u test -password test -ad 127.0.0.1 -port 6910 -wnd 1";
    WNDCLASSA wc = {0};
    wc.lpfnWndProc = wndproc; wc.hInstance = GetModuleHandleA(0); wc.lpszClassName = "ck2bench"; wc.hCursor = LoadCursor(0, IDC_ARROW);
    RegisterClassA(&wc);
    if (getenv("CK_BENCH_SIZE")) sscanf(getenv("CK_BENCH_SIZE"), "%dx%d", &g_cw, &g_ch);      // a device's shape: 1024x768 = iPad
    RECT r = {0, 0, g_cw, g_ch};
    AdjustWindowRect(&r, WS_OVERLAPPEDWINDOW, 0);
    g_wnd = CreateWindowA("ck2bench", "Crazy Kart (Android runtime test bench)", WS_OVERLAPPEDWINDOW | WS_VISIBLE, 100, 100,
                          r.right - r.left, r.bottom - r.top, 0, 0, wc.hInstance, 0);
    g_screen_w = 1280; g_screen_h = 720;       // what the game sees as the desktop (the phones run 1280x720)
    return ck_main(game, image, args);
}

// shortcut: no audio output on the desktop bench (the mixer still runs); a waveOut back end would add it
int plat_audio_start(void (*mix)(float *out, int frames), int *rate) { (void)mix; (void)rate; return 0; }
int plat_pointer(float *x, float *y) { (void)x; (void)y; return 0; }    // the controller pointer is Android's
void plat_window_released(void) {}         // the bench window never goes away
void plat_open_chat(void) { }                  // the phone text box: none on the bench (type into the window)
void plat_ui_show(const char *url, int visible) { (void)url; (void)visible; }   // no web view on the bench: open the URL in a browser
