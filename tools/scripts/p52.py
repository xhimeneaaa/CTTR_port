def sub(p,*prs):
    s=open(p).read()
    for a,b in prs:
        assert s.count(a)==1,(p,a,s.count(a)); s=s.replace(a,b)
    open(p,'w').write(s)
s=open('raster.h').read()
i=s.index("    { u32 rows = (u32)(g->sy1 + 1)"); j=s.index("    nst++; return g;")
s=s[:i]+"""    if (g->fbp != pfb || g->zbp != pzb || g->fbw != pfw || g->fpsm != pff) { gs_flush(); pfb = g->fbp; pzb = g->zbp; pfw = g->fbw; pff = g->fpsm; pym = -1; pzm = -1; }
    g->ts = g->tbp; g->te = 0;
    if (g->tme) { int b = g->tpsm == 0x13 ? 8 : g->tpsm == 0x14 ? 4 : bpp(g->tpsm) == 16 ? 16 : 32, pg = g->tpsm == 0x13 || b == 16 ? 64 : g->tpsm == 0x14 ? 128 : 32; u32 w = g->tbw ? g->tbw : 1;
        g->te = g->tbp + w * 64 * ((g->th + pg - 1) / pg * pg) / 256 * b / 8 + 1; }
    g->hazard = 0;
"""+s[j:]
s=s.replace("static u32 pfw, hzn;","static u32 pfw, hzn; static int pym = -1, pzm = -1, pff, nflu;   /* ultima linea pendiente escrita en color y Z */\nstatic u32 fend(u32 bp, u32 bw, int f, int y) { int h = (f & 15) == 2 || (f & 15) == 10 ? 64 : 32; return y < 0 ? bp : bp + bw * 32 * (y / h + 1); }")
s=s.replace("int fba, pabe, clamp, hazard;","int fba, pabe, clamp, hazard; u32 ts, te;")
s=s.replace("    int i; r_publish(); rflush++;","    int i; r_publish(); rflush++; nflu = nst; pym = pzm = -1;")
s=s.replace("static volatile LONG rprod;","static int pym, pzm, nflu; static volatile LONG rprod;")
s=s.replace("    if (cst->hazard) gs_flush();\n    my = My","    my = My")
s=s.replace("    if (cst->hazard) gs_flush();\n}","}")
s=s.replace("    while (1) { LONG m = wk[0].cons;","""    if (cst->tme && (ovl(cst->ts, cst->te, pfb, fend(pfb, pfw, pff, pym)) || ovl(cst->ts, cst->te, pzb, fend(pzb, pfw, cst->zpsm, pzm)))) { gs_flush(); hzn++; }
    if (y1 > pym) pym = y1; if (!cst->zmsk && (cst->test >> 16 & 1) && y1 > pzm) pzm = y1;
    while (1) { LONG m = wk[0].cons;""")
s=s.replace("/* --- estado --- */","""/* zona [a,ae) que se va a escribir desde fuera: espera solo si algo pendiente la usa */
static void r_touch(u32 a, u32 ae);
/* --- estado --- */""")
s=s.replace("static u32 video_fin_,","""static void r_touch(u32 a, u32 ae) {
    int i;
    if (ae > 0x4000) { gs_flush(); return; }
    if (ovl(a, ae, pfb, fend(pfb, pfw, pff, pym)) || ovl(a, ae, pzb, fend(pzb, pfw, 0, pzm))) { gs_flush(); return; }
    if (cst && rpub != wk[0].cons + 0x40000000) for (i = nflu; i < nst; i++) if (ovl(a, ae, stv[i].ts, stv[i].te)) { gs_flush(); return; }
    if (cst && ovl(a, ae, cst->ts, cst->te)) gs_flush();
}
static u32 video_fin_,""").replace("if (cst && rpub != wk[0].cons + 0x40000000) for","if (cst) for")
s=s.replace("if (nst == NST) { gs_flush(); nst = 0; }","if (nst == NST) { gs_flush(); nst = nflu = 0; }")
open('raster.h','w').write(s)
g=open('gs.h').read()
g=g.replace("{ gs_flush(); { u64 t","{ { u64 t")
a="    if (b == 32) for"; assert g.count(a)==1
g=g.replace(a,"    { u64 q = gr[0x50], z = gr[0x52], o = gr[0x51]; u32 bw = q >> 48 & 63, dp = q >> 32 & 0x3fff, yb = (o >> 48 & 0x7ff) + (z >> 32 & 0xfff), pg = b == 8 && f == 0x13 || b == 16 ? 64 : f == 0x14 ? 128 : 32, bb = f == 0x13 ? 8 : f == 0x14 ? 4 : b == 16 ? 16 : 32; if (!bw) bw = 1; if (tact) r_touch(dp, dp + bw * 64 * ((yb + pg - 1) / pg * pg) / 256 * bb / 8 + 1); }\n"+a)
g=g.replace("static void gs_flush(void);","static void gs_flush(void); ",1)
g=g.replace("u64 tc_ras,","static void r_touch(u32 a, u32 ae);\nu64 tc_ras,")
i=g.index("static void clut_hazard(u32 b) {"); j=g.index("\n",i)
g=g[:i]+"static void clut_hazard(u32 b) { if (ovl(b, b + 4, pfb, fend(pfb, pfw, pff, pym)) || ovl(b, b + 4, pzb, fend(pzb, pfw, 0, pzm))) gs_flush(); }"+g[j:]
open('gs.h','w').write(g)
