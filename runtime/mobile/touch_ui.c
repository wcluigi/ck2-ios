// On-screen race controls: touch buttons that press the game's keyboard keys (UserSetting.bin defaults:
// Up throttle, Down reverse, Left / Right steer, Ctrl item, Space switch item, Shift drift).
// Shown while the game hides its cursor (it does for races: ShowCursor count < 0); drawn over the back buffer at Present.
#include "rt.h"
#include "gpu.h"
#include "text.h"
#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void ui_key(int vk, int down);
void open_chat(void);
int user32_cursor_hidden(void);
int hud_touch_button(const char *name, float *cx, float *cy, float *r);
float hud_touch_opacity(void);
int hud_item_icon(const void **tex, float uv[4]);

// icon: 0 the label in game-style italics, 1 left 2 right 3 up 4 down (arrows), 5 pause bars, 6 speech bubble, 7 swap arrows
typedef struct { const char *label; int vk; float fx, fy, fr; int icon; u32 top, bot; } Btn;   // top / bot: body gradient
// position in units of r from the bottom-left (x >= 0) or bottom-right (x < 0) corner
static const Btn g_btn[] = {
    {0, 0x25, 1.35f, 1.35f, 1.0f, 1, 0x2f6fd8, 0x0b2468},        // steer left
    {0, 0x27, 3.75f, 1.35f, 1.0f, 2, 0x2f6fd8, 0x0b2468},        // steer right
    {0, 0x26, -1.35f, 1.35f, 1.0f, 3, 0x3ccf52, 0x0c5a1c},       // throttle
    {0, 0x28, -3.6f, 1.35f, 1.0f, 4, 0xe2443f, 0x6a0c10},        // reverse / brake: the gas pedal's size (the user, 4 Dec 2026)
    {"DRIFT", 0x10, -1.35f, 3.65f, 0.9f, 0, 0xffa51f, 0x8a4200},
    {"ITEM", 0x11, -3.55f, 3.45f, 0.8f, 0, 0x9a5cf0, 0x3a1470},
    {0, 0x20, -5.55f, 1.15f, 0.6f, 7, 0x27b8cf, 0x0a4656},       // switch item
    {0, 0x1b, 7.94f, 8.93f, 0.45f, 5, 0x2f6fd8, 0x0b2468},       // Escape: the in-race menu (top centre)
    {0, -1, 9.0f, 8.93f, 0.45f, 6, 0x2f6fd8, 0x0b2468},          // chat: Enter + the phone keyboard (art reused by hud.c: keep at 8)
    // "Mobile" touch controls only (launcher Settings > Touch controls, CK_TOUCH=mobile): the AUTO GAS switch, tap = on / off
    {"AUTO GAS", -2, 1.0f, 3.1f, 0.5f, 0, 0x3ccf52, 0x0c5a1c},
};
#define NB (int)(sizeof g_btn / sizeof g_btn[0])
enum { B_LEFT, B_RIGHT, B_GAS, B_BRAKE, B_DRIFT, B_ITEM, B_SWAP, B_ESC, B_CHAT, B_AUTOGAS };
#define NPTR 10
static int g_ptr_btn[NPTR] = {-1, -1, -1, -1, -1, -1, -1, -1, -1, -1};
static int g_down[NB];
static GpuTex *g_art[NB];

// ---- "Mobile" controls (12 Nov 2026, the user: phone-style controls as a Settings choice) ----------------------------
// AUTO GAS on: the throttle is held for you all race; holding brake lets go of it, so the kart brakes and then
// reverses (the game's Down key, as on PC), and the throttle comes back when brake is released.
// Remembered in <game>/touch_mobile.txt. (TAP DRIFT removed 12 Nov 2026, the user: DRIFT is the plain button again.)
// Only presses the game's own keys: the race plays as with the buttons.
static int g_mobile = -1, g_autogas = 1;
static int g_prev[NB];
static void mobile_load(void) {
    if (g_mobile >= 0) return;
    const char *e = getenv("CK_TOUCH");
    g_mobile = e && !strcmp(e, "mobile");
    char p[600], line[64];
    snprintf(p, sizeof p, "%s/touch_mobile.txt", g_game_dir);
    FILE *f = fopen(p, "r");
    while (f && fgets(line, sizeof line, f)) {
        if (!strncmp(line, "autogas=", 8)) g_autogas = line[8] != '0';
    }
    if (f) fclose(f);
}
static void mobile_save(void) {
    char p[600];
    snprintf(p, sizeof p, "%s/touch_mobile.txt", g_game_dir);
    FILE *f = fopen(p, "w");
    if (f) { fprintf(f, "autogas=%d\n", g_autogas); fclose(f); }
}
static int shown_btn(int i) {
    mobile_load();
    if (i == B_GAS && g_mobile && g_autogas) return 0;      // AUTO GAS on: the throttle is held for you, no gas button (12 Nov 2026, the user)
    return i < B_AUTOGAS || g_mobile;
}

static const char *const g_names[NB] = {"touch_left", "touch_right", "touch_gas", "touch_brake", "touch_drift", "touch_item", "touch_swap", "touch_esc", "touch_chat", "touch_autogas"};
static void geom(int i, float *cx, float *cy, float *r) {
    if (hud_touch_button(g_names[i], cx, cy, r)) return;      // placed by the player (HUD layout editor)
    int bw, bh;
    gpu_backbuffer_size(&bw, &bh);
    float u = bh * 0.105f;
    const Btn *b = &g_btn[i];
    *cx = b->fx >= 0 ? b->fx * u : bw + b->fx * u;
    int gh, rh, oy;
    gpu_tall(&gh, &rh, &oy);                       // tablets: the real bottom edge (Esc / Chat: the real top)
    *cy = bh - b->fy * u + (float)(b->fy > 6 ? -oy : oy);
    *r = b->fr * u;
}
static int hit(float x, float y) {
    int best = -1;
    float bd = 1e30f;
    for (int i = 0; i < NB; i++) {
        if (!shown_btn(i)) continue;
        float cx, cy, r;
        geom(i, &cx, &cy, &r);
        float d = (x - cx) * (x - cx) + (y - cy) * (y - cy);
        if (d < r * r * 1.5f && d < bd) { bd = d; best = i; }     // a little larger than drawn: thumbs are imprecise
    }
    return best;
}
static int tui_input(void);
static void sync_keys(void) {
    int pressed[NB];
    memset(pressed, 0, sizeof pressed);
    for (int p = 0; p < NPTR; p++) if (g_ptr_btn[p] >= 0) pressed[g_ptr_btn[p]] = 1;
    mobile_load();
    int mob = g_mobile && tui_input();
    if (mob && pressed[B_AUTOGAS] && !g_prev[B_AUTOGAS]) { g_autogas = !g_autogas; mobile_save(); }
    memcpy(g_prev, pressed, sizeof g_prev);
    for (int i = 0; i < NB; i++) {
        int want = pressed[i];
        if (mob && g_autogas && i == B_GAS) want = pressed[B_GAS] || !pressed[B_BRAKE];   // brake held: brake, then reverse
        if (want == g_down[i]) continue;
        g_down[i] = want;
        if (g_btn[i].vk <= -2) continue;                                 // the Mobile switches press no key
        if (g_btn[i].vk >= 0) { ui_key(g_btn[i].vk, want); continue; }
        // CHAT: Enter opens the race chat line (Right Ctrl did not), then the phone's text box; its text comes back
        // as typed characters + Enter (plat_android.c native_chat)
        ui_key(0x0d, want);
        if (!want) open_chat();
    }
}
int hud_racing(void);
int hud_race_recent(u32 ms);
// drawn: in a race, not the splash / loading / welcome banner / results
int tui_active(void) { return user32_cursor_hidden() && hud_racing(); }
// input: stays on through short hides (a held accelerator must not drop); off once the race HUD is gone for 5 s
static int tui_input(void) { return user32_cursor_hidden() && hud_race_recent(5000); }
void tui_release_all(void) {
    for (int p = 0; p < NPTR; p++) g_ptr_btn[p] = -1;
    sync_keys();
}
// once a frame (d3d9.c touch_overlay): AUTO GAS holds the throttle without any touch, and everything is let go once
// the race is over
void tui_frame(void) {
    int any = 0;
    for (int i = 0; i < NB; i++) any |= g_down[i];
    if (tui_input()) sync_keys();
    else if (any) tui_release_all();
}
// act: 0 down, 1 up, 2 move. Returns 1 when the touch belongs to a control (no mouse emulation for it).
int tui_touch(int id, int act, int x, int y) {
    if (!tui_input()) { tui_release_all(); return 0; }
    if (id < 0 || id >= NPTR) return 0;
    int b = hit((float)x, (float)y);
    if (act == 0) { g_ptr_btn[id] = b; sync_keys(); return b >= 0; }
    int had = g_ptr_btn[id];
    if (act == 1) { g_ptr_btn[id] = -1; sync_keys(); return had >= 0; }
    if (had < 0) return 0;
    if (b >= 0 && b != had) { g_ptr_btn[id] = b; sync_keys(); }     // slide between buttons (left <-> right steering)
    return 1;
}

// ---- drawing --------------------------------------------------------------------------------------
static u32 alpha(u32 argb, float k) { float a = (argb >> 24) * k; if (a > 255) a = 255; return (argb & 0xffffffu) | ((u32)a << 24); }
static GVert g_v[2048];
static int g_nv;
static void vert(float x, float y, u32 argb, float u, float v) {
    if (g_nv >= 2048) return;
    GVert *p = &g_v[g_nv++];
    memset(p, 0, sizeof *p);
    int gw, rw, ox;
    gpu_wide(&gw, &rw, &ox);                       // widescreen: the game picture sits ox pixels in
    int gh, rh, oy;
    gpu_tall(&gh, &rh, &oy);
    p->pos[0] = x + (float)ox; p->pos[1] = y + (float)oy; p->pos[2] = 0; p->pos[3] = 1;
    p->diffuse = argb; p->uv[0][0] = u; p->uv[0][1] = v;
}
static void state_for(GState *s, GpuTex *tex) {
    int bw, bh;
    gpu_backbuffer_size(&bw, &bh);
    memset(s, 0, sizeof *s);
    float id[16] = {1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1};
    memcpy(s->world.m, id, sizeof id); memcpy(s->view.m, id, sizeof id); memcpy(s->proj.m, id, sizeof id);
    for (int i = 0; i < 8; i++) memcpy(s->texm[i].m, id, sizeof id);
    s->zfunc = 8; s->cull = 1; s->fill = 3; s->shade = 2;
    s->alpha_blend = 1; s->src_blend = 5; s->dst_blend = 6; s->blend_op = 1; s->color_write = 0xf;
    int gw, rw, ox;
    gpu_wide(&gw, &rw, &ox);
    int gh, rh, oy;
    gpu_tall(&gh, &rh, &oy);
    s->vp_w = (u32)rw; s->vp_h = (u32)rh; s->vp_maxz = 1;
    s->stage[0].colorop = 4; s->stage[0].colorarg1 = 2; s->stage[0].colorarg2 = 0;      // texture x diffuse
    s->stage[0].alphaop = 4; s->stage[0].alphaarg1 = 2; s->stage[0].alphaarg2 = 0;
    s->stage[1].colorop = 1; s->stage[1].alphaop = 1;
    for (int i = 0; i < 8; i++) { s->samp[i].addru = s->samp[i].addrv = s->samp[i].addrw = 3; s->samp[i].magf = s->samp[i].minf = 2; }
    s->mat_diffuse[0] = s->mat_diffuse[1] = s->mat_diffuse[2] = s->mat_diffuse[3] = 1;
    s->tex[0] = tex;
}
static void flush_verts(GpuTex *tex) {
    if (!g_nv) return;
    GState s;
    state_for(&s, tex);
    GDraw d = {0};
    d.prim = 4; d.verts = g_v; d.nverts = (u32)g_nv; d.pretransformed = 1; d.has_diffuse = 1; d.ntex = 1; d.st = &s;
    gpu_draw(&d);
    g_nv = 0;
}
// ---- button art ----------------------------------------------------------------------------------
// The game ships no touch-button art (PC game), so each button is painted once on the CPU in the game's look:
// chrome ring, glossy coloured body, bold white symbol / italic label with a dark outline.
#define ART 160
static float clampf(float v, float lo, float hi) { return v < lo ? lo : v > hi ? hi : v; }
static float seg_dist(float px, float py, float ax, float ay, float bx, float by) {
    float dx = bx - ax, dy = by - ay, t = clampf(((px - ax) * dx + (py - ay) * dy) / (dx * dx + dy * dy), 0, 1);
    float ex = px - ax - t * dx, ey = py - ay - t * dy;
    return sqrtf(ex * ex + ey * ey);
}
// signed distance to a polygon (x, y pairs), negative inside
static float poly_sd(const float *p, int n, float x, float y) {
    float d = 1e9f;
    int in = 0;
    for (int i = 0, j = n - 1; i < n; j = i++) {
        float xi = p[2 * i], yi = p[2 * i + 1], xj = p[2 * j], yj = p[2 * j + 1];
        if ((yi > y) != (yj > y) && x < (xj - xi) * (y - yi) / (yj - yi) + xi) in = !in;
        d = fminf(d, seg_dist(x, y, xi, yi, xj, yj));
    }
    return in ? -d : d;
}
static float box_sd(float x, float y, float x0, float y0, float x1, float y1) {
    const float p[8] = {x0, y0, x1, y0, x1, y1, x0, y1};
    return poly_sd(p, 4, x, y);
}
// the symbol as a signed distance in icon units (the body is about -1.6..1.6); "- k" rounds the corners
static float icon_sd(int icon, float x, float y) {
    switch (icon) {
    case 1: { const float p[] = {-0.54f, 0, 0.46f, -0.6f, 0.46f, 0.6f}; return poly_sd(p, 3, x, y) - 0.07f; }
    case 2: { const float p[] = {0.54f, 0, -0.46f, 0.6f, -0.46f, -0.6f}; return poly_sd(p, 3, x, y) - 0.07f; }
    case 3: case 4: {
        if (icon == 4) y = -y;
        const float h[] = {0, -0.68f, 0.6f, -0.02f, -0.6f, -0.02f};
        return fminf(poly_sd(h, 3, x, y), box_sd(x, y, -0.22f, -0.1f, 0.22f, 0.6f)) - 0.05f;
    }
    case 5: return fminf(box_sd(x, y, -0.42f, -0.52f, -0.13f, 0.52f), box_sd(x, y, 0.13f, -0.52f, 0.42f, 0.52f)) - 0.05f;
    case 6: {                                       // speech bubble: ellipse + tail
        float ex = x / 0.7f, ey = (y + 0.1f) / 0.5f, e = (sqrtf(ex * ex + ey * ey) - 1) * 0.5f;
        const float t[] = {-0.38f, 0.2f, 0.0f, 0.3f, -0.55f, 0.7f};
        return fminf(e, poly_sd(t, 3, x, y));
    }
    case 7: {                                       // swap: arrow right on top, arrow left below
        float y1 = y + 0.27f, y2 = y - 0.27f;
        const float h1[] = {0.06f, -0.3f, 0.62f, 0, 0.06f, 0.3f}, h2[] = {-0.06f, -0.3f, -0.62f, 0, -0.06f, 0.3f};
        float a = fminf(box_sd(x, y1, -0.58f, -0.1f, 0.1f, 0.1f), poly_sd(h1, 3, x, y1));
        float b = fminf(box_sd(x, y2, -0.1f, -0.1f, 0.58f, 0.1f), poly_sd(h2, 3, x, y2));
        return fminf(a, b) - 0.03f;
    }
    case 8: {                                       // drift: a turning arrow over two skid marks
        float cy = y - 0.05f, d = sqrtf(x * x + cy * cy);
        float arc = fmaxf(fabsf(d - 0.5f) - 0.1f, cy - 0.12f);            // the upper part of a ring
        const float h[] = {0.2f, 0.06f, 0.8f, 0.06f, 0.5f, 0.5f};         // its head, pointing down on the right
        float sk = fminf(box_sd(x, y, -0.72f, 0.36f, -0.44f, 0.5f), box_sd(x, y, -0.32f, 0.36f, -0.04f, 0.5f));
        return fminf(fminf(arc, poly_sd(h, 3, x, y)), sk) - 0.03f;
    }
    case 9: {                                       // item, none held: a star
        float p[20];
        for (int k = 0; k < 10; k++) {
            float a = 3.14159265f * k / 5 - 1.5707963f, r = k & 1 ? 0.3f : 0.7f;
            p[2 * k] = r * cosf(a); p[2 * k + 1] = r * sinf(a) + 0.04f;
        }
        return poly_sd(p, 10, x, y) - 0.03f;
    }
    case 11: {                                      // gas: the accelerator pedal, three grip slots, on its hinge bar
        const float b[] = {-0.27f, -0.66f, 0.27f, -0.66f, 0.4f, 0.5f, -0.4f, 0.5f};
        float body = poly_sd(b, 4, x, y) - 0.08f, slots = 1e9f;
        for (int k = 0; k < 3; k++) { float yy = -0.4f + 0.3f * k, hw = 0.17f + 0.04f * k; slots = fminf(slots, box_sd(x, y, -hw, yy - 0.055f, hw, yy + 0.055f)); }
        return fminf(fmaxf(body, -slots), box_sd(x, y, -0.5f, 0.68f, 0.5f, 0.78f) - 0.04f);
    }
    case 12: {                                      // reverse: an arrow that goes up, over and back down
        float cy = y + 0.12f, d = sqrtf(x * x + cy * cy);
        float arc = fmaxf(fabsf(d - 0.38f) - 0.11f, cy);                  // the turn, upper half of a ring
        float up = box_sd(x, y, 0.27f, -0.12f, 0.49f, 0.62f), down = box_sd(x, y, -0.49f, -0.12f, -0.27f, 0.2f);
        const float h[] = {-0.8f, 0.14f, 0.04f, 0.14f, -0.38f, 0.7f};
        return fminf(fminf(arc, fminf(up, down)), poly_sd(h, 3, x, y)) - 0.03f;
    }
    case 10: {                                      // auto gas: two chevrons going up
        float d = 1e9f;
        for (int k = 0; k < 2; k++) {
            float yy = y - 0.42f * k + 0.1f;
            const float c[] = {0, -0.5f, 0.52f, 0.0f, 0.52f, 0.26f, 0, -0.22f, -0.52f, 0.26f, -0.52f, 0.0f};
            d = fminf(d, poly_sd(c, 6, x, yy));
        }
        return d - 0.03f;
    }
    }
    return 1e9f;
}
static u32 lerp_rgb(u32 a, u32 b, float t) {
    t = clampf(t, 0, 1);
    u32 r = 0;
    for (int k = 0; k < 24; k += 8) {
        float ca = (float)((a >> k) & 255), cb = (float)((b >> k) & 255);
        r |= (u32)(ca + (cb - ca) * t + 0.5f) << k;
    }
    return r;
}
static void over(float *acc, u32 rgb, float a) {     // premultiplied "over"
    if (a <= 0) return;
    for (int k = 0; k < 3; k++) acc[k] = acc[k] * (1 - a) + (float)((rgb >> (16 - 8 * k)) & 255) / 255.0f * a;
    acc[3] = acc[3] * (1 - a) + a;
}
// the player's own picture for a button (launcher HUD editor > Choose from gallery): <game>/touch_icons/<name>.rgba,
// <u32 w><u32 h> then ART x ART straight-alpha RGBA8 (red low), already cut round with its ring
static GpuTex *own_art(int i) {
    char p[600];
    snprintf(p, sizeof p, "%s/touch_icons/%s.rgba", g_game_dir, g_names[i]);
    FILE *f = fopen(p, "rb");
    if (!f) return 0;
    u32 wh[2], *px = malloc(ART * ART * 4);
    GpuTex *t = 0;
    if (px && fread(wh, 4, 2, f) == 2 && wh[0] == ART && wh[1] == ART && fread(px, 4, ART * ART, f) == ART * ART) {
        GTexDesc td = {ART, ART, 1, 0, 0, 21};
        t = gpu_tex_create(&td);
        gpu_tex_upload(t, 0, 0, 0, ART, ART, px, ART);
    }
    free(px);
    fclose(f);
    return t;
}
// The race buttons in Crazy Kart's own look (4 Dec 2026, the user: a phone racing game's controls as the model; "use
// icons on controls not words anymore, and not always circular"; then "still looks cheap, make it consistent with
// the colors of crazy kart"): the game's menu button -- a chrome edge, a black body with the lighter glossy top half,
// a red line of light along the bottom -- and, pressed, the game's red selected button. White symbols, no words.
// The ITEM button has the gold edge of the game's item frame. Shapes: the two steering buttons are the halves of one
// pill, pedals / pause / chat / auto gas are rounded squares, drift / item / switch are round. Touches still go by
// the circle (hit). Painted at PART pixels (the sharp back buffer shows them at up to 3x). blank = the ITEM body
// with no symbol: the held item's own picture goes on it (tui_draw).
#define PART 256
enum { S_ROUND, S_SQUARE, S_PILL_L, S_PILL_R };
static const u8 g_shape[] = {S_PILL_L, S_PILL_R, S_SQUARE, S_SQUARE, S_ROUND, S_ROUND, S_ROUND, S_SQUARE, S_SQUARE, S_SQUARE};
static const u8 g_symbol[] = {1, 2, 11, 12, 8, 9, 7, 5, 6, 10};
// the body's edge as a signed distance, the button's radius = 1
// Taller than wide (the user: "more height to button"): steering and the pedals. The picture is drawn that much
// higher than its radius; touches still go by the circle.
static const float g_tall[] = {1.3f, 1.3f, 1.15f, 1.15f, 1, 1, 1, 1, 1, 1};
static float shape_sd(int shape, float x, float y, float asp) {
    if (shape == S_ROUND) return sqrtf(x * x + y * y) - 0.97f;
    float hx = 0.86f, hy = 0.86f * asp + 0.11f * (asp - 1), r = 0.3f;
    if (shape == S_PILL_L || shape == S_PILL_R) {
        hx = 0.97f; hy = 0.97f * asp;
        r = (shape == S_PILL_L) == (x < 0) ? 0.66f : 0.14f;        // the outer end round, the inner one nearly square
    }
    float qx = fabsf(x) - (hx - r), qy = fabsf(y) - (hy - r);
    float ox = qx > 0 ? qx : 0, oy = qy > 0 ? qy : 0, in = qx > qy ? qx : qy;
    return (in < 0 ? in : 0) + sqrtf(ox * ox + oy * oy) - r;
}
static GpuTex *g_item_blank[2], *g_art_on[NB];
// The look that is on: 1 = Classic blue ([Option] LegacyUI in CrazyKart.ini, the launcher's Settings > Interface). The
// buttons follow it (4 Dec 2026, the user: "match the buttons design on classic UI"): the blue game's glossy blue
// button with its light edge, orange when pressed (its selected tab), in place of chrome / black / red.
static int classic_look(void) {
    static int v = -1;
    if (v >= 0) return v;
    v = 0;
    char p[600], line[200];
    snprintf(p, sizeof p, "%s/CrazyKart.ini", g_game_dir);
    FILE *f = fopen(p, "r");
    while (f && fgets(line, sizeof line, f)) if (!strncmp(line, "LegacyUI=", 9)) v = line[9] >= '1' && line[9] <= '9';
    if (f) fclose(f);
    const char *e = getenv("CK_LOOK");                                           // testing: CK_LOOK=classic / default
    if (e) v = !strcmp(e, "classic");
    return v;
}
static u32 *paint_pixels(int i, int blank, int on, int classic);
static GpuTex *paint_art(int i, int blank, int on) {
    u32 *px = paint_pixels(i, blank, on, classic_look());
    GTexDesc td = {PART, PART, 1, 0, 0, 21};
    GpuTex *t = gpu_tex_create(&td);
    gpu_tex_upload(t, 0, 0, 0, PART, PART, px, PART);
    free(px);
    return t;
}
// The pictures the launchers' HUD layout editors show (assets touch_<name>.png / touch_<name>_classic.png): written by
// the desktop bench with CK_ARTDUMP=<folder> (<u32 w><u32 h><u32 height per mille of width> + RGBA), made into PNGs
// by hand. Run again whenever the buttons' look changes.
static void art_dump(void) {
    const char *dir = getenv("CK_ARTDUMP");
    static int done;
    if (!dir || done) return;
    done = 1;
    for (int c = 0; c < 2; c++)
        for (int i = 0; i < NB; i++) {
            char p[700];
            snprintf(p, sizeof p, "%s/%s%s.rgba", dir, g_names[i], c ? "_classic" : "");
            FILE *f = fopen(p, "wb");
            if (!f) continue;
            u32 *px = paint_pixels(i, 0, 0, c), hdr[3] = {PART, PART, (u32)(g_tall[i] * 1000 + 0.5f)};
            fwrite(hdr, 4, 3, f); fwrite(px, 4, PART * PART, f);
            fclose(f); free(px);
        }
    rt_log("touch: button pictures written to %s\n", dir);
}
static u32 *paint_pixels(int i, int blank, int on, int classic) {
    const float c0 = PART / 2.0f, R = c0 - 2, e1 = R * 0.075f, e2 = e1 + R * 0.022f, u = R * 0.54f;
    int sym_id = g_symbol[i], shape = g_shape[i], gold = i == B_ITEM;
    float sx = shape == S_PILL_L ? -0.08f : shape == S_PILL_R ? 0.08f : 0;      // the arrows sit a little to the round end
    float asp = g_tall[i];                                                      // the picture is shown asp times higher
    u32 *px = malloc(PART * PART * 4);
    for (int y = 0; y < PART; y++)
        for (int x = 0; x < PART; x++) {
            float dx = x + 0.5f - c0, dy = (y + 0.5f - c0) * asp;               // in the button's own (square) pixels
            float m = -shape_sd(shape, dx / R, dy / R, asp) * R;                // > 0 inside, pixels from the edge
            float ty = (dy + R * asp) / (2 * R * asp);                          // 0 top .. 1 bottom
            float acc[4] = {0, 0, 0, 0};
            over(acc, classic ? 0x06225e : 0x000000, clampf(m + 1.5f, 0, 1) * 0.55f);   // a dark line around the whole button
            // the edge: chrome (light above, dark below) / the blue look's pale blue, or the item frame's gold
            u32 edge = gold ? lerp_rgb(0xffe889, 0xa86400, ty) : classic ? lerp_rgb(0xf2fbff, 0x5fa8ee, ty) : lerp_rgb(0xf4f6fa, 0x4d525e, ty);
            over(acc, edge, clampf(m + 0.5f, 0, 1));
            over(acc, classic ? 0x083a9a : 0x050506, clampf(m - e1 + 0.5f, 0, 1));      // the thin dark line inside it
            // the body: the lighter glossy top half over black; pressed = the game's red selected button
            float in = clampf(m - e2 + 0.5f, 0, 1);
            float split = -R * asp * 0.08f + R * 0.1f * (dx / R) * (dx / R);    // the gloss line, a shallow curve
            float top = clampf(split - dy + 0.5f, 0, 1);
            u32 up = on ? lerp_rgb(0xff5a4e, 0xd81a22, clampf(ty * 2, 0, 1)) : lerp_rgb(0x6a6d76, 0x2b2d33, clampf(ty * 2, 0, 1));
            u32 lo = on ? lerp_rgb(0x8a0a10, 0xc4161e, clampf(ty * 2 - 1, 0, 1)) : lerp_rgb(0x050506, 0x17181c, clampf(ty * 2 - 1, 0, 1));
            if (classic) {                                                      // glossy blue; pressed = its orange tab
                up = on ? lerp_rgb(0xffd27a, 0xffa01e, clampf(ty * 2, 0, 1)) : lerp_rgb(0xa6e2ff, 0x3aa0f6, clampf(ty * 2, 0, 1));
                lo = on ? lerp_rgb(0xf07800, 0xff9a1a, clampf(ty * 2 - 1, 0, 1)) : lerp_rgb(0x0d63dc, 0x2d8cf4, clampf(ty * 2 - 1, 0, 1));
            }
            over(acc, lo, in);
            over(acc, up, in * top);
            // red light along the bottom, inside the edge (the menu buttons' underline); brighter when pressed
            float low = clampf((dy - R * asp * 0.25f) / (R * asp * 0.6f), 0, 1), near = clampf(1 - (m - e2) / (R * 0.16f), 0, 1);
            over(acc, classic ? (on ? 0xfff0b0 : 0x9fe6ff) : on ? 0xff9a8a : 0xd0161e, in * low * near * near * (on ? 0.55f : classic ? 0.6f : 0.7f));
            if (!blank) {                                                       // the symbol: white, a black outline
                float ix = dx / u - sx / 0.54f, iy = dy / u, sd = icon_sd(sym_id, ix, iy) * u;
                over(acc, classic ? (on ? 0x8a3c00 : 0x06308a) : 0x000000, clampf(R * 0.035f - sd + 0.5f, 0, 1) * 0.85f);
                over(acc, lerp_rgb(0xffffff, 0xc9ced8, clampf((dy + u * 0.7f) / (u * 1.4f), 0, 1)), clampf(-sd + 0.5f, 0, 1));
            }
            u32 a = (u32)(acc[3] * 255 + 0.5f), rgb = 0;
            if (acc[3] > 0)
                for (int k = 0; k < 3; k++) rgb |= (u32)clampf(acc[k] / acc[3] * 255 + 0.5f, 0, 255) << (8 * k);     // RGBA8, red low
            px[y * PART + x] = a << 24 | rgb;
        }
    return px;
}
static int g_own[NB];                    // the player's own picture is on this button (no pressed picture then)
static GpuTex *button_art(int i) {
    if (g_art[i]) return g_art[i];
    if ((g_art[i] = own_art(i))) { g_own[i] = 1; return g_art[i]; }
    return g_art[i] = paint_art(i, 0, 0);
}
static GpuTex *button_art_on(int i) {
    button_art(i);
    if (g_own[i]) return g_art[i];
    if (!g_art_on[i]) g_art_on[i] = paint_art(i, 0, 1);
    return g_art_on[i];
}
// one button picture (hud.c: the lobby / room chat button); on = pressed look
void tui_draw_art(int i, float cx, float cy, float r, int on) {
    GpuTex *t = on ? button_art_on(i) : button_art(i);
    if (on) r *= 0.92f;
    u32 c = on ? 0xffffffffu : 0xffdedede;
    vert(cx - r, cy - r, c, 0, 0); vert(cx + r, cy - r, c, 1, 0); vert(cx + r, cy + r, c, 1, 1);
    vert(cx - r, cy - r, c, 0, 0); vert(cx + r, cy + r, c, 1, 1); vert(cx - r, cy + r, c, 0, 1);
    flush_verts(t);
}
// the controller pointer (plat_android.c): a yellow ring with a navy outline, the launcher's colours
static void ring(float cx, float cy, float r, u32 c) {
    const int n = 24;
    for (int k = 0; k < n; k++) {
        float a0 = 6.2831853f * k / n, a1 = 6.2831853f * (k + 1) / n;
        vert(cx, cy, c, 0, 0); vert(cx + r * cosf(a0), cy + r * sinf(a0), c, 0, 0); vert(cx + r * cosf(a1), cy + r * sinf(a1), c, 0, 0);
    }
}
void tui_draw_pointer(float x, float y) {
    ring(x, y, 14, 0xd00e1f5cu); ring(x, y, 11.5f, 0xfff5c21bu); ring(x, y, 7, 0xb00e1f5cu); ring(x, y, 3, 0xfff5c21bu);
    flush_verts(0);
}
// Called at Present with the back buffer as the target.
void tui_draw(void) {
    art_dump();
    if (!tui_active()) return;
    float a = clampf(hud_touch_opacity() / 0.6f * 0.8f, 0, 1);     // the editor's opacity; 0.6 (default) = 80 %
    for (int i = 0; i < NB; i++) {
        if (!shown_btn(i)) continue;
        float cx, cy, r;
        geom(i, &cx, &cy, &r);
        GpuTex *t = g_down[i] ? button_art_on(i) : button_art(i);
        // Press animation (4 Dec 2026, the user): the button dips quickly when pressed and springs back with a small
        // overshoot when let go; a ring of its own shape spreads out and fades from every press.
        static u32 t_down[NB], t_up[NB];
        static u8 was[NB];
        u32 now = ms_now();
        if ((u8)g_down[i] != was[i]) { if (g_down[i]) t_down[i] = now; else t_up[i] = now; was[i] = (u8)g_down[i]; }
        float asp = g_own[i] ? 1 : g_tall[i];
        if (t_down[i] && now - t_down[i] < 320) {
            float q = (now - t_down[i]) / 320.f, rr = r * (1 + 0.5f * q), ry = rr * asp;
            u32 rc = (u32)(a * 150 * (1 - q) * (1 - q)) << 24 | 0xffffffu;
            vert(cx - rr, cy - ry, rc, 0, 0); vert(cx + rr, cy - ry, rc, 1, 0); vert(cx + rr, cy + ry, rc, 1, 1);
            vert(cx - rr, cy - ry, rc, 0, 0); vert(cx + rr, cy + ry, rc, 1, 1); vert(cx - rr, cy + ry, rc, 0, 1);
            flush_verts(t);
        }
        if (g_down[i]) { float q = clampf((now - t_down[i]) / 80.f, 0, 1); r *= 1 - 0.1f * (1 - (1 - q) * (1 - q)); }
        else if (t_up[i] && now - t_up[i] < 240) { float q = (now - t_up[i]) / 240.f; r *= 1 - 0.1f * (1 - q) * (1 - q) + 0.07f * sinf(3.14159265f * q); }
        u32 c = (u32)(a * (g_down[i] ? 255 : 235)) << 24 | 0xffffffu;
        if (i == B_AUTOGAS)                          // Mobile switch: lit = on, dark = off
            c = g_autogas ? ((u32)(a * 255) << 24 | 0xffffffu) : ((u32)(a * 170) << 24 | 0x555555u);
        // ITEM shows what it fires: the picture the game draws in its first item slot (hud.c hud_item_icon), so it
        // changes when the slots are switched; with no item held the button keeps its label
        const void *itex = 0;
        float iuv[4];
        if (i == B_ITEM && hud_item_icon(&itex, iuv)) {
            int on = g_down[i] != 0;
            if (!g_item_blank[on]) g_item_blank[on] = paint_art(i, 1, on);
            if (!g_own[i]) t = g_item_blank[on];
        } else itex = 0;
        float ry = r * asp;
        vert(cx - r, cy - ry, c, 0, 0); vert(cx + r, cy - ry, c, 1, 0); vert(cx + r, cy + ry, c, 1, 1);
        vert(cx - r, cy - ry, c, 0, 0); vert(cx + r, cy + ry, c, 1, 1); vert(cx - r, cy + ry, c, 0, 1);
        flush_verts(t);
        if (itex) {
            float q = r * 0.62f;
            u32 ic = (u32)(a * 255) << 24 | 0xffffffu;
            vert(cx - q, cy - q, ic, iuv[0], iuv[1]); vert(cx + q, cy - q, ic, iuv[2], iuv[1]); vert(cx + q, cy + q, ic, iuv[2], iuv[3]);
            vert(cx - q, cy - q, ic, iuv[0], iuv[1]); vert(cx + q, cy + q, ic, iuv[2], iuv[3]); vert(cx - q, cy + q, ic, iuv[0], iuv[3]);
            flush_verts((GpuTex *)itex);
        }
    }
}
