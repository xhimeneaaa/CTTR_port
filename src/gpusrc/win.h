/* idioma de la consola: se guarda en idioma.txt y se aplica al arrancar (F4 lo cambia) */
static const char *const IDIO[6][2] = {{"en", "English"}, {"fr", "Franç""ais"}, {"es", "Español"}, {"de", "Deutsch"}, {"it", "Italiano"}, {"nl", "Nederlands"}};
static int idioma_lee(void) { char b[16] = "es", *e = getenv("IDIOMA"); int i; FILE *f = fopen("idioma.txt", "r"); if (f) { fscanf(f, "%15s", b); fclose(f); } if (e) { strncpy(b, e, 15); } for (i = 0; i < 6; i++) if (!strncmp(b, IDIO[i][0], 2)) return i + 1; return 3; }
/* Ventana, teclado y mando XInput del PC. Se activa con la variable VENTANA=1. */
void video_frame(u32 *, int *, int *);
static HWND hw; static int win_on = -1, win_quit; static u32 wpx[1024 * 576]; static int ww, wh;
typedef struct { DWORD pk; WORD b; BYTE lt, rt; SHORT lx, ly, rx, ry; } XS; typedef DWORD (WINAPI *XG)(DWORD, XS *);
static XG xget; static u8 ax[4] = {0x80, 0x80, 0x80, 0x80};   /* rx ry lx ly */
static LRESULT CALLBACK wproc(HWND, UINT, WPARAM, LPARAM);
static volatile LONG win_gl = 1; static volatile int win_ancha = 1, win_pix = 1;
/* ampliacion suave: mezcla de 4 puntos, por filas */
static u32 *win_big; static int win_bw, win_bh;
static void win_scale(const u32 *src, int w, int h, int X, int Y, int pix) {
    static u32 line[2][1026]; static int lx[8192], lf[8192]; static int pX, pw; int x, y, py = -1; __m128i z = _mm_setzero_si128(); static u32 row[1026];
    if (X > 8192) X = 8192; (void)line;
    if (pX != X || pw != w) { for (x = 0; x < X; x++) { int p = (int)(((s64)(2 * x + 1) * w * 128) / X) - 128; if (p < 0) p = 0; if (p > (w - 1) * 256) p = (w - 1) * 256; lx[x] = p >> 8; lf[x] = p & 255; } pX = X; pw = w; }
    for (y = 0; y < Y; y++) {
        u32 *o = win_big + (size_t)y * X; int p = (int)(((s64)(2 * y + 1) * h * 128) / Y) - 128, f; const u32 *a, *b; if (p < 0) p = 0; if (p > (h - 1) * 256) p = (h - 1) * 256; f = p & 255; a = src + (p >> 8) * w; b = (p >> 8) < h - 1 ? a + w : a;
        if (pix) { a = src + (y * h / Y) * w; for (x = 0; x < X; x++) o[x] = a[x * w / X]; continue; }
        { __m128i fb = _mm_set1_epi16((short)f), fa = _mm_set1_epi16((short)(256 - f)); for (x = 0; x + 4 <= w; x += 4) { __m128i A = _mm_loadu_si128((__m128i *)(a + x)), B = _mm_loadu_si128((__m128i *)(b + x));
            __m128i L = _mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(_mm_unpacklo_epi8(A, z), fa), _mm_mullo_epi16(_mm_unpacklo_epi8(B, z), fb)), 8), H = _mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(_mm_unpackhi_epi8(A, z), fa), _mm_mullo_epi16(_mm_unpackhi_epi8(B, z), fb)), 8);
            _mm_storeu_si128((__m128i *)(row + x), _mm_packus_epi16(L, H)); } for (; x < w; x++) row[x] = a[x]; row[w] = row[w - 1]; }
        for (x = 0; x < X; x++) { __m128i q = _mm_unpacklo_epi8(_mm_loadl_epi64((__m128i *)(row + lx[x])), z); short g = (short)lf[x]; q = _mm_mullo_epi16(q, _mm_set_epi16(g, g, g, g, 256 - g, 256 - g, 256 - g, 256 - g)); q = _mm_srli_epi16(_mm_add_epi16(q, _mm_unpackhi_epi64(q, q)), 8); o[x] = (u32)_mm_cvtsi128_si32(_mm_packus_epi16(q, q)); }
    }
}
/* Window thread only. Ignore repeated paints of an unchanged snapshot. */
static int fps_visible;
static u64 fps_start;
static unsigned fps_frames;
static char fps_text[32];
static void fps_reset(void) {
    fps_start = GetTickCount64();
    fps_frames = 0;
    strcpy(fps_text, "-- FPS");
}
static void fps_sample(int fresh) {
    u64 now = GetTickCount64();
    fps_frames += fresh;
    if (now - fps_start >= 1000) {
        snprintf(fps_text, sizeof fps_text, "%.1f FPS", fps_frames * 1000.0 / (now - fps_start));
        fps_frames = 0;
        fps_start = now;
    }
}
static void win_show(HWND h, HDC d) {
    RECT r; int W, H, X, Y, l, t; BITMAPINFO bi = {0}; GetClientRect(h, &r); W = r.right; H = r.bottom; if (W < 8 || H < 8 || !ww) return; X = W; Y = H;
    if (!win_ancha) { if (W * 3 > H * 4) X = H * 4 / 3; else Y = W * 3 / 4; }
    if (X != win_bw || Y != win_bh || !win_big) { free(win_big); win_big = malloc((size_t)X * Y * 4 + 64); win_bw = X; win_bh = Y; PatBlt(d, 0, 0, W, H, BLACKNESS); }
    win_scale(wpx, ww, wh, X, Y, win_pix); l = (W - X) / 2; t = (H - Y) / 2;
    if (l > 0) { PatBlt(d, 0, 0, l, H, BLACKNESS); PatBlt(d, l + X, 0, W - l - X, H, BLACKNESS); } if (t > 0) { PatBlt(d, 0, 0, W, t, BLACKNESS); PatBlt(d, 0, t + Y, W, H - t - Y, BLACKNESS); }
    bi.bmiHeader.biSize = sizeof bi.bmiHeader; bi.bmiHeader.biWidth = X; bi.bmiHeader.biHeight = -Y; bi.bmiHeader.biPlanes = 1; bi.bmiHeader.biBitCount = 32;
    SetDIBitsToDevice(d, l, t, X, Y, 0, 0, 0, Y, win_big, &bi, DIB_RGB_COLORS);
    if (fps_visible) {
        int saved = SaveDC(d);
        SelectObject(d, GetStockObject(DEFAULT_GUI_FONT));
        SetBkMode(d, OPAQUE);
        SetBkColor(d, RGB(12, 16, 24));
        SetTextColor(d, RGB(90, 255, 145));
        TextOutA(d, l + 10, t + 10, fps_text, (int)strlen(fps_text));
        if (saved) RestoreDC(d, saved);
    }
    GdiFlush();
}
/* muestra la imagen en su propio hilo: 4:3 y ampliacion suave. F2 estira, F3 pixelado */
static DWORD WINAPI win_thr(LPVOID a) {
    { WNDCLASSA k = {0}; RECT r = {0, 0, 960, 720}; 
            k.style = CS_OWNDC; k.lpfnWndProc = wproc; k.hInstance = GetModuleHandleA(0); k.lpszClassName = "cttr"; k.hCursor = LoadCursorA(0, (LPCSTR)IDC_ARROW); RegisterClassA(&k);
            AdjustWindowRect(&r, WS_OVERLAPPEDWINDOW, 0);
            hw = CreateWindowA("cttr", "Crash Tag Team Racing", WS_OVERLAPPEDWINDOW | WS_VISIBLE | WS_CLIPCHILDREN | WS_CLIPSIBLINGS, 80, 60, r.right - r.left, r.bottom - r.top, 0, 0, k.hInstance, 0);
      if (!hw) return 0; SetForegroundWindow(hw); }
    fps_visible = getenv("CTTR_SHOW_FPS") != NULL;
    fps_reset();
    extern u32 video_snapn(void); MSG m; u32 ls = ~0u; u64 lt = 0; int w, h; (void)a;
    for (;;) {
        u32 k = video_snapn(); u64 q = GetTickCount64();
        while (PeekMessageA(&m, 0, 0, 0, PM_REMOVE)) { TranslateMessage(&m); DispatchMessageA(&m); }
        if (k == ls && q - lt < 80) { Sleep(1); continue; }
        if (fps_visible) fps_sample(k != ls);
        ls = k; lt = q; video_frame(wpx, &w, &h); ww = w; wh = h;
        { HDC d = GetDC(hw); win_show(hw, d); ReleaseDC(hw, d); }
    }
}
static LRESULT CALLBACK wproc(HWND h, UINT m, WPARAM a, LPARAM b) {
    if (m == WM_KEYDOWN && a == VK_F5 && !(b & (1L << 30))) {
        fps_visible = !fps_visible;
        fps_reset();
        return 0;
    }
    if (m == WM_CLOSE) { win_quit = 1; return 0; }
    if (m == WM_ERASEBKGND && win_gl > 0) return 1;
    if (m == WM_PAINT && win_gl > 0) { ValidateRect(h, 0); return 0; }
    if (m == WM_KEYDOWN && !(b >> 30 & 1)) { if (a == VK_F2) win_ancha ^= 1; if (a == VK_F3) win_pix ^= 1; if (a == VK_F4) { int i = idioma_lee() % 6; char t[100]; FILE *f = fopen("idioma.txt", "w"); if (f) { fprintf(f, "%s", IDIO[i][0]); fclose(f); } sprintf(t, "Crash Tag Team Racing - Idioma: %s (se aplica al volver a abrir el juego)", IDIO[i][1]); SetWindowTextA(h, t); } }
    if (m == WM_PAINT && ww && win_gl <= 0) {
        PAINTSTRUCT p; RECT r; BITMAPINFO bi = {0}; HDC d = BeginPaint(h, &p); GetClientRect(h, &r);
        bi.bmiHeader.biSize = sizeof bi.bmiHeader; bi.bmiHeader.biWidth = ww; bi.bmiHeader.biHeight = -wh; bi.bmiHeader.biPlanes = 1; bi.bmiHeader.biBitCount = 32;
        StretchDIBits(d, 0, 0, r.right, r.bottom, 0, 0, ww, wh, wpx, &bi, DIB_RGB_COLORS, SRCCOPY); EndPaint(h, &p); return 0;
    }
    return DefWindowProcA(h, m, a, b);
}
static void win_tick(void) {
    MSG m;
    if (win_on < 0) {
        win_on = getenv("VENTANA") != 0;
        if (win_on) {
            HMODULE x = LoadLibraryA("xinput1_4.dll"); if (x) xget = (XG)GetProcAddress(x, "XInputGetState");
            CreateThread(0, 0, win_thr, 0, 0, 0);
        }
    }
    if (!hw) return;
    (void)m;
}
#include <mmsystem.h>
#pragma comment(lib, "winmm.lib")
/* mando de PlayStation 4 (o parecido) por la entrada de juego de Windows */
static u8 ejev(u32 v) { int d = (int)(v >> 8) - 128; return d > -14 && d < 14 ? 0x80 : (u8)(v >> 8); }
static u16 joy_buttons(void) {
    static const u16 B[14] = {0x8000, 0x4000, 0x2000, 0x1000, 0x400, 0x800, 0x100, 0x200, 1, 8, 2, 4, 0, 1};
    static u64 nx; static int id = -1, vis; JOYINFOEX j; u16 b = 0; int i;
    if (id < 0) {
        u64 t = GetTickCount64(); if (t < nx) return 0; nx = t + 3000;
        for (i = 0; i < 4 && id < 0; i++) { j.dwSize = sizeof j; j.dwFlags = JOY_RETURNALL; if (joyGetPosEx(i, &j) == JOYERR_NOERROR) id = i; }
        if (id < 0) return 0;
        if (!vis) { JOYCAPSA k; vis = 1; if (!joyGetDevCapsA(id, &k, sizeof k)) printf("MANDO %d fabricante=%x producto=%x botones=%u ejes=%u\n", id, k.wMid, k.wPid, k.wNumButtons, k.wNumAxes); }
    }
    j.dwSize = sizeof j; j.dwFlags = JOY_RETURNALL;
    if (joyGetPosEx(id, &j) != JOYERR_NOERROR) { id = -1; return 0; }
    for (i = 0; i < 14; i++) if (j.dwButtons >> i & 1) b |= B[i];
    if (j.dwPOV <= 35900) { u32 d = (j.dwPOV + 2250) / 4500 & 7; static const u16 P[8] = {0x10, 0x30, 0x20, 0x60, 0x40, 0xc0, 0x80, 0x90}; b |= P[d]; }
    ax[0] = ejev(j.dwZpos); ax[1] = ejev(j.dwRpos); ax[2] = ejev(j.dwXpos); ax[3] = ejev(j.dwYpos);
    return b;
}
static u16 win_buttons(void) {
    static const struct { int vk; u16 b; } K[] = {{VK_UP,0x10},{VK_RIGHT,0x20},{VK_DOWN,0x40},{VK_LEFT,0x80},{VK_RETURN,8},{VK_BACK,1},{'Z',0x4000},{'X',0x2000},{'A',0x8000},{'S',0x1000},{'Q',0x400},{'W',0x800},{'1',0x100},{'2',0x200}};
    static const struct { WORD x; u16 b; } X[] = {{1,0x10},{8,0x20},{2,0x40},{4,0x80},{0x10,8},{0x20,1},{0x1000,0x4000},{0x2000,0x2000},{0x4000,0x8000},{0x8000,0x1000},{0x100,0x400},{0x200,0x800},{0x40,2},{0x80,4}};
    u16 b = 0; int i, s_ok = 0; XS s; static u64 nx;
    ax[0] = ax[1] = ax[2] = ax[3] = 0x80;
    if (!hw || GetForegroundWindow() != hw) return 0;
    for (i = 0; i < 14; i++) if (GetAsyncKeyState(K[i].vk) & 0x8000) b |= K[i].b;
    if (xget && GetTickCount64() >= nx) {
        if (xget(0, &s)) nx = GetTickCount64() + 3000;
        else { s_ok = 1;
            for (i = 0; i < 14; i++) if (s.b & X[i].x) b |= X[i].b;
            if (s.lt > 60) b |= 0x100; if (s.rt > 60) b |= 0x200;
            ax[0] = (u8)(s.rx / 256 + 128); ax[1] = (u8)(127 - s.ry / 256); ax[2] = (u8)(s.lx / 256 + 128); ax[3] = (u8)(127 - s.ly / 256);
        }
    }
    if (!s_ok) b |= joy_buttons();
    return b;
}
