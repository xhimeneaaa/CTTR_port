g=open('raster.h').read()
a="    if (y1 > pym) pym = y1; if (!cst->zmsk"
assert g.count(a)==1
# registro por lotes
g=g.replace("static void emit(int type, int n) {",'''/* VOLCAR=segundo: registra un fotograma (lotes por estado) e imagenes intermedias */
static int vlc = -1, vlon, vlfr; static const St *vls; static int vlst, vlx0, vlx1, vly0, vly1, vln, vlb; static u64 vlt; static float vlc0[4]; static float vluv[4];
static void vl_img(u32 bp, u32 bw, int f, const char *nm) {
    u32 x, y, w = bw * 64; FILE *o = fopen(nm, "wb"); if (!o || !w) return; fprintf(o, "P6 %u 512 255@n", w);
    for (y = 0; y < 512; y++) for (x = 0; x < w; x++) { u32 v = rdpx(f & 15, bp, bw, x, y); if ((f & 15) == 2 || (f & 15) == 10) v = x16(v, 0, 0, 0); fputc(v & 255, o); fputc(v >> 8 & 255, o); fputc(v >> 16 & 255, o); } fclose(o);
}
static void vl_end(void) {
    const St *g = vls; if (!vln) return; gs_flush();
    printf("LOTE %d t%d n=%d x%d-%d y%d-%d fb=%x/%d/%x z=%x/%x%s tme=%d tex=%x/%d/%x %dx%d tfx=%d tcc=%d lin=%d wm=%d%d [%d %d %d %d] abe=%d al=%llx test=%x msk=%x fge=%d pabe=%d fba=%d clamp=%d aem=%d ta=%x/%x c=%.0f,%.0f,%.0f,%.0f uv=%.1f,%.1f-%.1f,%.1f sci=%d-%d,%d-%d@n", vlb, vlst, vln, vlx0, vlx1, vly0, vly1, G.fbp, G.fbw, G.fpsm, G.zbp, G.zpsm, G.zmsk ? "m" : "", G.tme, G.tbp, G.tbw, G.tpsm, G.tw, G.th, G.tfx, G.tcc, G.linear, G.wms, G.wmt, G.minu, G.maxu, G.minv, G.maxv, G.abe, G.alpha, G.test, G.fmsk, G.fge, G.pabe, G.fba, G.clamp, G.aem, G.ta0, G.ta1, vlc0[0], vlc0[1], vlc0[2], vlc0[3], vluv[0], vluv[1], vluv[2], vluv[3], G.sx0, G.sx1, G.sy0, G.sy1);
    if (getenv("VOLCARIMG")) { char nm[64]; int k = atoi(getenv("VOLCARIMG")); if (vlb % k == 0) { sprintf(nm, "v_%04d.ppm", vlb); vl_img(G.fbp, G.fbw, G.fpsm, nm); } }
    vln = 0; vlb++;
}
static void vl_add(int type, int n) {
    int i; if (!vlon) return;
    if (vln && (vls != cst || vlst != type)) vl_end();
    if (!vln) { vls = cst; vlst = type; vlx0 = vly0 = 9999; vlx1 = vly1 = -9999; for (i = 0; i < 4; i++) vlc0[i] = vq[n - 1].c[i]; vluv[0] = cst->fst ? vq[0].u : vq[0].s * cst->tw; vluv[1] = cst->fst ? vq[0].v : vq[0].t * cst->th; vluv[2] = cst->fst ? vq[n-1].u : vq[n-1].s * cst->tw; vluv[3] = cst->fst ? vq[n-1].v : vq[n-1].t * cst->th; }
    for (i = 0; i < n; i++) { int x = (int)vq[i].x, y = (int)vq[i].y; if (x < vlx0) vlx0 = x; if (x > vlx1) vlx1 = x; if (y < vly0) vly0 = y; if (y > vly1) vly1 = y; } vln++;
}
static void vl_frame(void) {            /* al terminar cada imagen visible */
    static u64 t0; if (vlc < 0) vlc = getenv("VOLCAR") ? atoi(getenv("VOLCAR")) : 0; if (!vlc) return; if (!t0) t0 = GetTickCount64();
    if (vlon) { vl_end(); vlon = 0; printf("VOLCADO fin@n"); vlc = 0; return; }
    if (GetTickCount64() - t0 > vlc * 1000ull) { vlon = 1; printf("VOLCADO inicio@n"); }
}
static void emit(int type, int n) {'''.replace('@',chr(92)),1)
g=g.replace("    if (cst->tme && (ovl(cst->ts","    if (vlon) vl_add(type, n);\n    if (cst->tme && (ovl(cst->ts",1)
g=g.replace("snapn++; ReleaseSRWLockExclusive(&snapl);","snapn++; ReleaseSRWLockExclusive(&snapl); vl_frame();")
g=g.replace("static int pix_ok(const St *);\n","static int pix_ok(const St *); static void vl_frame(void);\n",1) if "static void vl_frame(void);" not in g else g
i=g.index("/* copia de la imagen visible"); g=g[:i]+"static void vl_frame(void);\n"+g[i:]
open('raster.h','w').write(g)
