g=open('raster.h').read()
a="gs_flush(); pfb = g->fbp;"; assert g.count(a)==1
g=g.replace(a,"gs_flush(); snap_take(g->fbp); pfb = g->fbp;")
a="static int pix_ok(const St *);"
g=g.replace(a,'''/* copia de la imagen visible en cuanto el juego deja de dibujar en ella: la ventana nunca la lee a medias */
extern u8 *hwmem; static u8 *snap; static SRWLOCK snapl = SRWLOCK_INIT; static volatile u64 snapt; static u32 snapbp = ~0u, snapn;
static void snap_take(u32 nf) {
    u64 *d = (u64 *)(hwmem + 0x800000); int c2 = (d[0] & 2) != 0; u64 fb = d[c2 ? 0x90 / 8 : 0x70 / 8]; u32 bp = (fb & 0x1ff) * 32, o = bp * 256, n, bw = fb >> 9 & 63, f = fb >> 15 & 31;
    if (pfb != bp || nf == bp) return;
    n = bw * 64 * 640 * ((f & 15) == 2 || f == 10 ? 2 : 4); if (n > 0x400000 - o) n = 0x400000 - o;
    if (!snap) snap = calloc(1, 0x400000);
    AcquireSRWLockExclusive(&snapl); memcpy(snap + o, gm + o, n); snapbp = bp; snapt = GetTickCount64(); snapn++; ReleaseSRWLockExclusive(&snapl);
}
'''+a,1)
open('raster.h','w').write(g)
s=open('video.c').read()
a="    for (y = 0; y < h; y++) for (x = 0; x < w; x++) { u32 v = rdpx(f, bp"; assert s.count(a)==1
s=s.replace(a,'''    if (snap && snapbp == bp && GetTickCount64() - snapt < 300 && (f == 0 || f == 1 || f == 2 || f == 10)) {
        AcquireSRWLockShared(&snapl);
        for (y = 0; y < h; y++) for (x = 0; x < w; x++) { u32 X = (x + ox) & 2047, Y = (y + oy) & 2047, v = f < 2 ? ((u32 *)snap)[A32(bp, bw, X, Y, 0)] : x16(f == 2 ? ((u16 *)snap)[A16(t16, bp, bw, X, Y, 0)] : ((u16 *)snap)[A16(t16s, bp, bw, X, Y, 0)], 0, 0, 0); out[y * w + x] = (v & 0xff) << 16 | (v & 0xff00) | (v >> 16 & 0xff); }
        ReleaseSRWLockShared(&snapl); *pw = w; *ph = h; return;
    }
'''+a)
s=s.replace('printf("HILOS=%d','printf("COPIAS=%u ", snapn); printf("HILOS=%d').replace('    if (nwk) gq_drain();\n    video_frame(px','    video_frame(px')
open('video.c','w').write(s)
