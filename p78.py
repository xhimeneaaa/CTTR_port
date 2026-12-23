def sub(p,*prs):
    s=open(p).read()
    for a,b in prs:
        assert s.count(a)==1,(p,a,s.count(a)); s=s.replace(a,b)
    open(p,'w').write(s)
sub('vu1.h',("static void vrun1f(u32 pc) {","""/* VUDUMP=ruta: guarda cada contenido distinto de la memoria de programas y las entradas usadas */
static u32 vud_dirty = 1;
static void vu_dump(u32 pc) {
    static int on = -1; static FILE *f; static u64 seen[512]; static u32 ns, cur; static u8 ent[512][2048]; u64 h = 1469598103934665603ull; u32 i;
    if (on < 0) on = getenv("VUDUMP") != 0; if (!on) return;
    if (vud_dirty) { vud_dirty = 0; for (i = 0; i < 0x4000; i += 8) h = (h ^ *(u64 *)(VC1 + i)) * 1099511628211ull, h ^= h >> 29; for (cur = 0; cur < ns && seen[cur] != h; cur++);
        if (cur == ns && ns < 511) { seen[ns++] = h; if (!f) f = fopen(getenv("VUDUMP"), "wb"); fwrite(VC1, 1, 0x4000, f); fflush(f); printf("VUDUMP imagen %u@", ns); } }
    if (cur < 511 && !ent[cur][pc >> 3 & 2047]) { ent[cur][pc >> 3 & 2047] = 1; printf("VUENT %u %x@", cur, pc); }
}
static void vrun1f(u32 pc) {
    vu_dump(pc); {""".replace('@',chr(92)+'n')),
 ("{ for (; n; n--, a =","{ extern u32 vud_dirty_; vud_dirty_ = 1; for (; n; n--, a ="))
s=open('vu1.h').read()
s=s.replace("{ extern u32 vud_dirty_; vud_dirty_ = 1; for","{ vud_dirty = 1; for").replace("static u32 vud_dirty = 1;\n","").replace("static Dec dec[2048];","static u32 vud_dirty = 1; static Dec dec[2048];")
a="c->vi[18] = vfc; _mm_setcsr(mx);\n}"; assert s.count(a)==1; s=s.replace(a,a+"}"); 
open('vu1.h','w').write(s)
