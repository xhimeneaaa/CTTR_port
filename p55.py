g=open('raster.h').read()
def r(a,b):
    global g
    assert g.count(a)==1,a; g=g.replace(a,b)
r("#define MINE(y) (","#define MINE(y) (id < 0 || ")
r("    if (y1 > pym) pym = y1; if (!cst->zmsk","""    if (cst->tme && type == 6 && ovl(cst->ts, cst->te, pfb, fend(pfb, pfw, pff, y1)) && (My - my) * fabsf(vq[1].x - vq[0].x) < 60000) {
        Prim t;                                          /* lee y escribe la misma zona: en orden, sin repartir */
        if (pym >= 0 || pzm >= 0) gs_flush();
        t.g = cst; t.type = type; t.y0 = y0; t.y1 = y1; memcpy(t.v, vq, sizeof(Vtx) * n); sprite(&t, -1); ninl++; return;
    }
    if (y1 > pym) pym = y1; if (!cst->zmsk""")
r("static u32 pfw, hzn;","static u32 pfw, hzn, ninl;")
open('raster.h','w').write(g)
s=open('video.c').read(); s=s.replace("paleta=%u VU1","paleta=%u enlinea=%u VU1").replace("fl_[2], chk_n","fl_[2], ninl, chk_n"); open('video.c','w').write(s)
