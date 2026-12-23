/* Mando: biblioteca 2.8 (sid 0x80000100). Datos de 128 bytes en dos buffers alternos, uno por refresco. */
static u32 pad_dma[2], pad_frame[2], pad_calls[32], pad_mode = 0x73, pad_auto;
static u16 pad_buttons(void) {                  /* 1 = pulsado; orden del mando de PS2 */
    u16 b = 0; u64 t = GetTickCount64();
    { static u64 tm; if (getenv("MANDO_PARA") && mc_ops[10]) { if (!tm) tm = t; return t - tm > 5000 && t - tm < 5400 ? 0x4000 : 0; } }
    if (pad_auto && !(getenv("MANDO_PARA") && mc_ops[10])) { u32 s = (u32)(t / 250 % 12); if (s == 0) b |= 0x4000; static u64 t0; if (!t0) t0 = t; if (s == 4 && t - t0 < 60000) b |= 0x0008; if (s == 7 && t - t0 > 75000) b |= 0x0020; if (getenv("RECORRIDO") && t - t0 > 100000) { static const u16 R[10] = {0x10, 0x10, 0x10, 0x30, 0x10, 0x90, 0x10, 0x20, 0x10, 0x80}; b = R[(t - t0 - 100000) / 1500 % 10]; { int sd = atoi(getenv("RECORRIDO")); if (sd > 1) { static const u16 D[8] = {0x10, 0x30, 0x20, 0x60, 0x40, 0xc0, 0x80, 0x90}; u32 h = (u32)((t - t0 - 100000) / 2500 * 2654435761u + sd * 40503u); h ^= h >> 15; h *= 0x85ebca6bu; h ^= h >> 13; b = D[h & 7]; } } if (t / 250 % 14 == 0) b |= 0x4000; } } /* prueba: X y START alternados */
    return b | win_buttons();
}
static void pad_tick(Ctx *c) {
    int p, i;
    for (p = 0; p < 2; p++) if (pad_dma[p]) {
        u8 d[128] = {0}; u32 f = ++pad_frame[p]; u16 b = (u16)~pad_buttons();
        if (p == 0) {
            d[1] = (u8)pad_mode; d[2] = (u8)b; d[3] = (u8)(b >> 8); for (i = 4; i < 8; i++) d[i] = ax[i - 4];
            if (pad_mode == 0x79) { static const u8 bit[12] = {5, 7, 4, 6, 12, 13, 14, 15, 10, 11, 8, 9}; for (i = 0; i < 12; i++) d[8 + i] = b >> bit[i] & 1 ? 0 : 255; }
            d[80] = 4; d[82] = 7; *(u32 *)(d + 96) = 32;
            d[100] = 2; d[101] = (u8)pad_mode; d[102] = 3; d[103] = 1; d[104] = 2; d[105] = 1; d[106] = 2; d[112] = 6; d[114] = 1;
            d[121] = 0xff; d[122] = 0xff; d[123] = 3;
        }
        *(u32 *)(d + 88) = f;
        for (i = 0; i < 128; i++) S8(c, pad_dma[p] + (f & 1) * 128 + i, d[i]);
    }
}
static int pad_rpc(Ctx *c, const u32 *w, u32 rb, u32 rn) {
    u32 r = 1, n = w[0] & 31;
    pad_calls[n]++; if (rn < 24 || !rb) return 0;
    if (n == 18) r = 0x400;                     /* version del modulo */
    else if (n == 1) { if (w[1] < 2) { pad_dma[w[1]] = w[4] & 0x1ffffff; S32(c, rb + 20, 0x1c8000 + w[1] * 0x100); } printf("mando abre puerto=%u datos=%x\n", w[1], w[4]); }
    else if (n == 14) { if (w[1] < 2) pad_dma[w[1]] = 0; }
    else if (n == 10) { pad_mode = 0x79; }
    S32(c, rb + 12, r);
    if (n != 1 && n != 18) { u32 k; for (k = 4; k < 10 && k * 4 < rn; k++) S32(c, rb + k * 4, 1); } /* la palabra del resultado depende de la orden */
    return 1;
}
