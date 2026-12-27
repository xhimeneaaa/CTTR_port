/* Mando: biblioteca 2.8 (sid 0x80000100). Datos de 128 bytes en dos buffers alternos, uno por refresco. */
static u32 second_mode = 0x73;
static u32 pad_dma[2], pad_frame[2], pad_calls[32], pad_mode = 0x73, pad_auto;
static u16 pad_buttons(void) {                  /* 1 = pulsado; orden del mando de PS2 */
    u16 b = 0; u64 t = GetTickCount64();
    { static u64 tm; if (getenv("MANDO_PARA") && mc_ops[10]) { if (!tm) tm = t; return t - tm > 5000 && t - tm < 5400 ? 0x4000 : 0; } }
    if (pad_auto && !(getenv("MANDO_PARA") && mc_ops[10])) { u32 s = (u32)(t / 250 % 12); if (s == 0) b |= 0x4000; static u64 t0; if (!t0) t0 = t; if (s == 4 && t - t0 < 60000) b |= 0x0008; if (s == 7 && t - t0 > 75000) b |= 0x0020; if (getenv("RECORRIDO") && t - t0 > 100000) { static const u16 R[10] = {0x10, 0x10, 0x10, 0x30, 0x10, 0x90, 0x10, 0x20, 0x10, 0x80}; b = R[(t - t0 - 100000) / 1500 % 10]; { int sd = atoi(getenv("RECORRIDO")); if (sd > 1) { static const u16 D[8] = {0x10, 0x30, 0x20, 0x60, 0x40, 0xc0, 0x80, 0x90}; u32 h = (u32)((t - t0 - 100000) / 2500 * 2654435761u + sd * 40503u); h ^= h >> 15; h *= 0x85ebca6bu; h ^= h >> 13; b = D[h & 7]; } } if (t / 250 % 14 == 0) b |= 0x4000; } } /* prueba: X y START alternados */
    return b | win_buttons(0);
}
/* grabacion del mando (GRABA=archivo) y repeticion (REPITE=archivo): un registro por cambio */
typedef struct { u32 t, cuadro, lect; u16 b; u8 a[4]; u16 x; } Reg;
static u32 capn; static FILE *gr_f; static Reg *rp; static u32 rpn, rpi;
static u16 pad_grab(u16 b, u8 *a) {
    static int on = -1; static u64 t0; static Reg u; Reg r = {0}; u64 q = GetTickCount64();
    if (on < 0) { const char *g = getenv("GRABA"), *e = getenv("REPITE"); on = 0;
        if (e) { FILE *f = fopen(e, "rb"); if (f) { fseek(f, 0, 2); rpn = (u32)ftell(f) / sizeof(Reg); rewind(f); rp = malloc((rpn + 1) * sizeof(Reg)); fread(rp, sizeof(Reg), rpn, f); fclose(f); on |= 2; printf("REPITE %u movimientos\n", rpn); } }
        if (g) { char n[200]; int k; for (k = 1; k < 1000; k++) { FILE *f; sprintf(n, "%s%03d.bin", g, k); if (!(f = fopen(n, "rb"))) break; fclose(f); } gr_f = fopen(n, "wb"); if (gr_f) { on |= 1; printf("GRABA %s\n", n); } }
        t0 = q; u.t = ~0u; }
    if (on & 2) { static u64 hold; static u32 base; u32 t;
        /* en cada carga grande de la grabacion espera a que esta partida haya cargado lo mismo */
        if (rpi + 1 < rpn && rp[rpi + 1].lect - rp[rpi].lect > 60 && (u32)(q - t0 - hold) >= rp[rpi + 1].t) { static u64 hi; static u32 hr; if (hr != rpi + 1) { hr = rpi + 1; hi = q; } if (cd_reads - base < (rp[rpi + 1].lect - rp[0].lect) * 97 / 100 && q - hi < 15000) { static u64 lq; if (lq && q > lq && q - lq < 500) hold += q - lq; lq = q; } }
        t = (u32)(q - t0 - hold); while (rpi + 1 < rpn && rp[rpi + 1].t <= t) rpi++; if (rpn && rp[rpi].t <= t && t < rp[rpn - 1].t + 3000) { b |= rp[rpi].b; memcpy(a, rp[rpi].a, 4); } }
    if (on & 1) { r.t = (u32)(q - t0); r.cuadro = capn; r.lect = cd_reads; r.b = b; memcpy(r.a, a, 4); if (u.t == ~0u || r.b != u.b || memcmp(r.a, u.a, 4) || r.t - u.t > 2000) { fwrite(&r, sizeof r, 1, gr_f); fflush(gr_f); u = r; } }
    return b;
}
static void rum_set(u32);
static void pad_tick(Ctx *c) {
    { static int k = -1; static u64 t; if (k < 0) { k = getenv("VIBRAPRUEBA") != 0; t = GetTickCount64(); } if (k) { u64 q = GetTickCount64() - t; if (q > 2000 && q < 2600) rum_set(0xffa0); else if (q >= 2600 && k == 1) { rum_set(0); k = 2; } } }
    int p, i;
    scan_devices();
    for (p = 0; p < 2; p++) if (pad_dma[p]) {
        u8 d[128] = {0}; u32 f = ++pad_frame[p]; u16 b = p ? win_buttons(1) : pad_buttons(); if (p == 0) b = pad_grab(b, ax); b = (u16)~b;
        if (p == 0 || devices[1] >= 0) {
            d[1] = (u8)(p ? second_mode : pad_mode); d[2] = (u8)b; d[3] = (u8)(b >> 8); for (i = 4; i < 8; i++) d[i] = ax[i - 4];
            if (d[1] == 0x79) { static const u8 bit[12] = {5, 7, 4, 6, 12, 13, 14, 15, 10, 11, 8, 9}; for (i = 0; i < 12; i++) d[8 + i] = b >> bit[i] & 1 ? 0 : 255; }
            d[80] = 4; d[82] = 7; *(u32 *)(d + 96) = 32;
            d[100] = 2; d[101] = d[1]; d[102] = 3; d[103] = 1; d[104] = 2; d[105] = 1; d[106] = 2; d[112] = 6; d[114] = 1;
            d[121] = 0xff; d[122] = 0xff; d[123] = 3;
        }
        *(u32 *)(d + 88) = f;
        for (i = 0; i < 128; i++) S8(c, pad_dma[p] + (f & 1) * 128 + i, d[i]);
    }
}
#include "rum.h"
static int pad_rpc(Ctx *c, const u32 *w, u32 rb, u32 rn) {
    u32 r = 1, n = w[0] & 31;
    pad_calls[n]++; if ((n == 7 || n == 8) && pad_calls[n] < 6) printf("mando orden %u: %x %x %x %x %x %x %x\n", n, w[1], w[2], w[3], w[4], w[5], w[6], w[7]); if (rn < 24 || !rb) return 0;
    if (n == 18) r = 0x400;                     /* version del modulo */
    else if (n == 1) { if (w[1] < 2) { pad_dma[w[1]] = w[4] & 0x1ffffff; S32(c, rb + 20, 0x1c8000 + w[1] * 0x100); } printf("mando abre puerto=%u datos=%x\n", w[1], w[4]); }
    else if (n == 14) { if (w[1] < 2) pad_dma[w[1]] = 0; }
    else if (n == 10) { if (w[1] == 1) second_mode = 0x79; else pad_mode = 0x79; }
    S32(c, rb + 12, r);
    if (n != 1 && n != 18) { u32 k; for (k = 4; k < 10 && k * 4 < rn; k++) S32(c, rb + k * 4, 1); } /* la palabra del resultado depende de la orden */
    return 1;
}
