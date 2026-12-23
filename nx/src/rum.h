/* Switch: vibracion de los Joy-Con mas adelante; por ahora no hace nada */
static volatile LONG rum_v, rum_n, rum_tx, rum_err;
static void rum_set(u32 v) { rum_v = (LONG)v; rum_n++; }
/* orden del juego por DMA: contador, 1, 6 y seis bytes de actuadores */
static u32 pad_al[2] = {0xffff, 0xffff};
static void pad_act(u32 dst, const u8 *d) {
    u32 port = dst >> 8 & 1, v; static u32 pr; u8 sm, bg;
    if (port) return; if (*(u32 *)(d + 4) != 1) return; { static u8 ul[2]; if ((d[12] != ul[0] || d[13] != ul[1]) && pr++ < 400) { extern u32 capn; ul[0] = d[12]; ul[1] = d[13]; printf("VIBRA cuadro=%u ", capn); } else goto nolog; } printf("VIBRA dst=%x n=%u %02x %02x %02x %02x %02x %02x\n", dst, *(u32 *)(d + 8), d[12], d[13], d[14], d[15], d[16], d[17]);
    nolog:
    sm = d[12]; bg = d[13]; v = (u32)bg | (sm & 1 ? 0xff00u : 0); rum_set(v);
}
