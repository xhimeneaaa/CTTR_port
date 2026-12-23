B=chr(92)+'n'
s=open('boot.c').read()
a="    hwlast = a; hwreads++;"; assert s.count(a)==1
s=s.replace(a,'''    { static int nb; if (nb < 6 && (*(u32 *)(hwmem + 0x909000) >> 16)) { u32 k; Ctx *c = vctx; nb++; printf("CHCR raro %x: anterior=%x ahora=%x cur=%x ra=%x sp=%x inint=%d pila:@", *(u32 *)(hwmem + 0x909000), hwlast, a, vctx->cur, (u32)vctx->r[31][0], (u32)vctx->r[29][0], 0);
        for (k = 0; k < 32; k++) printf(" r%u=%x", k, (u32)c->r[k][0]); for (k = 0; k < 0x600; k += 4) { u32 v = L32(c, ((u32)c->r[29][0] & ~3u) + k); if (v > 0x100000 && v < 0x500000 && !(v & 3)) printf(" %x", v); } printf("@"); } }
'''.replace('@',B)+a)
open('boot.c','w').write(s)
