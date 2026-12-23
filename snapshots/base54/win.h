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
    { extern u64 tc_frm; u64 t = __rdtsc(); video_frame(wpx, &ww, &wh); tc_frm += __rdtsc() - t; } InvalidateRect(hw, 0, 0);
    while (PeekMessageA(&m, 0, 0, 0, PM_REMOVE)) { TranslateMessage(&m); DispatchMessageA(&m); }
}
static u16 win_buttons(void) {
    static const struct { int vk; u16 b; } K[] = {{VK_UP,0x10},{VK_RIGHT,0x20},{VK_DOWN,0x40},{VK_LEFT,0x80},{VK_RETURN,8},{VK_BACK,1},{'Z',0x4000},{'X',0x2000},{'A',0x8000},{'S',0x1000},{'Q',0x400},{'W',0x800},{'1',0x100},{'2',0x200}};
    static const struct { WORD x; u16 b; } X[] = {{1,0x10},{8,0x20},{2,0x40},{4,0x80},{0x10,8},{0x20,1},{0x1000,0x4000},{0x2000,0x2000},{0x4000,0x8000},{0x8000,0x1000},{0x100,0x400},{0x200,0x800},{0x40,2},{0x80,4}};
    u16 b = 0; int i; XS s; static u64 nx;
    ax[0] = ax[1] = ax[2] = ax[3] = 0x80;
    if (!hw || GetForegroundWindow() != hw) return 0;
    for (i = 0; i < 14; i++) if (GetAsyncKeyState(K[i].vk) & 0x8000) b |= K[i].b;
    if (xget && GetTickCount64() >= nx) {
        if (xget(0, &s)) nx = GetTickCount64() + 3000;
        else {
            for (i = 0; i < 14; i++) if (s.b & X[i].x) b |= X[i].b;
            if (s.lt > 60) b |= 0x100; if (s.rt > 60) b |= 0x200;
            ax[0] = (u8)(s.rx / 256 + 128); ax[1] = (u8)(127 - s.ry / 256); ax[2] = (u8)(s.lx / 256 + 128); ax[3] = (u8)(127 - s.ly / 256);
        }
    }
    return b;
}
