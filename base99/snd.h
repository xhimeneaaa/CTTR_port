/* Sonido: 48 voces ADPCM con paginas enlazadas (servicios 0x11 y 0x12 del juego) y el audio de los videos.
   Un hilo mezcla a 48 kHz y lo entrega a waveOut. SONIDO=0 lo quita; SONIDO_WAV=ruta guarda lo mezclado. */
#include <math.h>
#include <mmsystem.h>
#pragma comment(lib, "winmm.lib")
static u8 sram[0x200000 + 64];                             /* memoria de sonido */
static CRITICAL_SECTION sndl; static int snd_ini;
typedef struct { u32 ssa, cur, loop; int on, key, vl, vr, pitch; u32 pos; int h1, h2, n, ended; s16 buf[28 + 4]; } Voz;
static Voz voz[2][24];
static struct { u32 first, last, mid, n1, z1, z2, total; u32 t[4096]; } pg;
static int s_bvl[2] = {0x3fff, 0x3fff}, s_bvr[2] = {0x3fff, 0x3fff}, s_mvl[2], s_mvr[2], s_evl[2], s_evr[2]; static u32 s_mix[2][4];
static u32 blk_on[2], blk_a[2], blk_pos[2]; static volatile u32 blk_ev[2], blk_half[2], blk_wait[2]; static u32 blk_late;
static u32 snd_kon, snd_load, snd_upd, snd_under; static s64 snd_peak; static u64 snd_sum, snd_tot;
static u32 pg_addr(u32 p) { return p < pg.n1 ? pg.first + p * pg.z1 : pg.mid + (p - pg.n1) * pg.z2; }
static u32 pg_size(u32 p) { return p < pg.n1 ? pg.z1 : pg.z2; }
static u32 pg_of(u32 a) { if (!pg.z1 || !pg.z2 || a < pg.first || a >= pg.last) return 0; return a < pg.mid ? (a - pg.first) / pg.z1 : pg.n1 + (a - pg.mid) / pg.z2; }
static u32 pg_next(u32 p) { return pg.t[p & 4095] & 0xffff; }
static u32 pg_fl(u32 p) { return pg.t[p & 4095] >> 16; }
/* direccion a la que salta la voz al acabar la pagina actual */
static u32 pg_jump(Voz *v) {
    u32 p = pg_of(v->cur), f = pg_fl(p), a;
    if (!pg.total || p >= pg.total || (f & 2)) return pg.first;
    if (f & 1) { if (!v->key || !v->loop) return pg.first; a = pg_addr(pg_next(p)); return v->loop == 1 ? a + 16 : a; }
    return pg_addr(pg_next(p));
}
static void voz_block(Voz *v) {
    static const int F[16][2] = {{0,0},{60,0},{115,-52},{98,-55},{122,-60}}; int i, sh, f, s; const u8 *b;
    b = sram + (v->cur & 0x1ffff0); sh = b[0] & 15; f = b[0] >> 4; if (sh > 12) sh = 9;
    for (i = 0; i < 4; i++) v->buf[i] = v->buf[28 + i];
    for (i = 0; i < 28; i++) {
        s = (b[2 + i / 2] >> (i & 1) * 4) & 15; s = ((s << 28) >> 16) >> sh;
        s += (v->h1 * F[f][0] + v->h2 * F[f][1] + 32) >> 6; if (s > 32767) s = 32767; if (s < -32768) s = -32768;
        v->h2 = v->h1; v->h1 = s; v->buf[4 + i] = (s16)s;
    }
    if (b[1] & 1) { if (!(b[1] & 2)) v->on = 0; v->cur = pg_jump(v); v->ended = 1; } else v->cur = (v->cur + 16) & 0x1ffff0;
}
static int s_vol(int v) { v &= 0xffff; if (v & 0x8000) return v & 0x7f ? 0x7fff : 0; return (s16)(v << 1); }
/* suavizado entre muestras, campana de 4 puntos como la del aparato (aproximada) */
static int gs_[256][4];
static void gs_ini(void) { int i, k; for (i = 0; i < 256; i++) { double x[4], t = i / 256.0, q = 0; for (k = 0; k < 4; k++) { double d = k - 1 - t; x[k] = exp(-d * d / 0.643); q += x[k]; } for (k = 0; k < 4; k++) gs_[i][k] = (int)(x[k] / q * 32768 + .5); } }
/* mezcla n muestras estereo */
static void snd_mix(s16 *o, int n) {
    int k, c, i;
    EnterCriticalSection(&sndl);
    for (k = 0; k < n; k++) {
        s64 L = 0, R = 0;
        for (c = 0; c < 2; c++) {
            s64 l = 0, r = 0;
            for (i = 0; i < 24; i++) {
                Voz *v = &voz[c][i]; if (!v->ssa || !v->pitch) continue;
                while (v->pos >= 28 << 12) { v->pos -= 28 << 12; voz_block(v); }
                if (v->on && (v->vl | v->vr)) {
                    int x = v->pos >> 12, t = v->pos & 4095, a = v->buf[x], b = v->buf[x + 1], d = v->buf[x + 2], e = v->buf[x + 3];
                    int s = (a * gs_[t >> 4][0] + b * gs_[t >> 4][1] + d * gs_[t >> 4][2] + e * gs_[t >> 4][3]) >> 15;
                    if (s > 32767) s = 32767; if (s < -32768) s = -32768;
                    if (s_mix[c][0] >> i & 1) l += (s64)s * v->vl >> 15;
                    if (s_mix[c][1] >> i & 1) r += (s64)s * v->vr >> 15;
                }
                v->pos += v->pitch;
            }
            if (blk_on[c]) {
                u32 p = blk_pos[c]++, a = blk_a[c] + (p >> 8 & 3) * 1024 + (p & 255) * 2; if (a + 516 < sizeof iop) { l += (s64)*(s16 *)(iop + a) * s_bvl[c] >> 15; r += (s64)*(s16 *)(iop + a + 512) * s_bvr[c] >> 15; }
                if (!(blk_pos[c] & 511)) { blk_half[c] = blk_pos[c] & 512 ? 0 : 2048; blk_ev[c]++; blk_wait[c] = 1; }
                blk_pos[c] &= 1023;
            }
            L += l * s_vol(s_mvl[c]) >> 15; R += r * s_vol(s_mvr[c]) >> 15;
        }
        if (L > 32767) L = 32767; if (L < -32768) L = -32768; if (R > 32767) R = 32767; if (R < -32768) R = -32768;
        o[k * 2] = (s16)L; o[k * 2 + 1] = (s16)R; snd_tot++; snd_sum += (u64)(L < 0 ? -L : L); if (L > snd_peak) snd_peak = L; if (-L > snd_peak) snd_peak = -L;
    }
    LeaveCriticalSection(&sndl);
}
static void snd_wav(FILE *f, u32 z) {
    u32 h[11] = {0x46464952, 0, 0x45564157, 0x20746d66, 16, 0x20001, 48000, 192000, 0x100004, 0x61746164, 0}; h[1] = 36 + z; h[10] = z; fseek(f, 0, SEEK_SET); fwrite(h, 1, 44, f); fseek(f, 0, SEEK_END); fflush(f);
}
static DWORD WINAPI snd_thread(LPVOID q) {
    enum { N = 512, B = 6 }; static s16 b[B][N * 2]; static WAVEHDR h[B]; HWAVEOUT w = 0; WAVEFORMATEX f = {WAVE_FORMAT_PCM, 2, 48000, 192000, 4, 16, 0}; HANDLE ev = CreateEventA(0, 0, 0, 0); int i, ok;
    FILE *g = getenv("SONIDO_WAV") ? fopen(getenv("SONIDO_WAV"), "wb") : 0; u32 gz = 0; u64 t0 = usec(), made = 0; (void)q;
    timeBeginPeriod(1); SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_TIME_CRITICAL);
    ok = !getenv("SIN_ALTAVOZ") && waveOutOpen(&w, WAVE_MAPPER, &f, (DWORD_PTR)ev, 0, CALLBACK_EVENT) == MMSYSERR_NOERROR; if (ok && getenv("MUDO")) waveOutSetVolume(w, 0);
    printf("SONIDO salida=%s\n", ok ? "altavoz" : "ninguna"); if (g) snd_wav(g, 0);
    for (i = 0; i < B; i++) { h[i].lpData = (LPSTR)b[i]; h[i].dwBufferLength = sizeof b[i]; h[i].dwFlags = 0; if (ok) { waveOutPrepareHeader(w, &h[i], sizeof h[i]); h[i].dwFlags |= WHDR_DONE; } }
    for (i = 0;; i = (i + 1) % B) {
        if (ok) { while (!(h[i].dwFlags & WHDR_DONE)) WaitForSingleObject(ev, 20); }
        else { while (made > (usec() - t0) * 48 / 1000) Sleep(2); }
        { int c, k; for (c = 0; c < 2; c++) { for (k = 0; blk_on[c] && blk_wait[c] && k < 25; k++) Sleep(1); if (blk_on[c] && blk_wait[c]) blk_late++; blk_wait[c] = 0; } }
        snd_mix(b[i], N); made += N;
        if (g) { fwrite(b[i], 1, sizeof b[i], g); gz += sizeof b[i]; if (!(gz / sizeof b[i] % 50)) snd_wav(g, gz); }
        if (ok) { int k, nq = 0; for (k = 0; k < B; k++) nq += !(h[k].dwFlags & WHDR_DONE); if (!nq && made > N * B) snd_under++; h[i].dwFlags &= ~WHDR_DONE; waveOutWrite(w, &h[i], sizeof h[i]); }
    }
}
static int snd_go(void) {
    if (!snd_ini) { char *e = getenv("SONIDO"); snd_ini = e && *e == '0' ? 2 : 1; InitializeCriticalSection(&sndl); gs_ini(); if (snd_ini == 1) CloseHandle(CreateThread(0, 0, snd_thread, 0, 0, 0)); }
    return snd_ini == 1;
}
static void s_put(u32 a, const u8 *p, u32 n) { if (a < 0x200000 && n <= 0x200000 - a) memcpy(sram + a, p, n); }
/* copia n bytes a partir de la pagina p, desplazamiento off; p=0 rellena con ceros */
static void s_pages(const u8 *src, u32 n, u32 p, u32 off) {
    u32 d = 0, k = 0; static const u8 zz[0x8000];
    while (d < n && k++ < 4096 && p < pg.total) { u32 m = pg_size(p); if (off >= m) break; m -= off; if (m > n - d) m = n - d; if (m > sizeof zz) m = sizeof zz; s_put(pg_addr(p) + off, src ? src + d : zz, m); d += m; off = 0; p = pg_next(p); }
}
static u32 snd_rpc(Ctx *c, u32 sid, u32 num, const u8 *d, u32 dn, u32 rb, u32 rn) {
    static u8 w_[0x2100]; u32 *w = (u32 *)w_, i, k; (void)dn;
    memcpy(w_, d, dn < sizeof w_ ? dn : sizeof w_); snd_go(); EnterCriticalSection(&sndl);
    if (sid == 0x11 && num == 0) {                          /* inicio de cargas: devuelve los dos buffers del IOP */
        u32 a = iheap, b; iheap += (w[2] + 255) & ~255u; b = iheap; iheap += (w[3] + 255) & ~255u;
        if (w[7] + w[8] < sizeof sram) { memset(sram + w[7], 0, w[8]); for (i = 0; i < w[8]; i += 16) sram[w[7] + i] = 0xc0; sram[w[7] + 1] = 6; sram[w[7] + w[8] - 15] = 3; }
        S32(c, rb, 1); S32(c, rb + 4, a); S32(c, rb + 8, b); printf("SONIDO cargas %x %x memoria=%x\n", a, b, iheap);
    } else if (sid == 0x11 && num == 0x12) { u32 n = w[2049]; for (i = w[2048]; i < n && i < 2048; i++) pg.t[i] = w[i]; }
    else if (sid == 0x11 && num == 0x13 && w[4] - 1 < 8) {  /* cargar sonido en paginas */
        u32 b = w[0] & 0x1fffff, so = w[1], eo = w[2], bpc = w[3], ch = w[4], p = w[5], s5 = eo * ch, s1 = so * ch, s0 = b, e = b + bpc * ch, n = 0; static u8 un[0x10000];
        snd_load++;
        if (e <= 0x1d0000 && bpc <= sizeof un) {
            while (s0 < e && n++ < 4096) {
                if (!s1) for (k = 0; k < ch; k++) iop[s0 + k * 16 + 1] = 6;
                if (pg_fl(p) & 1) { if (s1 < s5) s0 += s5 - s1; } else s0 += pg_size(p) * ch - s1;
                if (s0 > e) break;
                s1 = 0; for (k = 0; k < ch; k++) if (s0 >= b + 15 + 16 * k) iop[s0 - 15 - 16 * k] = 3;
                if (pg_fl(p) & 1) break;
                p = pg_next(p);
            }
            for (k = 0; k < ch; k++) { if (ch == 1) s_pages(iop + b, bpc, w[5], so); else { for (i = 0; i + 16 <= bpc; i += 16) memcpy(un + i, iop + b + i * ch + k * 16, 16); s_pages(un, bpc, w[5 + k], so); } }
        } else printf("SONIDO carga rara %x %x %x\n", b, bpc, ch);
    } else if (sid == 0x11 && num == 0x11) {                /* vaciar paginas */
        for (k = 0; k < w[3] && k < 8; k++) {
            u32 p = w[4 + k], s = w[0], n = 0, g = 0;
            while (n < w[2] && g++ < 4096 && p < pg.total) {
                u32 z = pg_size(p), m, a = pg_addr(p); if (s >= z) break; m = z - s; if (m > w[2] - n) m = w[2] - n;
                memset(sram + a + s, 0, m); for (i = 0; i + 16 <= m; i += 16) sram[a + s + i] = 0xc0;
                if (!s) sram[a + 1] = 6;
                if (pg_fl(p) & 1) { if (s < w[1] && w[1] <= z) sram[a + w[1] - 15] = 3; } else sram[a + z - 15] = 3;
                n += m; s = 0; p = pg_next(p);
            }
        }
    } else if (sid == 0x12 && num == 0) {
        pg.first = w[3]; pg.last = w[4]; pg.mid = w[5]; pg.n1 = w[6]; pg.z1 = w[7]; pg.z2 = w[8]; pg.total = w[9];
        S32(c, rb, 1); printf("SONIDO paginas %x-%x-%x n=%x/%x tam=%x/%x\n", pg.first, pg.mid, pg.last, pg.n1, pg.total, pg.z1, pg.z2);
        if (pg.total > 4096 || pg.last > 0x200000 || pg.mid > pg.last || !pg.z1 || !pg.z2) pg.total = 0;
    } else if (sid == 0x12 && num == 0x10 && rn >= 204) {   /* refresco de voces */
        u32 idle[2] = {0, 0}; int co; snd_upd++;
        for (co = 0; co < 2; co++) for (i = 0; i < 24; i++) {
            u8 *e = w_ + 4 + co * 480 + i * 20; u16 *h = (u16 *)e; Voz *v = &voz[co][i]; u32 f = h[3];
            if (f & 4) v->pitch = h[0] > 0x3fff ? 0x3fff : h[0];
            if (f & 8) v->vl = s_vol(h[1]);
            if (f & 16) v->vr = s_vol(h[2]);
            if (f & 1) v->ssa = *(u32 *)(e + 8) & 0x1ffff0;
            v->loop = *(u32 *)(e + 16);
        }
        for (co = 0; co < 2; co++) {
            u32 on = w[(964 >> 2) + co], off = w[(972 >> 2) + co];
            s_mix[co][0] = w[(996 >> 2) + co]; s_mix[co][1] = w[(1004 >> 2) + co]; s_mix[co][2] = w[(980 >> 2) + co]; s_mix[co][3] = w[(988 >> 2) + co];
            for (i = 0; i < 24; i++) { Voz *v = &voz[co][i];
                if (off >> i & 1) { v->key = 0; v->on = 0; }
                if (on >> i & 1) { v->key = v->on = 1; v->cur = v->ssa; v->h1 = v->h2 = 0; v->pos = 28 << 12; memset(v->buf, 0, sizeof v->buf); snd_kon++; } }
        }
        S32(c, rb, w[0]);
        for (co = 0; co < 2; co++) { for (i = 0; i < 24; i++) { Voz *v = &voz[co][i]; if (v->cur < pg.first + pg.z1) idle[co] |= 1u << i; S32(c, rb + 12 + (co * 24 + i) * 4, v->cur); } S32(c, rb + 4 + co * 4, idle[co]); }
    }
    LeaveCriticalSection(&sndl); return 1;
}
/* sceSdRemote: solo lo que afecta a la mezcla */
static void snd_remote(u32 num, const u32 *w) {
    u32 id = w[1], v = w[2], co = id & 1;
    if (num == 0x8010) {
        u32 r = id & 0xff80;
        if (r == 0x980) s_mvl[co] = v; else if (r == 0xa80) s_mvr[co] = v; else if (r == 0xb80) s_evl[co] = v; else if (r == 0xc80) s_evr[co] = v; else if (r == 0xf80) s_bvl[co] = (s16)v; else if (r == 0x1080) s_bvr[co] = (s16)v;
    }
}
static void snd_dma(u32 a) { int c; for (c = 0; c < 2; c++) if (blk_on[c] && a - blk_a[c] < 4096) blk_wait[c] = 0; }
/* audio de los videos: buffer circular de 4096 bytes en el IOP */
static void snd_block(u32 co, u32 on, u32 a) { if (co > 1) return; snd_go(); EnterCriticalSection(&sndl); blk_on[co] = on; if (on) { blk_a[co] = a & 0x1fffff; blk_pos[co] = 0; memset(iop + (blk_a[co] < 0x1c0000 ? blk_a[co] : 0x1c0000), 0, 4096); } blk_ev[co] = blk_wait[co] = 0; LeaveCriticalSection(&sndl); }
static void snd_stats(void) { printf("SONIDO cargas=%u refrescos=%u arranques=%u muestras=%llu pico=%lld media=%llu cortes=%u video tarde=%u evol=%x/%x\n", snd_load, snd_upd, snd_kon, snd_tot, snd_peak, snd_tot ? snd_sum / snd_tot : 0, snd_under, blk_late, s_evl[0], s_evl[1]); }
