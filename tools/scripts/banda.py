import sys
d=sys.argv[1]
r=open(d+'/raster.h').read(); v=open(d+'/v8.h').read()
def sub(s,o,n,c=1):
    assert s.count(o)==c,(o[:70],s.count(o)); return s.replace(o,n)
r=sub(r,"#define MINE(y) (id < 0 || (u32)((y) >> 3) % (u32)nwk == (u32)id)",
"""/* reparto de filas: franjas de 4 filas, la franja (y/4)%8 va al hilo (franja % hilos). Asi y, y+32, y+64...
   (que comparten memoria cuando se pinta mas alla del ancho del bufer, como en la consola) son del mismo hilo */
#define MINE(y) (id < 0 || (u32)(((y) >> 2) & 7) % (u32)nwk == (u32)id)
static int band_has(int id, int y0, int y1) { int b; if (y1 < y0) return 0; if ((y1 >> 2) - (y0 >> 2) >= 7) return 1; for (b = y0 >> 2; b <= y1 >> 2; b++) if ((u32)(b & 7) % (u32)nwk == (u32)id) return 1; return 0; }""")
r=sub(r,"        if (!MINE(y)) { y |= 7; continue; }","        if (!MINE(y)) { y |= 3; continue; }")
r=sub(r,"    for (y = p->y0; y <= p->y1; y++) { if (!MINE(y)) { y |= 7; continue; } { float tv","    for (y = p->y0; y <= p->y1; y++) { if (!MINE(y)) { y |= 3; continue; } { float tv")
r=sub(r,"const Prim *q = &prv[(u32)c % NPR]; int b0 = q->y0 >> 3, b1 = q->y1 >> 3, d = ((id - b0) % nwk + nwk) % nwk;","const Prim *q = &prv[(u32)c % NPR];")
r=sub(r,"            if (b0 + d <= b1) switch (q->type)","            if (band_has(id, q->y0, q->y1)) switch (q->type)")
r=sub(r,'if (nwk > 16) nwk = 16','if (nwk > 8) nwk = 8')
v=sub(v,"        if (!MINE(y)) { y |= 7; continue; }","        if (!MINE(y)) { y |= 3; continue; }")
v=sub(v,"    for (y = p->y0; y <= p->y1; y++) { if (!MINE(y)) { y |= 7; continue; } s.tv","    for (y = p->y0; y <= p->y1; y++) { if (!MINE(y)) { y |= 3; continue; } s.tv")
open(d+'/raster.h','w').write(r); open(d+'/v8.h','w').write(v)
print("ok")
