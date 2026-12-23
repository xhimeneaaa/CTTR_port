/* Vibracion: mando de PlayStation 4 por su informe HID (cable o Bluetooth) y mandos XInput */
#include <setupapi.h>
#include <hidsdi.h>
#pragma comment(lib, "setupapi.lib")
#pragma comment(lib, "hid.lib")
static volatile LONG rum_v, rum_n, rum_tx, rum_err; static HANDLE rum_h = INVALID_HANDLE_VALUE; static u32 rum_len; static HANDLE rum_ev;
static u32 rum_crc(const u8 *d, int n) { u32 c = ~0u, i; int k; for (k = 0; k < n; k++) { c ^= d[k]; for (i = 0; i < 8; i++) c = c >> 1 ^ (c & 1 ? 0xedb88320u : 0); } return ~c; }
static void rum_open(void) {
    GUID g; HDEVINFO s; SP_DEVICE_INTERFACE_DATA d = {sizeof d}; DWORD i; HidD_GetHidGuid(&g);
    s = SetupDiGetClassDevsA(&g, 0, 0, DIGCF_PRESENT | DIGCF_DEVICEINTERFACE); if (s == INVALID_HANDLE_VALUE) return;
    for (i = 0; SetupDiEnumDeviceInterfaces(s, 0, &g, i, &d); i++) {
        char b[1024]; SP_DEVICE_INTERFACE_DETAIL_DATA_A *p = (void *)b; HANDLE h; HIDD_ATTRIBUTES a = {sizeof a}; PHIDP_PREPARSED_DATA q; HIDP_CAPS k; p->cbSize = sizeof *p;
        if (!SetupDiGetDeviceInterfaceDetailA(s, &d, p, sizeof b, 0, 0)) continue;
        h = CreateFileA(p->DevicePath, GENERIC_READ | GENERIC_WRITE, FILE_SHARE_READ | FILE_SHARE_WRITE, 0, OPEN_EXISTING, 0, 0); if (h == INVALID_HANDLE_VALUE) continue;
        if (HidD_GetAttributes(h, &a) && a.VendorID == 0x54c && (a.ProductID == 0x5c4 || a.ProductID == 0x9cc) && HidD_GetPreparsedData(h, &q)) {
            HidP_GetCaps(q, &k); HidD_FreePreparsedData(q);
            if (k.OutputReportByteLength >= 32) { rum_h = h; rum_len = k.OutputReportByteLength; printf("VIBRACION mando %x informe=%u\n", a.ProductID, rum_len); break; }
        }
        CloseHandle(h);
    }
    SetupDiDestroyDeviceInfoList(s);
}
static int rum_send(u32 v) {       /* bajo: motor grande; siguiente byte: motor pequeno */
    u8 o[600] = {0}; DWORD n = 0; BOOL ok; u32 big = v & 255, small = v >> 8 & 255;
    { static int ini; static DWORD (WINAPI *xs)(DWORD, void *); u16 m[2]; if (!ini) { HMODULE x = LoadLibraryA("xinput1_4.dll"); ini = 1; if (x) xs = (void *)GetProcAddress(x, "XInputSetState"); } m[0] = (u16)(big * 257); m[1] = (u16)(small * 257); if (xs) xs(0, m); }
    if (rum_h == INVALID_HANDLE_VALUE) { static u64 nx; u64 t = GetTickCount64(); if (t < nx) return 0; nx = t + 3000; rum_open(); if (rum_h == INVALID_HANDLE_VALUE) return 0; }
    if (rum_len <= 64) { o[0] = 5; o[1] = 1; o[4] = (u8)small; o[5] = (u8)big; ok = WriteFile(rum_h, o, rum_len, &n, 0); }
    else { u32 c; u8 t[76]; o[0] = 0x11; o[1] = 0xc0; o[3] = 1; o[6] = (u8)small; o[7] = (u8)big; t[0] = 0xa2; memcpy(t + 1, o, 74); c = rum_crc(t, 75); memcpy(o + 74, &c, 4); ok = WriteFile(rum_h, o, rum_len, &n, 0); if (!ok) ok = HidD_SetOutputReport(rum_h, o, 78); }
    if (!ok) { rum_err++; CloseHandle(rum_h); rum_h = INVALID_HANDLE_VALUE; return 0; }
    rum_tx++; return 1;
}
static DWORD WINAPI rum_thr(LPVOID a) {
    u32 last = 0; u64 lt = 0; (void)a;
    u64 hasta = 0; u32 hv = 0;
    for (;;) { u32 v, b; u64 t; WaitForSingleObject(rum_ev, hasta ? 20 : 1000); v = (u32)rum_v; t = GetTickCount64();
        /* refuerzo: lo flojo sube a una fuerza que se nota y dura al menos 180 ms */
        b = v & 255; if (b && b < 0x70) { b = 0x70; v = (v & ~255u) | b; }
        if (v & 255) { if (!hasta || (v & 255) >= (hv & 255)) hv = v; hasta = t + 180; }
        else if (hasta && t < hasta) v = hv; else hasta = 0;
        if (v != last || (v && t - lt > 900)) { if (rum_send(v)) { last = v; lt = t; } else last = ~v; } }
}
static void rum_fin(void) { if (rum_n) rum_send(0); }
static void rum_set(u32 v) {
    static int on = -1; if (on < 0) { on = getenv("SINVIBRA") == 0; if (on) { rum_ev = CreateEventA(0, 0, 0, 0); CreateThread(0, 0, rum_thr, 0, 0, 0); atexit(rum_fin); } }
    if (!on) return; if ((u32)rum_v != v) { InterlockedExchange(&rum_v, (LONG)v); SetEvent(rum_ev); } rum_n++;
}
/* orden del juego por DMA: contador, 1, 6 y seis bytes de actuadores */
static u32 pad_al[2] = {0xffff, 0xffff};
static void pad_act(u32 dst, const u8 *d) {
    u32 port = dst >> 8 & 1, v; static u32 pr; u8 sm, bg;
    if (port) return; if (*(u32 *)(d + 4) != 1) return; { static u8 ul[2]; if ((d[12] != ul[0] || d[13] != ul[1]) && pr++ < 400) { extern u32 capn; ul[0] = d[12]; ul[1] = d[13]; printf("VIBRA cuadro=%u ", capn); } else goto nolog; } printf("VIBRA dst=%x n=%u %02x %02x %02x %02x %02x %02x\n", dst, *(u32 *)(d + 8), d[12], d[13], d[14], d[15], d[16], d[17]);
    nolog:
    sm = d[12]; bg = d[13]; v = (u32)bg | (sm & 1 ? 0xff00u : 0); rum_set(v);
}
