/* Cola de paquetes GIF hacia el hilo del GS. Un productor (juego/VU1) y un consumidor. */
#define GQZ (64u << 20)
#define GQLIM (12u << 20)   /* tope de datos en espera, para no acumular retraso */
u64 tc_gqw; static u8 *gq; static volatile LONG64 gqw, gqr; static LONG64 gqp; static volatile LONG gqs;
static void gq_pub(void) { if (gqw != gqp) { InterlockedExchange64(&gqw, gqp); if (gqs) WakeByAddressAll((void *)&gqw); } }
static void gq_drain(void) { gq_pub(); while (gqr != gqp) _mm_pause(); }
static void gq_push(int path, const u8 *p, u32 qw) {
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
            if (h[0] == 1) gp[1].left = 0;
            gif_run(h[0], gq + o + 16, h[1], h[0] == 1); r += 16 + (LONG64)h[1] * 16; InterlockedExchange64(&gqr, r);
        }
    }
}
static void gq_init(void) { gq = _aligned_malloc(GQZ, 64); CreateThread(0, 0, gs_thr, 0, 0, 0); }
