g=open('raster.h').read()
def r(a,b,n=1):
    global g
    assert g.count(a)==n,(a,g.count(a)); g=g.replace(a,b)
r("static __forceinline void texc(",'static __forceinline u32 ft4(const St *g, u32 u, u32 v) { u32 a = A4(G.tbp, G.tbw, u, v); return G.pal[gm[a >> 1] >> (a & 1) * 4 & 15]; }\n#include "pix.h"\nstatic __forceinline void texc(')
r("static void tri(const Prim *p, int id) {","static __forceinline void tri_(const Prim *p, int id, int VAR, int ZF, int TF, int LIN) {\n    Kp k;")
g=g.replace("static __forceinline void tri_(const Prim *p, int id, int VAR, int ZF, int TF, int LIN) {\n    Kp k;","static __forceinline void tri_(const Prim *p, int id, int VAR, int ZF, int TF, int LIN) {")
r("static void sprite(const Prim *p, int id) {","static __forceinline void sprite_(const Prim *p, int id, int VAR, int ZF, int TF, int LIN) {")
i=g.index("static __forceinline void tri_"); j=g.index("static void line(")
t=g[i:j]; t=t.replace("w[3], dx[3], dy[3]; int x0, x1, y, k, e[3];","w[3], dx[3], dy[3]; int x0, x1, y, k_, e[3];")
import re
a,b=t.split("static __forceinline void sprite_",1)
a=re.sub(r'\bk\b','k_',a); a=a.replace("    if (ar == 0) return;","    Kp k; if (ar == 0) return; if (VAR >= 0) pix_k(g, &k);")
a=a.replace("pixel(g, x,","PIX(x,")
b=b.replace("    if (dx == 0 || dy == 0) return;","    Kp k; if (dx == 0 || dy == 0) return; if (VAR >= 0) pix_k(g, &k);").replace("pixel(g, x, y, b->z, col, u0 + (u1 - u0) * (x - a->x) / dx, tv, b->fog)","PIX(x, y, b->z, col, u0 + (u1 - u0) * (x - a->x) / dx, tv, b->fog)")
w='''
static void tri_ref(const Prim *p, int id) { tri_(p, id, -1, 0, 0, 0); }
static void spr_ref(const Prim *p, int id) { sprite_(p, id, -1, 0, 0, 0); }
static void tri_chk(const Prim *p, int id) { const St *g = p->g; tri_(p, id, 101, G.test >> 16 & 1 ? (G.zpsm == 0x31) + 1 : 0, G.tme ? G.tpsm : -1, G.linear); }
static void spr_chk(const Prim *p, int id) { const St *g = p->g; sprite_(p, id, 101, G.test >> 16 & 1 ? (G.zpsm == 0x31) + 1 : 0, G.tme ? G.tpsm : -1, G.linear); }
#define VN(z, t, l) (z * 7 + (t < 0 ? 0 : t == 0 ? 1 + l : t == 0x13 ? 3 + l : 5 + l))
#define VT(z, t, l) case VN(z, t, l): tri_(p, id, 0, z, t, l); return;
#define VS(z, t, l) case VN(z, t, l): sprite_(p, id, 0, z, t, l); return;
static __declspec(noinline) void tri_fast(const Prim *p, int id) { switch (p->g->vn) { EACH(VT) } }
static __declspec(noinline) void spr_fast(const Prim *p, int id) { switch (p->g->vn) { EACH(VS) } }
static void tri(const Prim *p, int id) { if (p->g->vn < 0) tri_ref(p, id); else if (pixchk) tri_chk(p, id); else tri_fast(p, id); }
static void sprite(const Prim *p, int id) { if (p->g->vn < 0) spr_ref(p, id); else if (pixchk) spr_chk(p, id); else spr_fast(p, id); }
'''
g=g[:i]+a+"static __forceinline void sprite_"+b+w+g[j:]
r("u32 ts, te;\n} St;","u32 ts, te; int vn;\n} St;")
r("    g->hazard = 0;\n    nst++; return g;","    g->vn = -1; if (pix_ok(g)) { int z = g->test >> 16 & 1 ? (g->zpsm == 0x31) + 1 : 0, l = g->linear; g->vn = z * 7 + (!g->tme ? 0 : g->tpsm == 0 ? 1 + l : g->tpsm == 0x13 ? 3 + l : 5 + l); }\n    nst++; return g;")
r("static const St *gs_setup(void) {","static int pix_ok(const St *);\nstatic const St *gs_setup(void) {")
r("    prv = malloc(","    pixchk = getenv(\"PIXCHK\") != 0; prv = malloc(")
open('raster.h','w').write(g)
s=open('video.c').read(); s=s.replace("VU1 comparadas=%u","pixeles comparados=%lld distintos=%lld VU1 comparadas=%u").replace("ninl, chk_n","ninl, px_n, px_bad, chk_n"); open('video.c','w').write(s)
