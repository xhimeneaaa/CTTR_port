/* Rasterizado repartido: cada hilo dibuja franjas de 8 lineas y procesa las primitivas en orden. */
typedef struct { float x, y, s, t, q, u, v, fog; double z; float c[4]; } Vtx;
typedef struct {
    u32 prim; int ctx, iip, tme, fge, abe, fst; u32 fbp, fbw, fmsk, zbp; int fpsm, zpsm, zmsk, sx0, sx1, sy0, sy1;
    u32 tbp, tbw; int tpsm, tw, th, tcc, tfx, linear; int wms, wmt, minu, maxu, minv, maxv; u32 ta0, ta1; int aem;
    u32 pal[256]; u32 test; u64 alpha; u32 fogc; int fba, pabe, clamp, hazard; u32 ts, te; int vn, v8; int palpend, pcs; volatile LONG pfd; LONG lrp;
} St;
typedef struct { const St *g; int type, y0, y1; Vtx v[3]; } Prim;
#define NST 4096
#define NSH (NST / 2)
#define NPR 16384
static St stv[NST]; static Prim *prv; static const St *cst; static int nst; static Vtx vq[3]; static int vn;
static int pym, pzm, nflu; static volatile LONG rprod; static LONG rpub; static int nwk; static u32 rflush;
static struct { volatile LONG cons; char pad[60]; } wk[16]; static volatile LONG wsleep;
static void r_publish(void) { if (rpub != rprod) { InterlockedExchange(&rprod, rpub); if (wsleep) WakeByAddressAll((void *)&rprod); } }
static struct { void *ra; u32 p, n, np; u64 t; } fw_[64]; static u32 pfb, flpr;
#include <intrin.h>
/* regiones pendientes de escritura en la cola, ademas del destino actual */
#define PWLN 256
static struct { u32 a, e, up, bp, bw, ps, sq; int xm, ym; LONG rp; } pwl[PWLN]; static int pxm = -1; static u32 sv[0x10000]; static u8 *shm;   /* copia en orden de lo subido y aun en cola; sv: columnas de 64 bytes validas */
static int pwn; static LONG flrp; static u64 uppos, upfl; static u32 nbar, ndef;
#define UPZ (32u << 20)
static u8 *upb; typedef struct { u64 q, p, r; u32 tx, ty, n, o; } Upr;
static volatile LONG ubar[NPR], udone[NPR];
#define ESPERA(c) { u32 k_ = 0; while (c) { if (++k_ < 3000) _mm_pause(); else SwitchToThread(); } }
static void pal_fill(St *g, const u16 *cl); static __declspec(align(64)) u16 wclut[16][512]; static void sprite(const Prim *p, int id); static Prim *ilb; static u32 ilr0, inl_n; static volatile LONG ildone; static int ily1;
#define ILN 65536u
static __declspec(noinline) void gs_flush(void) {
    int i; u64 t = __rdtsc(); void *ra = _ReturnAddress(); u32 np = (u32)rpub - flpr; flpr = rpub; r_publish(); rflush++; nflu = nst; pxm = -1; pwn = 0; flseq = upseq; flrp = rpub; upfl = uppos; pym = pzm = -1;
    for (i = 0; i < nwk; i++) ESPERA(wk[i].cons != rpub)
    if (inl_n) { u32 k; for (k = ilr0; k < ilr0 + inl_n; k++) { Prim *t = &ilb[k % ILN]; if (t->g->palpend) { if (cdef) memcpy(clut, wclut[0], sizeof clut); pal_fill((St *)t->g, clut); } sprite(t, -1); } ildone = ilr0 + inl_n; inl_n = 0; ily1 = -1; }
    if (cdef) { memcpy(clut, wclut[0], sizeof clut); if (cst && cst->palpend) { pal_fill((St *)cst, clut); ((St *)cst)->palpend = 0; } cdef = 0; }
    for (i = 0; i < 63 && fw_[i].n && (fw_[i].ra != ra || fw_[i].p != pfb); i++); fw_[i].ra = ra; fw_[i].p = pfb; fw_[i].n++; fw_[i].t += __rdtsc() - t; fw_[i].np += np;
}
static u32 fl_[4]; static struct { u32 a, b, c, d, e, f, n; } cnt_[200];
static void mot(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f) { int i; for (i = 0; i < 199 && cnt_[i].n; i++) if (cnt_[i].a == a && cnt_[i].b == b && cnt_[i].c == c && cnt_[i].d == d && cnt_[i].e == e && cnt_[i].f == f) break; cnt_[i].a = a; cnt_[i].b = b; cnt_[i].c = c; cnt_[i].d = d; cnt_[i].e = e; cnt_[i].f = f; cnt_[i].n++; }
/* zona [a,ae) que se va a escribir desde fuera: espera solo si algo pendiente la usa */
static void r_touch(u32 a, u32 ae);
/* --- estado --- */
static u32 pfb = ~0u, pzb, pfe, pze;               /* destino pendiente: base de color, base Z y sus finales (en bloques) */
static u32 pfw, hzn, ninl; static int pym = -1, pzm = -1, pff, nflu;   /* ultima linea pendiente escrita en color y Z */
static u32 fend(u32 bp, u32 bw, int f, int y) { int h = (f & 15) == 2 || (f & 15) == 10 ? 64 : 32; return y < 0 ? bp : bp + bw * 32 * (y / h + 1); }
static int ovl(u32 a, u32 ae, u32 b, u32 be) { return a < be && b < ae; }
static void vl_frame(void);
/* copia de la imagen visible en cuanto el juego deja de dibujar en ella: la ventana nunca la lee a medias */
extern u8 *hwmem; static u8 *snap; static SRWLOCK snapl = SRWLOCK_INIT; static volatile u64 snapt; static u32 snapbp = ~0u, snapn;
static int snap_need(u32 nf) { u64 *d = (u64 *)(hwmem + 0x800000); u32 bp = (u32)(d[(d[0] & 2) ? 0x90 / 8 : 0x70 / 8] & 0x1ff) * 32; return pfb == bp && nf != bp; }
static void r_barrier_t(int ty, const void *pl, u32 sz, const void *g); static int barok = -1; static int wl_room(void); static int bar_y0, bar_y1; static u32 gcneed;
static u32 ilw; static int ilz;   /* tanda de sprites que leen su propio destino, aun sin encolar */
static void inl_emit(void);
static void snap_do(u32 o, u32 n, u32 bp) { AcquireSRWLockExclusive(&snapl); memcpy(snap + o, gm + o, n); snapbp = bp; snapt = GetTickCount64(); snapn++; ReleaseSRWLockExclusive(&snapl); }
static void snap_take(u32 nf) {
    u64 *d = (u64 *)(hwmem + 0x800000); int c2 = (d[0] & 2) != 0; u64 fb = d[c2 ? 0x90 / 8 : 0x70 / 8]; u32 bp = (fb & 0x1ff) * 32, o = bp * 256, n, bw = fb >> 9 & 63, f = fb >> 15 & 31;
    if (pfb != bp || nf == bp) return;
    n = bw * 64 * 640 * ((f & 15) == 2 || f == 10 ? 2 : 4); if (n > 0x400000 - o) n = 0x400000 - o;
    if (!snap) snap = calloc(1, 0x400000);
    inl_emit();
    { static int sq = -1; if (sq < 0) sq = getenv("SINSNAPQ") == 0;      /* la copia la hace el ultimo hilo que llega a una barrera: el GS no espera */
      if (sq && barok > 0 && rpub != flrp && wl_room()) { u32 pp[3]; pp[0] = o; pp[1] = n; pp[2] = bp; r_barrier_t(11, pp, sizeof pp, 0); frn[17]++; vl_frame(); return; } }
    FLR(13)
    snap_do(o, n, bp); vl_frame();
}
#define ZV(g) (!((g)->test >> 16 & 1) || (((g)->test >> 17 & 3) == 1 && (g)->zmsk) ? 0 : (g)->zpsm == 0x31 ? 2 : 1)
static int pix_ok(const St *), v8_ok(const St *); static void vl_frame(void);
static LONG rsmin;                     /* el hilo mas atrasado, la ultima vez que se miro */
static Prim *r_slot(void) {
    int i; u32 sp = 0; if (rpub - rsmin < NPR - 64) return &prv[(u32)rpub % NPR];
    while (1) { LONG m = wk[0].cons; for (i = 1; i < nwk; i++) if (rpub - wk[i].cons > rpub - m) m = wk[i].cons; rsmin = m; if (rpub - m < NPR) break; r_publish(); if (++sp < 3000) _mm_pause(); else SwitchToThread(); }
    return &prv[(u32)rpub % NPR];
}
/* zona que puede pasar del final de la memoria (4 MB) y seguir desde el principio */
static int ovlw(u32 a, u32 ae, u32 b, u32 be) { return ovl(a, ae, b, be) || (ae > 0x4000 && ovl(0, ae - 0x4000, b, be)); }
static int wl_hit(u32 a, u32 e); static u32 dh_[10];
static void st_avanza(void) {           /* estados cuyo ultimo dibujo ya hicieron todos los hilos: ya no cuentan como pendientes */
    static int on = -1; LONG m; int i; if (on < 0) on = getenv("SINAVANZA") == 0; if (!on || nflu >= nst - 1) return;
    m = wk[0].cons; for (i = 1; i < nwk; i++) if ((LONG)(wk[i].cons - m) < 0) m = wk[i].cons;
    while (nflu < nst - 1 && (LONG)(m - stv[nflu & (NST - 1)].lrp) >= 0) nflu++;
}
static int wl_hitw(u32 a, u32 e) { return wl_hit(a, e) || (e > 0x4000 && wl_hit(0, e - 0x4000)); }
/* lista de zonas pendientes: quita las que todos los hilos ya terminaron */
static int wl_room(void) {
    if (pwn > PWLN - 4) { LONG m = wk[0].cons; int i, k = 0; for (i = 1; i < nwk; i++) if ((LONG)(wk[i].cons - m) < 0) m = wk[i].cons;
        for (i = 0; i < pwn; i++) if ((LONG)(m - pwl[i].rp) < 0) pwl[k++] = pwl[i]; else if (!pwl[i].up && pwl[i].sq + 1 > gcneed) gcneed = pwl[i].sq + 1; pwn = k; frn[21]++; }
    return pwn <= PWLN - 4;
}
/* zona pintada pendiente: si ya hay una del mismo bufer, se juntan (zona mayor, termina mas tarde) */
static void wl_addm(u32 a, u32 e, u32 bw, u32 ps, int xm, int ym) {
    int i; static int on = -1; if (on < 0) on = getenv("SINJUNTA") == 0;
    if (on) for (i = pwn - 1; i >= 0; i--) if (!pwl[i].up && pwl[i].bw && pwl[i].a == a && pwl[i].bp == a && pwl[i].bw == bw && pwl[i].ps == ps) {
        if (e > pwl[i].e) pwl[i].e = e; if (xm > pwl[i].xm) pwl[i].xm = xm; if (ym > pwl[i].ym) pwl[i].ym = ym; pwl[i].sq = upseq; pwl[i].rp = rpub + 1; return; }
    if (wl_add(a, e)) { pwl[pwn - 1].bp = a; pwl[pwn - 1].bw = bw; pwl[pwn - 1].ps = ps; pwl[pwn - 1].xm = xm; pwl[pwn - 1].ym = ym; }
}
/* subida pendiente: se junta con otra cercana (zona mayor, termina mas tarde) */
static void wl_addu(u32 a, u32 e) {
    int i; static int on = -1; if (on < 0) on = getenv("SINJUNTA") == 0;
    if (on) for (i = pwn - 1; i >= 0; i--) if (pwl[i].up && a <= pwl[i].e + 64 && pwl[i].a <= e + 64) {
        if (a < pwl[i].a) pwl[i].a = a; if (e > pwl[i].e) pwl[i].e = e; pwl[i].sq = upseq; pwl[i].rp = rpub + 1; return; }
    if (wl_add(a, e)) pwl[pwn - 1].up = 1;
}
static int wl_hit(u32 a, u32 e) { int i; for (i = 0; i < pwn; i++) if (ovl(a, e, pwl[i].a, pwl[i].e)) return 1; return 0; }
static int wl_add(u32 a, u32 e) { if (pwn == PWLN) return 0; pwl[pwn].a = a; pwl[pwn].up = 0; pwl[pwn].bw = 0; pwl[pwn].sq = upseq; pwl[pwn].rp = rpub + 1; pwl[pwn++].e = e; return 1; }
/* todo lo anterior termina antes de lo siguiente, sin parar al hilo del GS */
static void r_barrier(void) { r_barrier_t(10, 0, 0, 0); }
static void r_barrier_t(int ty, const void *pl, u32 sz, const void *g) {
    Prim *q; if (barok < 0) barok = getenv("SINBARRERA") == 0;
    if (ty != 13) inl_emit();
    if (rpub == flrp) return;
    if (!barok || !wl_room()) { FLR(11) return; }
    if (pym >= 0) wl_addm(pfb, fend(pfb, pfw, pff, pym), pfw, pff, pxm, pym);
    if (pzm >= 0) wl_addm(pzb, fend(pzb, pfw, 0, pzm), pfw, 0x30, pxm, pzm);
    q = r_slot(); if (sz) memcpy(q->v, pl, sz); q->g = g; q->type = ty; q->y0 = bar_y0; q->y1 = bar_y1; bar_y0 = bar_y1 = 0; nbar++; rpub++; r_publish(); pym = pzm = pxm = -1;
}

static void pal_fill(St *g, const u16 *cl) {
    int cpsm = g->pcs & 15, csa = g->pcs >> 8 & 31, i, n = g->tpsm == 0x13 || g->tpsm == 0x1b ? 256 : 16;
    for (i = 0; i < n; i++) { u32 o = csa * 16 + i; g->pal[i] = cpsm < 2 ? (cl[o & 255] | (u32)cl[(o & 255) + 256] << 16) : x16(cl[o & 511], g->ta0, g->ta1, g->aem); if (cpsm == 1) g->pal[i] = (g->pal[i] & 0xffffff) | g->ta0 << 24; }
}
static int cq_ok(void) { static int on = -1; if (on < 0) on = getenv("SINCQ") == 0; inl_emit(); return on && barok > 0 && rpub != flrp && wl_room(); }
#define CRN 8192u
static u32 (*crb)[256]; static u32 crw; static LONG crp[CRN];
static u32 cr_get(void) {               /* hueco en el anillo de paletas: espera solo si su uso anterior sigue en cola */
    u32 s = crw++ % CRN, k_ = 0; int i; if (!crb) crb = malloc(sizeof(u32) * 256 * CRN);
    for (;;) { for (i = 0; i < nwk && (LONG)(wk[i].cons - crp[s]) >= 0; i++); if (i == nwk) break; r_publish(); if (++k_ < 3000) _mm_pause(); else SwitchToThread(); }
    return s;
}
static int clut_defer(u64 t) {          /* paleta en zona pintada pendiente: la lee el ultimo hilo que llega a una barrera */
    u64 pp[3]; if (!cq_ok()) return 0;
    pp[0] = t; pp[1] = gr[0x1c]; pp[2] = ~0ull;
    if (!cdef) { u32 s = cr_get(); memcpy(crb[s], clut, sizeof clut); pp[2] = s; r_barrier_t(12, pp, sizeof pp, 0); crp[s] = rpub; }
    else r_barrier_t(12, pp, sizeof pp, 0);
    cdef = 1; frn[20]++; return 1;
}
static int clut_snap(u64 t, int sombra) {     /* sin riesgo: el GS la lee ya; cada hilo la pone en su tabla, sin barrera */
    u32 s; Prim *q; u64 pp[2];
    s = cr_get(); clut_vals(t, gr[0x1c], sombra, crb[s]); pp[0] = t; pp[1] = s;
    q = r_slot(); memcpy(q->v, pp, sizeof pp); q->g = 0; q->type = 14; q->y0 = q->y1 = 0; rpub++; crp[s] = rpub; frn[23]++; return 1;
}
static void clut_exit(void) {          /* si los hilos ya no tienen nada, la tabla vuelve a ser del GS */
    int i; r_publish(); for (i = 0; i < nwk; i++) if (wk[i].cons != rpub) return;
    memcpy(clut, wclut[0], sizeof clut); if (cst && cst->palpend) { pal_fill((St *)cst, clut); ((St *)cst)->palpend = 0; } cdef = 0;
}
static void inl_emit(void) {           /* la tanda pendiente pasa a la cola como un trabajo de barrera */
    u32 pp[2]; int y = ily1, z = ilz;
    if (!inl_n) return;
    if (barok <= 0 || rpub == flrp || !wl_room()) { gs_flush(); return; }
    { u32 k; for (k = ilr0; k < ilr0 + inl_n; k++) ((St *)ilb[k % ILN].g)->lrp = rpub + 1; }   /* la tanda entra justo ahora: sus estados terminan con ella */
    pp[0] = ilr0; pp[1] = inl_n; inl_n = 0; ily1 = -1; ilz = 0; r_barrier_t(13, pp, sizeof pp, 0);
    pxm = 2047; pym = y; plast = upseq; if (z) pzm = y; frn[22]++;
}
static const St *gs_setup(void) {
    u32 p = (u32)gr[0] & 0x7ff; int x, i, n; u64 t, f, z, s, c; St *g;
    if (!(nst & (NSH - 1))) {                            /* tabla circular: antes de reusar media tabla, solo espera lo que la usaba */
        static LONG ent[2]; int h; if (nst >= (1 << 30)) { nst -= 1 << 29; nflu -= 1 << 29; } h = nst / NSH & 1;
        inl_emit();
        if (nst >= NST) { LONG tg = ent[h ^ 1]; u64 t_ = __rdtsc(); r_publish(); for (i = 0; i < nwk; i++) ESPERA((LONG)(wk[i].cons - tg) < 0) frt[12] += __rdtsc() - t_; frn[12]++; if (nflu < nst - NSH) nflu = nst - NSH; }
        ent[h] = rpub;
    }
    g = &stv[nst & (NST - 1)];
    if (!(gr[0x1a] & 1)) p = (p & 7) | ((u32)gr[0x1b] & 0x7f8);
    g->prim = p & 7; g->iip = p >> 3 & 1; g->tme = p >> 4 & 1; g->fge = p >> 5 & 1; g->abe = p >> 6 & 1; g->fst = p >> 8 & 1; g->ctx = x = p >> 9 & 1;
    f = gr[0x4c + x]; g->fbp = (f & 0x1ff) * 32; g->fbw = f >> 16 & 63; g->fpsm = f >> 24 & 63; g->fmsk = f >> 32;
    z = gr[0x4e + x]; g->zbp = (z & 0x1ff) * 32; g->zpsm = (z >> 24 & 15) | 0x30; g->zmsk = z >> 32 & 1;
    s = gr[0x40 + x]; g->sx0 = s & 0x7ff; g->sx1 = s >> 16 & 0x7ff; g->sy0 = s >> 32 & 0x7ff; g->sy1 = s >> 48 & 0x7ff;
    g->test = (u32)gr[0x47 + x]; g->alpha = gr[0x42 + x]; g->fogc = (u32)gr[0x3d]; g->fba = gr[0x4a + x] & 1; g->pabe = gr[0x49] & 1; g->clamp = gr[0x46] & 1; g->hazard = 0; g->palpend = 0;
    if (g->tme) {
        t = gr[6 + x]; g->tbp = t & 0x3fff; g->tbw = t >> 14 & 63; g->tpsm = t >> 20 & 63; g->tw = 1 << (t >> 26 & 15); g->th = 1 << (t >> 30 & 15); g->tcc = t >> 34 & 1; g->tfx = t >> 35 & 3;
        if (g->tw > 1024) g->tw = 1024; if (g->th > 1024) g->th = 1024;
        c = gr[8 + x]; g->wms = c & 3; g->wmt = c >> 2 & 3; g->minu = c >> 4 & 0x3ff; g->maxu = c >> 14 & 0x3ff; g->minv = c >> 24 & 0x3ff; g->maxv = c >> 34 & 0x3ff;
        g->linear = gr[0x14 + x] >> 5 & 1; c = gr[0x3b]; g->ta0 = c & 255; g->aem = c >> 15 & 1; g->ta1 = c >> 32 & 255;
        n = g->tpsm == 0x13 || g->tpsm == 0x1b ? 256 : g->tpsm == 0x14 || g->tpsm == 0x24 || g->tpsm == 0x2c ? 16 : 0;
        { int cpsm = t >> 51 & 15, csa = t >> 56 & 31;
          g->pcs = cpsm | csa << 8; if (cdef && n) { g->palpend = 1; g->pfd = 0; n = 0; }   /* la paleta aun no esta: la rellena cada hilo al dibujar */
          for (i = 0; i < n; i++) { u32 o = csa * 16 + i; g->pal[i] = cpsm < 2 ? (clut[o & 255] | (u32)clut[(o & 255) + 256] << 16) : x16(clut[o & 511], g->ta0, g->ta1, g->aem); if (cpsm == 1) g->pal[i] = (g->pal[i] & 0xffffff) | g->ta0 << 24; } }
    }
    /* riesgos entre franjas: cambio de destino o textura leida del propio destino */
    if (g->fbp != pfb || g->zbp != pzb || g->fbw != pfw || g->fpsm != pff) { fl_[0]++; mot(pfb, pzb, pff, g->fbp, g->zbp, g->fpsm); if (snap_need(g->fbp)) snap_take(g->fbp); else r_barrier(); pfb = g->fbp; pzb = g->zbp; pfw = g->fbw; pff = g->fpsm; pym = -1; pzm = -1; pxm = -1; }
    g->ts = g->tbp; g->te = 0;
    if (g->tme) { int b = g->tpsm == 0x13 ? 8 : g->tpsm == 0x14 ? 4 : bpp(g->tpsm) == 16 ? 16 : 32, pg = g->tpsm == 0x13 || b == 16 ? 64 : g->tpsm == 0x14 ? 128 : 32; u32 w = g->tbw ? g->tbw : 1;
        g->te = g->tbp + w * 64 * ((g->th + pg - 1) / pg * pg) / 256 * b / 8 + 1; }
    g->vn = -1; if (pix_ok(g)) { int z = ZV(g), l = g->linear; g->vn = z * 9 + (!g->tme ? 0 : g->tpsm == 0 ? 1 + l : g->tpsm == 0x13 ? 3 + l : g->tpsm == 0x14 ? 5 + l : 7 + l); }
    g->v8 = v8_ok(g);
    g->lrp = rpub; nst++; return g;
}
static int wrap(int v, int m, int sz, int lo, int hi) {
    switch (m) { case 0: return v & (sz - 1); case 1: return v < 0 ? 0 : v >= sz ? sz - 1 : v; case 2: return v < lo ? lo : v > hi ? hi : v; default: return (v & lo) | hi; }
}
#define G (*g)
static __forceinline u32 fetch(const St *g, u32 u, u32 v) {
    u32 x;
    switch (G.tpsm) {
    case 0x13: return G.pal[gm[A8(G.tbp, G.tbw, u, v)]];
    case 0x14: { u32 a = A4(G.tbp, G.tbw, u, v); return G.pal[gm[a >> 1] >> (a & 1) * 4 & 15]; }
    case 0: return M32[A32(G.tbp, G.tbw, u, v, 0)];
    }
    x = rdpx(G.tpsm, G.tbp, G.tbw, u, v);
    switch (G.tpsm) {
    case 0x30: return x;
    case 1: case 0x31: x &= 0xffffff; return x | (G.aem && !x ? 0 : G.ta0 << 24);
    case 2: case 0xa: case 0x32: case 0x3a: return x16(x, G.ta0, G.ta1, G.aem);
    default: return G.pal[x & 255];
    }
}
#define W_(v, m, sz, lo, hi) ((m) == 0 ? (v) & ((sz) - 1) : wrap(v, m, sz, lo, hi))
static __forceinline int ifl(float f) { int i = (int)f; return i - (f < (float)i); }
static __forceinline void pixel(const St *g, int x, int y, double zd, __m128 colf, float tu, float tv, float fog) {
    u32 z, d, dz = 0, at = G.test, wf = 1, wz = !G.zmsk, *fp = 0, *zp = 0, noa = 0, msk = G.fmsk; u16 *fp16 = 0; int c[4], i, dc3, zte = at >> 16 & 1;
    if (zte) {
        if (zd < 0) zd = 0; if (zd > 4294967295.0) zd = 4294967295.0; z = (u32)(s64)zd;
        if (G.zpsm == 0x31) { if (z > 0xffffff) z = 0xffffff; zp = &M32[A32(G.zbp, G.fbw, x, y, 1)]; dz = *zp & 0xffffff; }
        else if (G.zpsm == 0x30) { zp = &M32[A32(G.zbp, G.fbw, x, y, 1)]; dz = *zp; }
        else { if (z > 0xffff) z = 0xffff; dz = rdpx(G.zpsm, G.zbp, G.fbw, x, y); }
        switch (at >> 17 & 3) { case 0: return; case 1: break; case 2: if (z < dz) return; break; default: if (z <= dz) return; }
    } else { wz = 0; z = 0; }
    _mm_storeu_si128((__m128i *)c, _mm_cvttps_epi32(colf));
    if (G.tme) {
        int t[4]; u32 p;
        if (G.linear) {
            float fu = tu - 0.5f, fv = tv - 0.5f; int u = ifl(fu), v = ifl(fv), a = (int)((fu - u) * 16), b = (int)((fv - v) * 16);
            u32 u0 = W_(u, G.wms, G.tw, G.minu, G.maxu), u1 = W_(u + 1, G.wms, G.tw, G.minu, G.maxu), v0 = W_(v, G.wmt, G.th, G.minv, G.maxv), v1 = W_(v + 1, G.wmt, G.th, G.minv, G.maxv);
            __m128i zr = _mm_setzero_si128(), P = _mm_unpacklo_epi8(_mm_set_epi32(0, 0, fetch(g, u1, v0), fetch(g, u0, v0)), zr), Q = _mm_unpacklo_epi8(_mm_set_epi32(0, 0, fetch(g, u1, v1), fetch(g, u0, v1)), zr), R, S;
            R = _mm_add_epi16(_mm_mullo_epi16(P, _mm_set1_epi16((short)(16 - b))), _mm_mullo_epi16(Q, _mm_set1_epi16((short)b)));   /* 0..4080, dos texeles */
            S = _mm_unpacklo_epi16(R, _mm_unpackhi_epi64(R, R));
            S = _mm_srli_epi32(_mm_madd_epi16(S, _mm_set1_epi32((16 - a) | a << 16)), 8);
            _mm_storeu_si128((__m128i *)t, S);
        } else { p = fetch(g, W_(ifl(tu), G.wms, G.tw, G.minu, G.maxu), W_(ifl(tv), G.wmt, G.th, G.minv, G.maxv)); t[0] = p & 255; t[1] = p >> 8 & 255; t[2] = p >> 16 & 255; t[3] = p >> 24; }
        switch (G.tfx) {
        case 0: for (i = 0; i < 3; i++) { c[i] = t[i] * c[i] >> 7; if (c[i] > 255) c[i] = 255; } if (G.tcc) { c[3] = t[3] * c[3] >> 7; if (c[3] > 255) c[3] = 255; } break;
        case 1: for (i = 0; i < 3; i++) c[i] = t[i]; if (G.tcc) c[3] = t[3]; break;
        default: for (i = 0; i < 3; i++) { c[i] = (t[i] * c[i] >> 7) + c[3]; if (c[i] > 255) c[i] = 255; } if (G.tcc) { c[3] = G.tfx == 2 ? t[3] + c[3] : t[3]; if (c[3] > 255) c[3] = 255; }
        }
    }
    if (G.fge) { int F = (int)fog; for (i = 0; i < 3; i++) c[i] = (F * c[i] >> 8) + ((255 - F) * (int)(G.fogc >> i * 8 & 255) >> 8); }
    if (at & 1) {
        u32 ref = at >> 4 & 255, a = c[3]; int ok;
        switch (at >> 1 & 7) { case 0: ok = 0; break; case 1: ok = 1; break; case 2: ok = a < ref; break; case 3: ok = a <= ref; break; case 4: ok = a == ref; break; case 5: ok = a >= ref; break; case 6: ok = a > ref; break; default: ok = a != ref; }
        if (!ok) switch (at >> 12 & 3) { case 0: return; case 1: wz = 0; break; case 2: wf = 0; break; default: wz = 0; noa = 1; }
    }
    if (wf) {
        switch (G.fpsm) {
        case 0: case 1: fp = &M32[A32(G.fbp, G.fbw, x, y, 0)]; break; case 0x30: case 0x31: fp = &M32[A32(G.fbp, G.fbw, x, y, 1)]; break;
        case 2: fp16 = &M16[A16(t16, G.fbp, G.fbw, x, y, 0)]; break; case 0xa: fp16 = &M16[A16(t16s, G.fbp, G.fbw, x, y, 0)]; break;
        case 0x32: fp16 = &M16[A16(t16, G.fbp, G.fbw, x, y, 1)]; break; case 0x3a: fp16 = &M16[A16(t16s, G.fbp, G.fbw, x, y, 1)]; break;
        default: return;
        }
        d = fp ? *fp : x16(*fp16, 0, 128, 0);
        if ((at >> 14 & 1) && (G.fpsm & 15) != 1 && (int)(d >> 31) != (int)(at >> 15 & 1)) return;
        if (G.abe && !(G.pabe && !(c[3] & 128))) {
            u32 al = (u32)G.alpha; int A = al & 3, B = al >> 2 & 3, C = al >> 4 & 3, D = al >> 6 & 3, f;
            dc3 = (G.fpsm & 15) == 1 ? 128 : d >> 24; f = C == 0 ? c[3] : C == 1 ? dc3 : (int)(G.alpha >> 32 & 255);
            for (i = 0; i < 3; i++) { int s = c[i], e = d >> i * 8 & 255, a = A == 0 ? s : A == 1 ? e : 0, b = B == 0 ? s : B == 1 ? e : 0, h = D == 0 ? s : D == 1 ? e : 0; c[i] = ((a - b) * f >> 7) + h; }
        }
        for (i = 0; i < 3; i++) c[i] = G.clamp ? (c[i] < 0 ? 0 : c[i] > 255 ? 255 : c[i]) : c[i] & 255;
        if (G.fba) c[3] |= 128;
        if (noa || (G.fpsm & 15) == 1) msk |= 0xff000000;
        { u32 v = c[0] | c[1] << 8 | c[2] << 16 | (u32)(c[3] & 255) << 24; v = (v & ~msk) | (d & msk);
          if (fp) *fp = v; else *fp16 = (v >> 3 & 31) | (v >> 6 & 0x3e0) | (v >> 9 & 0x7c00) | (v >> 16 & 0x8000); }
    }
    if (wz) { if (!zp) wrpx(G.zpsm, G.zbp, G.fbw, x, y, z); else if (G.zpsm == 0x31) *zp = (*zp & 0xff000000) | z; else *zp = z; }
}
static __forceinline u32 ft4(const St *g, u32 u, u32 v) { u32 a = A4(G.tbp, G.tbw, u, v); return G.pal[gm[a >> 1] >> (a & 1) * 4 & 15]; }
#include "pix.h"
static __forceinline void texc(const St *g, float s, float t, float q, float u, float v, float *tu, float *tv) {
    if (G.fst) { *tu = u; *tv = v; } else { float k = q != 0 ? 1 / q : 0; *tu = s * k * G.tw; *tv = t * k * G.th; }
    if (!(fabsf(*tu) < 1e7f)) *tu = 0; if (!(fabsf(*tv) < 1e7f)) *tv = 0;
}
#define MINE(y) (id < 0 || (u32)((y) >> 3) % (u32)nwk == (u32)id)
static __m128 vstq(const Vtx *v) { return _mm_set_ps(v->fog, v->q, v->t, v->s); }
static __m128 vuv(const Vtx *v) { return _mm_set_ps(0, 0, v->v, v->u); }
static __forceinline __m128 bar(__m128 a, __m128 b, __m128 c, double A, double B, double C) { return _mm_add_ps(_mm_add_ps(_mm_mul_ps(a, _mm_set1_ps((float)A)), _mm_mul_ps(b, _mm_set1_ps((float)B))), _mm_mul_ps(c, _mm_set1_ps((float)C))); }
static __forceinline void tri_(const Prim *p, int id, int VAR, int ZF, int TF, int LIN) {
    const St *g = p->g; const Vtx *a = &p->v[0], *b = &p->v[1], *c = &p->v[2], *t; double ar = ((double)b->x - a->x) * ((double)c->y - a->y) - ((double)c->x - a->x) * ((double)b->y - a->y), ia, w[3], dx[3], dy[3]; int x0, x1, y, k_, e[3], flat = 0;
    __m128 ca, cb, cc, sa, sb, sc, ua, ub, uc, gc, gs_, gu; double gz;
    Kp k; if (ar == 0) return; if (VAR >= 0) pix_k(g, &k);
    if (ar < 0) { t = b; b = c; c = t; ar = -ar; }
    ia = 1 / ar;
    { float mx = fminf(a->x, fminf(b->x, c->x)), Mx = fmaxf(a->x, fmaxf(b->x, c->x)); x0 = (int)ceilf(mx); x1 = (int)floorf(Mx); }
    if (x0 < G.sx0) x0 = G.sx0; if (x1 > G.sx1) x1 = G.sx1; if (x0 > x1) return;
    dx[0] = -((double)c->y - b->y); dx[1] = -((double)a->y - c->y); dx[2] = -((double)b->y - a->y);
    dy[0] = (double)c->x - b->x; dy[1] = (double)a->x - c->x; dy[2] = (double)b->x - a->x;
    for (k_ = 0; k_ < 3; k_++) e[k_] = dx[k_] > 0 || (dx[k_] == 0 && dy[k_] > 0);
    ca = _mm_loadu_ps(a->c); cb = _mm_loadu_ps(b->c); cc = _mm_loadu_ps(c->c); if (!G.iip) ca = cb = cc = _mm_loadu_ps(p->v[2].c);
    sa = vstq(a); sb = vstq(b); sc = vstq(c); ua = vuv(a); ub = vuv(b); uc = vuv(c);
    gc = bar(ca, cb, cc, dx[0] * ia, dx[1] * ia, dx[2] * ia); if (!G.iip) gc = _mm_setzero_ps();
    gs_ = bar(sa, sb, sc, dx[0] * ia, dx[1] * ia, dx[2] * ia); gu = bar(ua, ub, uc, dx[0] * ia, dx[1] * ia, dx[2] * ia);
    if (G.iip && !memcmp(a->c, b->c, 16) && !memcmp(a->c, c->c, 16)) { ca = cb = cc; gc = _mm_setzero_ps(); flat = 1; }
    gz = (a->z * dx[0] + b->z * dx[1] + c->z * dx[2]) * ia;
    for (y = p->y0; y <= p->y1; y++) {
        int l = x0, r = x1, x, bad = 0; __m128 col, stq, uv; double z;
        if (!MINE(y)) { y |= 7; continue; }
        w[0] = dx[0] * (x0 - (double)b->x) + dy[0] * (y - (double)b->y); w[1] = dx[1] * (x0 - (double)c->x) + dy[1] * (y - (double)c->y); w[2] = dx[2] * (x0 - (double)a->x) + dy[2] * (y - (double)a->y);
        for (k_ = 0; k_ < 3; k_++) {
#define IN(X) (w[k_] + dx[k_] * ((X) - x0) > 0 || (e[k_] && w[k_] + dx[k_] * ((X) - x0) == 0))
            if (dx[k_] == 0) { if (!IN(x0)) { bad = 1; break; } }
            else if (dx[k_] > 0) { double q = -w[k_] / dx[k_]; if (q > r - x0 + 1) { bad = 1; break; } if (q > 0) { int n = x0 + (int)q; if (n > l) l = n; } while (l <= r && !IN(l)) l++; }
            else { double q = -w[k_] / dx[k_]; if (q < -1) { bad = 1; break; } if (q < r - x0) { int n = x0 + (int)q + 1; if (n < r) r = n; } while (r >= l && !IN(r)) r--; }
        }
        if (bad || l > r) continue;
        { double A = (w[0] + dx[0] * (l - x0)) * ia, B = (w[1] + dx[1] * (l - x0)) * ia, C = (w[2] + dx[2] * (l - x0)) * ia;
          col = G.iip && !flat ? bar(ca, cb, cc, A, B, C) : ca; stq = bar(sa, sb, sc, A, B, C); uv = bar(ua, ub, uc, A, B, C); z = a->z * A + b->z * B + c->z * C; }
        for (x = l; x <= r; x++, col = _mm_add_ps(col, gc), stq = _mm_add_ps(stq, gs_), uv = _mm_add_ps(uv, gu), z += gz) {
            float S[4], U[4], tu = 0, tv = 0; _mm_storeu_ps(S, stq);
            if (G.tme) { _mm_storeu_ps(U, uv); texc(g, S[0], S[1], S[2], U[0], U[1], &tu, &tv); }
            PIX(x, y, z, _mm_max_ps(_mm_min_ps(_mm_add_ps(col, _mm_set1_ps(1 / 32.0f)), _mm_set1_ps(255)), _mm_setzero_ps()), tu, tv, S[3] < 0 ? 0 : S[3] > 255 ? 255 : S[3]);
        }
    }
}
static __forceinline void sprite_(const Prim *p, int id, int VAR, int ZF, int TF, int LIN) {
    const St *g = p->g; const Vtx *a = &p->v[0], *b = &p->v[1]; float u0, v0, u1, v1, dx = b->x - a->x, dy = b->y - a->y; int x0, x1, x, y; __m128 col = _mm_loadu_ps(b->c);
    Kp k; if (dx == 0 || dy == 0) return; if (VAR >= 0) pix_k(g, &k);
    texc(g, a->s, a->t, b->q, a->u, a->v, &u0, &v0); texc(g, b->s, b->t, b->q, b->u, b->v, &u1, &v1);
    x0 = (int)ceilf(fminf(a->x, b->x)); x1 = (int)ceilf(fmaxf(a->x, b->x)) - 1;
    if (x0 < G.sx0) x0 = G.sx0; if (x1 > G.sx1) x1 = G.sx1;
    for (y = p->y0; y <= p->y1; y++) { if (!MINE(y)) { y |= 7; continue; } { float tv = v0 + (v1 - v0) * (y - a->y) / dy;
        for (x = x0; x <= x1; x++) PIX(x, y, b->z, col, u0 + (u1 - u0) * (x - a->x) / dx, tv, b->fog); } }
}

static void tri_ref(const Prim *p, int id) { tri_(p, id, -1, 0, 0, 0); }
static void spr_ref(const Prim *p, int id) { sprite_(p, id, -1, 0, 0, 0); }
static void tri_chk(const Prim *p, int id) { const St *g = p->g; tri_(p, id, 101, ZV(g), G.tme ? G.tpsm == 2 ? 0xa : G.tpsm : -1, G.linear); }
static void spr_chk(const Prim *p, int id) { const St *g = p->g; sprite_(p, id, 101, ZV(g), G.tme ? G.tpsm == 2 ? 0xa : G.tpsm : -1, G.linear); }
#define VN(z, t, l) (z * 9 + (t < 0 ? 0 : t == 0 ? 1 + l : t == 0x13 ? 3 + l : t == 0x14 ? 5 + l : 7 + l))
#define VT(z, t, l) case VN(z, t, l): tri_(p, id, 0, z, t, l); return;
#define VS(z, t, l) case VN(z, t, l): sprite_(p, id, 0, z, t, l); return;
static __declspec(noinline) void tri_fast(const Prim *p, int id) { switch (p->g->vn) { EACH(VT) } }
static __declspec(noinline) void spr_fast(const Prim *p, int id) { switch (p->g->vn) { EACH(VS) } }
static int v8chk;
#include "v8.h"
static void tri(const Prim *p, int id) { if (p->g->v8 && !pixchk && !v8chk) { tri8(p, id); return; } if (p->g->vn < 0) tri_ref(p, id); else if (pixchk) tri_chk(p, id); else tri_fast(p, id); }
static void sprite(const Prim *p, int id) { if (p->g->v8 && !pixchk && !v8chk) { spr8(p, id); return; } if (p->g->vn < 0) spr_ref(p, id); else if (pixchk) spr_chk(p, id); else spr_fast(p, id); }
static void line(const Prim *p, int id) {
    const St *g = p->g; const Vtx *a = &p->v[0], *b = &p->v[1]; float dx = b->x - a->x, dy = b->y - a->y, n = fmaxf(fabsf(dx), fabsf(dy)); int i, N = (int)n; if (N > 4096) return;
    for (i = 0; i <= N; i++) {
        float f = n > 0 ? i / n : 0, tu = 0, tv = 0; int x = ifl(a->x + dx * f + .5f), y = ifl(a->y + dy * f + .5f); __m128 ca = _mm_loadu_ps(a->c), cb = _mm_loadu_ps(b->c);
        if (x < G.sx0 || x > G.sx1 || y < G.sy0 || y > G.sy1 || !MINE(y)) continue;
        if (G.tme) texc(g, a->s + (b->s - a->s) * f, a->t + (b->t - a->t) * f, a->q + (b->q - a->q) * f, a->u + (b->u - a->u) * f, a->v + (b->v - a->v) * f, &tu, &tv);
        pixel(g, x, y, a->z + (b->z - a->z) * f, G.iip ? _mm_add_ps(ca, _mm_mul_ps(_mm_sub_ps(cb, ca), _mm_set1_ps(f))) : cb, tu, tv, a->fog + (b->fog - a->fog) * f);
    }
}
#undef G
static u64 wst[16][2];
static DWORD WINAPI worker(LPVOID arg) {
    int id = (int)(size_t)arg; LONG c = 0, p; u32 spin;
    { extern HANDLE pmain; if (getenv("PERFILW") && id == atoi(getenv("PERFILW"))) DuplicateHandle(GetCurrentProcess(), GetCurrentThread(), GetCurrentProcess(), &pmain, 0, 0, DUPLICATE_SAME_ACCESS); }
    for (;;) {
        u64 t0_ = __rdtsc();
        for (spin = 0; (p = rprod) == c; spin++) {
            _mm_pause();
            if (spin > 20000) { InterlockedIncrement(&wsleep); if (rprod == c) { LONG v = c; WaitOnAddress(&rprod, &v, sizeof v, 2); } InterlockedDecrement(&wsleep); spin = 0; }
        }
        wst[id][0] += __rdtsc() - t0_;
        for (; c != p; ) {
            if (prv[(u32)c % NPR].type == 14) { const u64 *pp = (const u64 *)prv[(u32)c % NPR].v; clut_put(wclut[id], pp[0], crb[(u32)pp[1]]); c++; wk[id].cons = c; continue; }
            if (prv[(u32)c % NPR].type >= 9) {
                u32 sl = (u32)c % NPR;
                if (InterlockedIncrement(&ubar[sl]) == nwk) {
                    if (prv[sl].type == 13) { const u32 *pp = (const u32 *)prv[sl].v; u32 k; for (k = pp[0]; k < pp[0] + pp[1]; k++) { Prim *t2 = &ilb[k % ILN]; if (t2->g->palpend) pal_fill((St *)t2->g, wclut[id]); sprite(t2, -1); } InterlockedExchange(&ildone, pp[0] + pp[1]); } else if (prv[sl].type == 12) { const u64 *pp = (const u64 *)prv[sl].v; u32 vo[256]; int k; if (pp[2] != ~0ull) for (k = 0; k < nwk; k++) memcpy(wclut[k], crb[(u32)pp[2]], 1024); clut_vals(pp[0], pp[1], 0, vo); for (k = 0; k < nwk; k++) clut_put(wclut[k], pp[0], vo); } else if (prv[sl].type == 11) { const u32 *pp = (const u32 *)prv[sl].v; snap_do(pp[0], pp[1], pp[2]); } else if (prv[sl].type == 9) { int k; for (k = 0; k < prv[sl].y1; k++) { Upr *u = (Upr *)prv[sl].v + k; u32 tx = u->tx, ty = u->ty, ta = 1, n = u->n; up_lines(u->q, u->p, u->r, &tx, &ty, &ta, upb + u->o, &n, 0); } }
                    ubar[sl] = 0; InterlockedExchange(&udone[sl], c + 1);
                } else { u64 t1_ = __rdtsc(); ESPERA(udone[sl] != c + 1) wst[id][1] += __rdtsc() - t1_; }
                c++; wk[id].cons = c; continue;
            }
            const Prim *q = &prv[(u32)c % NPR]; int b0 = q->y0 >> 3, b1 = q->y1 >> 3, d = ((id - b0) % nwk + nwk) % nwk;
            if (q->g->palpend && !(q->g->pfd >> id & 1)) { pal_fill((St *)q->g, wclut[id]); InterlockedOr(&((St *)q->g)->pfd, 1 << id); }
            if (b0 + d <= b1) switch (q->type) { case 6: sprite(q, id); break; case 0: case 1: case 2: line(q, id); break; default: tri(q, id); }
            c++; wk[id].cons = c;
        }
    }
}
static void r_init(void) {
    SYSTEM_INFO s; int i; GetSystemInfo(&s); nwk = (int)s.dwNumberOfProcessors - 4; SetPriorityClass(GetCurrentProcess(), ABOVE_NORMAL_PRIORITY_CLASS); if (getenv("HILOS")) nwk = atoi(getenv("HILOS")); if (nwk < 1) nwk = 1; if (nwk > 16) nwk = 16;
    pixchk = getenv("PIXCHK") != 0; prv = malloc(sizeof(Prim) * NPR);
    for (i = 0; i < nwk; i++) CreateThread(0, 0, worker, (LPVOID)(size_t)i, 0, 0);
}
static void r_touch(u32 a, u32 ae) {
    int i;
    inl_emit();
    if (wl_hit(a, ae)) { fl_[1]++; FLR(4) return; }
    if (ae > 0x4000) { fl_[1]++; FLR(5) return; }
    if (ovl(a, ae, pfb, fend(pfb, pfw, pff, pym)) || ovl(a, ae, pzb, fend(pzb, pfw, 0, pzm))) { fl_[1]++; FLR(6) return; }
    st_avanza();
    if (cst) for (i = nflu; i < nst; i++) if (ovl(a, ae, stv[i & (NST - 1)].ts, stv[i & (NST - 1)].te)) { fl_[1]++; FLR(7) return; }
    if (cst && ovl(a, ae, cst->ts, cst->te)) { fl_[1]++; FLR(8) }
}
/* subida: 1 si se deja en la cola, 0 si puede hacerse ya */
static int r_defer(u32 a, u32 ae, const u8 *d, u32 n) {
    int i, hit; Prim *q; Upr *u; u32 f = gr[0x50] >> 56 & 63, o, w = gr[0x52] & 0xfff;
    if (barok < 0) barok = getenv("SINBARRERA") == 0;
    inl_emit();
    if (!barok || rpub == flrp) { if (!barok) r_touch(a, ae); return 0; }
    hit = ae - a >= 0x4000 ? 1 : wl_hitw(a, ae) ? 2 : ovlw(a, ae, pfb, fend(pfb, pfw, pff, pym)) ? 3 : ovlw(a, ae, pzb, fend(pzb, pfw, 0, pzm)) ? 4 : (cst && ovlw(a, ae, cst->ts, cst->te)) ? 5 : 0;
    st_avanza();
    for (i = nflu; !hit && i < nst; i++) hit = ovlw(a, ae, stv[i & (NST - 1)].ts, stv[i & (NST - 1)].te) ? 6 : 0;
    dh_[hit]++; if (hit == 2) { int j; for (j = 0; j < pwn; j++) if (ovl(a, ae, pwl[j].a, pwl[j].e) || (ae > 0x4000 && ovl(0, ae - 0x4000, pwl[j].a, pwl[j].e))) { dh_[pwl[j].up ? 7 : 8]++; break; } }
    if (!hit) return 0;
    if (!wl_room() || n > UPZ / 4 || ae - a >= 0x4000 || (f == 1 && n % 3) || (f == 0x14 && ((w & 1) || (tx & 1)))) { fl_[1]++; frn[pwn > PWLN - 4 ? 18 : n > UPZ / 4 ? 19 : ae - a >= 0x4000 ? 20 : f == 1 ? 21 : 22]++; FLR(9) return 0; }
    if (!upb) upb = malloc(UPZ);
    o = (u32)(uppos & (UPZ - 1)); if (o + n > UPZ) { uppos += UPZ - o; o = 0; }
    if (uppos + n - upfl > UPZ) { FLR(10) return 0; }
    memcpy(upb + o, d, n); uppos += (n + 63) & ~63u;
    { static int uj = -1; Prim *lq = &prv[(u32)(rpub - 1) % NPR]; if (uj < 0) uj = getenv("SINJUNTASUB") == 0;   /* subidas seguidas: van juntas en la misma barrera */
      if (uj && rpub != flrp && rprod != rpub && lq->type == 9 && lq->y1 < 4) { q = 0; u = (Upr *)lq->v + lq->y1; lq->y1++; }
      else { q = r_slot(); u = (Upr *)q->v; q->type = 9; q->y0 = 0; q->y1 = 1; } }
    u->q = gr[0x50]; u->p = gr[0x51]; u->r = gr[0x52]; u->tx = tx; u->ty = ty; u->n = n; u->o = o; wl_addu(a, ae); if (ae > 0x4000) wl_addu(0, ae - 0x4000); ndef++;
    if (!shm) shm = malloc(0x400000 + 64);
    upseq++;
    { u32 X = tx, Y = ty, ta = 1, m = n; u64 rr = gr[0x52], pp = gr[0x51], qq = gr[0x50]; gmw = shm; up_lines(qq, pp, rr, &X, &Y, &ta, d, &m, 0); gmw = gm;
      if (f == 0 && !tx && !ty && !ta) { u32 bp = qq >> 32 & 0x3fff, bw = qq >> 48 & 63, x0 = pp >> 32 & 0x7ff, y0 = pp >> 48 & 0x7ff, W = rr & 0xfff, H = rr >> 32 & 0xfff, x, y; for (y = (y0 + 1) & ~1u; y + 2 <= y0 + H; y += 2) for (x = (x0 + 7) & ~7u; x + 8 <= x0 + W; x += 8) sv[A32(bp, bw, x & 2047, y & 2047, 0) >> 4 & 0xffff] = svep; } }
    if (q && !(++rpub & 63)) r_publish(); return 1;
}
static u32 video_fin_, rcnt[128]; u32 video_fin; static int gdirty = 1; static u32 gprimn[8];
/* VOLCAR=segundo: registra un fotograma (lotes por estado) e imagenes intermedias */
static int vlc = -1, vlon, vlfr; static const St *vls; static int vlst, vlx0, vlx1, vly0, vly1, vln, vlb; static u64 vlt; static float vlc0[4]; static float vluv[4];
static void vl_img(u32 bp, u32 bw, int f, const char *nm) {
    u32 x, y, w = bw * 64; FILE *o = fopen(nm, "wb"); if (!o || !w) return; fprintf(o, "P6 %u 512 255\n", w);
    for (y = 0; y < 512; y++) for (x = 0; x < w; x++) { u32 v = rdpx(f & 15, bp, bw, x, y); if ((f & 15) == 2 || (f & 15) == 10) v = x16(v, 0, 0, 0); fputc(v & 255, o); fputc(v >> 8 & 255, o); fputc(v >> 16 & 255, o); } fclose(o);
}
#define G (*g)
static void vl_end(void) {
    const St *g = vls; if (!vln) return; gs_flush();
    printf("LOTE %d t%d n=%d x%d-%d y%d-%d fb=%x/%d/%x z=%x/%x%s tme=%d tex=%x/%d/%x %dx%d tfx=%d tcc=%d lin=%d wm=%d%d [%d %d %d %d] abe=%d al=%llx test=%x msk=%x fge=%d pabe=%d fba=%d clamp=%d aem=%d ta=%x/%x c=%.0f,%.0f,%.0f,%.0f uv=%.1f,%.1f-%.1f,%.1f sci=%d-%d,%d-%d\n", vlb, vlst, vln, vlx0, vlx1, vly0, vly1, G.fbp, G.fbw, G.fpsm, G.zbp, G.zpsm, G.zmsk ? "m" : "", G.tme, G.tbp, G.tbw, G.tpsm, G.tw, G.th, G.tfx, G.tcc, G.linear, G.wms, G.wmt, G.minu, G.maxu, G.minv, G.maxv, G.abe, G.alpha, G.test, G.fmsk, G.fge, G.pabe, G.fba, G.clamp, G.aem, G.ta0, G.ta1, vlc0[0], vlc0[1], vlc0[2], vlc0[3], vluv[0], vluv[1], vluv[2], vluv[3], G.sx0, G.sx1, G.sy0, G.sy1);
    if (getenv("VOLCARIMG")) { char nm[64]; int k = atoi(getenv("VOLCARIMG")); if (vlb % k == 0 && G.fpsm == 10 && G.fbp) { sprintf(nm, "v_%04d.ppm", vlb); vl_img(G.fbp, G.fbw, G.fpsm, nm); } }
    vln = 0; vlb++;
}
#undef G
static void vl_add(int type, int n) {
    int i; if (!vlon) return;
    if (vln && (vls != cst || vlst != type)) vl_end();
    if (!vln) { vls = cst; vlst = type; vlx0 = vly0 = 9999; vlx1 = vly1 = -9999; for (i = 0; i < 4; i++) vlc0[i] = vq[n - 1].c[i]; vluv[0] = cst->fst ? vq[0].u : vq[0].s * cst->tw; vluv[1] = cst->fst ? vq[0].v : vq[0].t * cst->th; vluv[2] = cst->fst ? vq[n-1].u : vq[n-1].s * cst->tw; vluv[3] = cst->fst ? vq[n-1].v : vq[n-1].t * cst->th; }
    if (vlon && cst->fpsm == 10 && cst->fbp && type >= 3 && type < 6) printf("TRI %.4f,%.4f,%.0f  %.4f,%.4f,%.0f  %.4f,%.4f,%.0f c=%.0f %.0f %.0f\n", vq[0].x, vq[0].y, vq[0].z, vq[1].x, vq[1].y, vq[1].z, vq[2].x, vq[2].y, vq[2].z, vq[0].c[0], vq[1].c[0], vq[2].c[0]);
    for (i = 0; i < n; i++) { int x = (int)vq[i].x, y = (int)vq[i].y; if (x < vlx0) vlx0 = x; if (x > vlx1) vlx1 = x; if (y < vly0) vly0 = y; if (y > vly1) vly1 = y; } vln++;
}
static void vl_frame(void) {            /* al terminar cada imagen visible */
    static u64 t0; if (vlc < 0) vlc = getenv("VOLCAR") ? atoi(getenv("VOLCAR")) : 0; if (!vlc) return; if (!t0) t0 = GetTickCount64();
    if (vlon) { vl_end(); vlon = 0; printf("VOLCADO fin\n"); vlc = 0; return; }
    if (GetTickCount64() - t0 > vlc * 1000ull) { vlon = 1; printf("VOLCADO inicio\n"); }
}
static struct { u32 k[8], n; double a; } lent[128]; static struct { u32 k, K, ty, n; double a; } t1h[64];
/* V8CHK=N: cada primitiva con las dos versiones sobre la misma memoria */
static u32 vc_n, vc_px, vc_bad[4], vc_cob; static u64 vc_tot;
static void v8_compare(const Prim *p) {
    static u8 *m0, *m1; const St *g = p->g; u32 i, n = 0; if (!m0) { m0 = malloc(0x400000); m1 = malloc(0x400000); }
    memcpy(m0, gm, 0x400000); v8chk = 1; if (p->type == 6) sprite(p, -1); else tri(p, -1); memcpy(m1, gm, 0x400000); memcpy(gm, m0, 0x400000); v8chk = 0; if (p->type == 6) spr8(p, -1); else tri8(p, -1);
    for (i = 0; i < 0x100000; i++) { u32 a = ((u32 *)m1)[i], b = M32[i], o = ((u32 *)m0)[i]; if (a != o || b != o) { vc_tot++; if (a != b) { int k, d = 0; for (k = 0; k < 32; k += 8) { int q = abs((int)(a >> k & 255) - (int)(b >> k & 255)); if (q > d) d = q; } vc_bad[d <= 1 ? 0 : d <= 4 ? 1 : d <= 16 ? 2 : 3]++; if ((a == o) != (b == o)) vc_cob++; n++; if (n == 1 && d > 16) { static int pr; if (pr++ < 12) printf("V8DIF tipo=%d v8=%d fb=%x z=%x tex=%x abe=%d al=%x test=%x dir=%x ref=%08x v8=%08x ant=%08x fst=%d wm=%d%d tw=%d th=%d\n", p->type, g->v8, g->fbp, g->zbp, g->tpsm, g->abe, (u32)g->alpha, g->test, i, a, b, o, g->fst, g->wms, g->wmt, g->tw, g->th); } } } }
    memcpy(gm, m1, 0x400000); vc_n++;
}
static void emit(int type, int n) {
    Prim *q; float my, My; int i, y0, y1;
    if (gdirty) { cst = gs_setup(); gdirty = 0; }
    my = My = vq[0].y; for (i = 1; i < n; i++) { if (vq[i].y < my) my = vq[i].y; if (vq[i].y > My) My = vq[i].y; }
    y0 = (int)ceilf(my); y1 = type == 6 ? (int)ceilf(My) - 1 : (int)floorf(My); if (type < 3) { y0 = ifl(my); y1 = ifl(My) + 1; }
    if (y0 < cst->sy0) y0 = cst->sy0; if (y1 > cst->sy1) y1 = cst->sy1; if (y0 > y1) return;
    { float mx = vq[0].x, Mx = vq[0].x; int xm; for (i = 1; i < n; i++) { if (vq[i].x < mx) mx = vq[i].x; if (vq[i].x > Mx) Mx = vq[i].x; }
      if (Mx + 1 < (float)cst->sx0 || mx - 1 > (float)cst->sx1) return;   /* todo fuera de la tijera en x: no pinta nada */
      xm = (int)ceilf(Mx) + 1; if (xm > cst->sx1) xm = cst->sx1; if (xm > pxm) pxm = xm; }
    if (vlon) vl_add(type, n);
    static int noin = -1; if (noin < 0) noin = getenv("NOINL") != 0;
    if (!noin && cst->tme && type == 6 && ovl(cst->ts, cst->te, pfb, fend(pfb, pfw, pff, y1)) && (My - my) * fabsf(vq[1].x - vq[0].x) < 60000) {
        Prim t;                                          /* lee y escribe la misma zona: en orden, sin repartir */
        { static int iq = -1; if (iq < 0) iq = getenv("SININLQ") == 0;
          if (iq && barok > 0 && (inl_n || rpub != flrp)) {       /* se junta en una tanda; la hace el ultimo hilo en llegar a una barrera */
            Prim *t2; if (!ilb) ilb = malloc(sizeof(Prim) * ILN);
            if (ilw - (u32)ildone >= ILN - 1) { inl_emit(); { u32 k_ = 0; while (ilw - (u32)ildone >= ILN - 1 && inl_n == 0) { r_publish(); if (++k_ < 3000) _mm_pause(); else SwitchToThread(); } } }
            if (!inl_n) ilr0 = ilw; t2 = &ilb[ilw % ILN]; ilw++; inl_n++;
            t2->g = cst; t2->type = 6; t2->y0 = y0; t2->y1 = y1; memcpy(t2->v, vq, sizeof(Vtx) * n);
            if (y1 > ily1) ily1 = y1; if (y1 > pym) pym = y1; pxm = 2047; plast = upseq; if (!cst->zmsk && (cst->test >> 16 & 1)) { ilz = 1; if (y1 > pzm) pzm = y1; } ninl++; return; } }
        inl_emit();
        if (rpub != flrp) FLR(14)
        t.g = cst; t.type = type; t.y0 = y0; t.y1 = y1; memcpy(t.v, vq, sizeof(Vtx) * n); sprite(&t, -1); ninl++; return;
    }
    if (cst->tme && (ovl(cst->ts, cst->te, pfb, fend(pfb, pfw, pff, pym)) || ovl(cst->ts, cst->te, pzb, fend(pzb, pfw, cst->zpsm, pzm)))) { mot(cst->tbp, cst->tpsm, pym, pfb, pzb, pff | 0x100); r_barrier(); hzn++; }
    inl_emit(); plast = upseq; if (y1 > pym) pym = y1; if (!cst->zmsk && (cst->test >> 16 & 1) && y1 > pzm) pzm = y1;
    if (cst->tme) { static int o2 = -1; if (o2 < 0) o2 = getenv("TEX1") != 0; if (o2) { u64 t1 = gr[0x14 + cst->ctx]; u32 ky = (u32)(t1 & 0x3ff) | (u32)(t1 >> 19 & 3) << 10, k; double ar = type == 6 ? fabs((double)(vq[1].x - vq[0].x) * (vq[1].y - vq[0].y)) : fabs(((double)vq[1].x - vq[0].x) * (vq[2].y - vq[0].y) - ((double)vq[2].x - vq[0].x) * (vq[1].y - vq[0].y)) / 2; for (k = 0; k < 63 && t1h[k].n && (t1h[k].k != ky || t1h[k].K != (u32)(t1 >> 32 & 0xfff) || t1h[k].ty != (u32)type); k++); t1h[k].k = ky; t1h[k].K = (u32)(t1 >> 32 & 0xfff); t1h[k].ty = type; t1h[k].n++; if (ar < 400000) t1h[k].a += ar; } }
    { static int on = -1; if (on < 0) on = getenv("LENTAS") ? atoi(getenv("LENTAS")) : 0; if (on > 1 || (on && cst->vn < 0)) { int k; u32 ky[8]; double ar = type == 6 ? fabs((double)(vq[1].x - vq[0].x) * (vq[1].y - vq[0].y)) : type < 3 ? 1 : fabs(((double)vq[1].x - vq[0].x) * (vq[2].y - vq[0].y) - ((double)vq[2].x - vq[0].x) * (vq[1].y - vq[0].y)) / 2; if (ar > 400000) ar = 400000; ky[0] = type | cst->fpsm << 8 | cst->zpsm << 16 | cst->zmsk << 24; ky[1] = cst->tme ? cst->tpsm | cst->linear << 8 | cst->tfx << 12 | cst->tcc << 16 | cst->wms << 20 | cst->wmt << 24 : ~0u; ky[2] = cst->test; ky[3] = cst->abe ? (u32)cst->alpha | 1u << 31 : 0; ky[4] = cst->fmsk; ky[5] = cst->fge | cst->pabe << 1 | cst->fba << 2 | cst->clamp << 3 | cst->aem << 4 | cst->iip << 5; ky[6] = cst->fbp; ky[7] = cst->tbp;
        for (k = 0; k < 127 && lent[k].n && memcmp(lent[k].k, ky, 24); k++); memcpy(lent[k].k, ky, 32); lent[k].n++; lent[k].a += ar; } }
    { static int vk = -1; if (vk < 0) vk = getenv("V8CHK") ? atoi(getenv("V8CHK")) : 0; if (vk && cst->v8 && type > 2) { static u32 sk; if (++sk % (u32)vk == 0) { Prim t; gs_flush(); t.g = cst; t.type = type; t.y0 = y0; t.y1 = y1; memcpy(t.v, vq, sizeof(Vtx) * n); v8_compare(&t); return; } } }
    q = r_slot(); q->g = cst; q->type = type; q->y0 = y0; q->y1 = y1; memcpy(q->v, vq, sizeof(Vtx) * n);
    if (n == 1) q->v[1] = q->v[0];
    if (!(++rpub & 63)) r_publish(); ((St *)cst)->lrp = rpub;
}
static void kick(u64 xyz, int isf, int draw) {
    Vtx v; u32 rg = (u32)gr[1], qb = gr[1] >> 32; int i, p = gr[0] & 7, need; u64 o; static const u8 N[8] = {1, 2, 2, 3, 3, 3, 2, 9};
    int x = ((gr[0x1a] & 1) ? gr[0] : gr[0x1b]) >> 9 & 1;
    o = gr[0x18 + x]; v.x = ((int)(xyz & 0xffff) - (int)(o & 0xffff)) / 16.0f; v.y = ((int)(xyz >> 16 & 0xffff) - (int)(o >> 32 & 0xffff)) / 16.0f;
    v.z = isf ? (double)(xyz >> 32 & 0xffffff) : (double)(xyz >> 32); v.fog = (float)(isf ? xyz >> 56 : gr[0xa] >> 56);
    for (i = 0; i < 4; i++) v.c[i] = (float)(rg >> i * 8 & 255);
    memcpy(&v.q, &qb, 4); { u32 s = (u32)gr[2], t = gr[2] >> 32; memcpy(&v.s, &s, 4); memcpy(&v.t, &t, 4); }
    v.u = (gr[3] & 0x3fff) / 16.0f; v.v = (gr[3] >> 16 & 0x3fff) / 16.0f;
    need = N[p]; if (need == 9) return;
    if (vn < 3) vq[vn++] = v; else vq[2] = v;
    if (vn < need) return;
    if (draw) { gs_prims++; gprimn[p]++; if (!gs_skip) emit(p, need); }
    switch (p) {
    case 2: vq[0] = vq[1]; vn = 1; break;
    case 4: vq[0] = vq[1]; vq[1] = vq[2]; vn = 2; break;
    case 5: vq[1] = vq[2]; vn = 2; break;
    default: vn = 0;
    }
}
