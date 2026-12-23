s=open('video.c').read()
s=s.replace("void video_bmp(const char *nm) {",'''/* GRABAR=orden que recibe imagenes BGRA 640x512 a 25 por segundo, en tiempo real */
static DWORD WINAPI rec_thr(LPVOID a) {
    FILE *f = _popen((const char *)a, "wb"); static u32 in[1024 * 576], out[640 * 512]; u64 t0 = GetTickCount64(), n; int w, h, x, y; if (!f) return 0;
    for (n = 0;; n++) {
        u64 t = t0 + n * 40; while (GetTickCount64() < t) Sleep(2);
        video_frame(in, &w, &h);
        for (y = 0; y < 512; y++) for (x = 0; x < 640; x++) out[y * 640 + x] = in[y * h / 512 * w + x * w / 640];
        if (fwrite(out, 4, 640 * 512, f) != 640 * 512) return 0;
    }
}
void video_rec(void) { const char *g = getenv("GRABAR"); if (g) CreateThread(0, 0, rec_thr, (LPVOID)g, 0, 0); }
void video_bmp(const char *nm) {''',1)
open('video.c','w').write(s)
s=open('threads.h').read()
s=s.replace("    vsync_flags(); win_tick();","    { static int r; extern void video_rec(void); if (!r) { r = 1; video_rec(); } }\n    vsync_flags(); win_tick();",1); open('threads.h','w').write(s)
p=open('pad.h').read()
a="if (s == 7 && t - t0 > 125000) b |= 0x0020; }"; assert a in p
p=p.replace(a,"if (s == 7 && t - t0 > 125000) b |= 0x0020; if (getenv(\"GRABAR\") && t - t0 > 150000) { static const u16 R[10] = {0x10, 0x10, 0x10, 0x30, 0x10, 0x90, 0x10, 0x20, 0x10, 0x80}; b = R[(t - t0 - 150000) / 1500 % 10]; if (t / 250 % 14 == 0) b |= 0x4000; } }")
open('pad.h','w').write(p)
