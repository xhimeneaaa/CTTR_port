/* Cola de paquetes GIF hacia el hilo del GS. Un productor (juego/VU1) y un consumidor. */
#define GQZ (64u << 20)
#define GQLIM (12u << 20)   /* tope de datos en espera, para no acumular retraso */
u64 tc_gqw; static u8 *gq; static volatile LONG64 gqw, gqr; static LONG64 gqp; static volatile LONG gqs;
static void gq_pub(void) { if (gqw != gqp) { InterlockedExchange64(&gqw, gqp); if (gqs) WakeByAddressAll((void *)&gqw); } }
static void gq_drain(void) { gq_pub(); while (gqr != gqp) _mm_pause(); }
static FILE *grf; static int grst; static u64 grt0;
static void gq_push_(int path, const u8 *p, u32 qw);
static void gq_push(int path, const u8 *p, u32 qw) {          /* GSGRABA=archivo: graba lo que va al GS entre GSG_T0 y GSG_T1 segundos */
    if (grst != 3) { static const char *fn; if (!grst && !fn) { fn = getenv("GSGRABA"); if (!fn) grst = 3; else grt0 = GetTickCount64(); }
        if (grst == 0 && fn && GetTickCount64() - grt0 >= 1000ull * atoi(getenv("GSG_T0"))) { grf = fopen(fn, "wb"); gq_push_(9, 0, 0); grst = 2; }
        if (grst == 2) { u32 h[2]; h[0] = path; h[1] = qw; fwrite(h, 4, 2, grf); fwrite(p, 16, qw, grf);
            if (GetTickCount64() - grt0 >= 1000ull * atoi(getenv("GSG_T1"))) { fclose(grf); grst = 3; printf("GSGRABA fin" "%c", 10); } } }
    gq_push_(path, p, qw);
}
static void gs_estado(FILE *f, int sal);
static void gq_push_(int path, const u8 *p, u32 qw) {
    if (path >= 9) { u32 o = (u32)(gqp & (GQZ - 1)); if (o + 16 > GQZ) { *(u32 *)(gq + o) = 0xffffffff; gqp += GQZ - o; o = 0; } ((u32 *)(gq + o))[0] = path; ((u32 *)(gq + o))[1] = 0; gqp += 16; gq_pub(); return; }
    while (qw) {
        u32 n = qw > 0x40000 ? 0x40000 : qw, o = (u32)(gqp & (GQZ - 1)), need = 16 + n * 16, z = 0;
        if (o + need > GQZ) z = GQZ - o;                       /* no cabe antes del final: se salta */
        if ((u64)(gqp + z + need - gqr) > GQLIM) { u64 t = __rdtsc(); u32 sp = 0; while ((u64)(gqp + z + need - gqr) > GQLIM) { gq_pub(); if (++sp < 3000) _mm_pause(); else SwitchToThread(); } tc_gqw += __rdtsc() - t; }
        if (z) { *(u32 *)(gq + o) = 0xffffffff; gqp += z; o = 0; }
        ((u32 *)(gq + o))[0] = path; ((u32 *)(gq + o))[1] = n; memcpy(gq + o + 16, p, n * 16);
        gqp += need; p += n * 16; qw -= n;
        if ((u64)(gqp - gqw) > 4096) gq_pub();
    }
}
static DWORD WINAPI gs_thr(LPVOID a) {
    LONG64 r = 0; u32 spin; (void)a; { extern HANDLE pmain; if (getenv("PERFILGS")) DuplicateHandle(GetCurrentProcess(), GetCurrentThread(), GetCurrentProcess(), &pmain, 0, 0, DUPLICATE_SAME_ACCESS); }
    for (;;) {
        for (spin = 0; gqw == r; spin++) { _mm_pause(); if (spin == 200) r_publish(); if (spin > 20000) { InterlockedIncrement(&gqs); if (gqw == r) { LONG64 v = r; WaitOnAddress(&gqw, &v, 8, 2); } InterlockedDecrement(&gqs); spin = 201; } }
        while (r != gqw) {
            u32 o = (u32)(r & (GQZ - 1)), *h = (u32 *)(gq + o);
            if (h[0] == 0xffffffff) { r += GQZ - o; InterlockedExchange64(&gqr, r); continue; }
            if (h[0] >= 9) { gs_flush(); gpu_baja_todo(); if (h[0] == 9) { char nm[600]; FILE *f; sprintf(nm, "%s.est", getenv("GSGRABA")); f = fopen(nm, "wb"); gs_estado(f, 1); fclose(f); }
                else { u32 k, c = 0; for (k = 0; k < 0x100000; k++) c = c * 31 + ((u32 *)gm)[k]; printf("CRC %u %08x%c", h[0] - 10, c, 10); if (getenv("GSR_DUMP") && (h[0] - 10) % (u32)atoi(getenv("GSR_DUMP")) == 0) { char nm[600]; FILE *f; sprintf(nm, "%s_%u.bin", getenv("GSR_DF"), h[0] - 10); f = fopen(nm, "wb"); fwrite(gm, 1, 0x400000, f); fclose(f); } }
                r += 16; InterlockedExchange64(&gqr, r); continue; }
            if (h[0] == 1) gp[1].left = 0;
            gif_run(h[0], gq + o + 16, h[1], h[0] == 1); r += 16 + (LONG64)h[1] * 16; InterlockedExchange64(&gqr, r);
        }
    }
}
static void gq_init(void) { gq = _aligned_malloc(GQZ, 64); CreateThread(0, 0, gs_thr, 0, 0, 0); }
