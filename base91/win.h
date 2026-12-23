/* Ventana, teclado y mando XInput del PC. Se activa con la variable VENTANA=1. */
void video_frame(u32 *, int *, int *);
static HWND hw; static int win_on = -1, win_quit; static u32 wpx[1024 * 576]; static int ww, wh;
typedef struct { DWORD pk; WORD b; BYTE lt, rt; SHORT lx, ly, rx, ry; } XS; typedef DWORD (WINAPI *XG)(DWORD, XS *);
static XG xget; static u8 ax[4] = {0x80, 0x80, 0x80, 0x80};   /* rx ry lx ly */
static LRESULT CALLBACK wproc(HWND h, UINT m, WPARAM a, LPARAM b) {
    if (m == WM_CLOSE) { win_quit = 1; return 0; }
    if (m == WM_PAINT && ww) {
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
            WNDCLASSA k = {0}; RECT r = {0, 0, 960, 720}; HMODULE x = LoadLibraryA("xinput1_4.dll"); if (x) xget = (XG)GetProcAddress(x, "XInputGetState");
            k.lpfnWndProc = wproc; k.hInstance = GetModuleHandleA(0); k.lpszClassName = "cttr"; k.hCursor = LoadCursorA(0, (LPCSTR)IDC_ARROW); RegisterClassA(&k);
            AdjustWindowRect(&r, WS_OVERLAPPEDWINDOW, 0);
            hw = CreateWindowA("cttr", "Prueba de arranque", WS_OVERLAPPEDWINDOW | WS_VISIBLE, 80, 60, r.right - r.left, r.bottom - r.top, 0, 0, k.hInstance, 0);
        }
    }
    if (!hw) return;
    { extern u32 video_snapn(void); static u32 ls; static u64 lt; u32 k = video_snapn(); u64 q = GetTickCount64(); if (k != ls || q - lt >= 80) { ls = k; lt = q;
    { extern u64 tc_frm; u64 t = __rdtsc(); video_frame(wpx, &ww, &wh); tc_frm += __rdtsc() - t; } InvalidateRect(hw, 0, 0); } }
    while (PeekMessageA(&m, 0, 0, 0, PM_REMOVE)) { TranslateMessage(&m); DispatchMessageA(&m); }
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
