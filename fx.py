s=open('video.c').read()
s=s.replace('rcnt[k]); printf("\nVIDEO','rcnt[k]); printf("\nVIDEO')
# diagnostico: primer fotograma grande, sprites y subidas
a="        gs_prims++; gprimn[p]++;"
b=open('gs.h').read()
if 'SPR_' not in b:
    b=b.replace(a,a+'''
        { static int nd; if (gs_prims > 3000 && nd < 60) { nd++; printf("SPR_ p=%d prim=%llx (%g,%g)-(%g,%g) c=%g,%g,%g,%g tex0=%llx frame=%llx alpha=%llx test=%llx z=%g\n", p, gr[0], vq[0].x, vq[0].y, vq[1].x, vq[1].y, v.c[0], v.c[1], v.c[2], v.c[3], gr[6+x], gr[0x4c+x], gr[0x42+x], gr[0x47+x], v.z); } }''')
    open('gs.h','w').write(b)
open('video.c','w').write(s)
