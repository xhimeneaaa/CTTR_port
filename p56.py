g=open('raster.h').read()
a="static void gs_flush(void) {\n    int i; r_publish(); rflush++; nflu = nst; pym = pzm = -1;\n    for (i = 0; i < nwk; i++) while (wk[i].cons != rpub) _mm_pause();\n}"
assert a in g
b="""static struct { void *ra; u32 p, n; u64 t; } fw_[64]; static u32 pfb, flpr;
#include <intrin.h>
static __declspec(noinline) void gs_flush(void) {
    int i; u64 t = __rdtsc(); void *ra = _ReturnAddress(); u32 np = (u32)rpub - flpr; flpr = rpub; r_publish(); rflush++; nflu = nst; pym = pzm = -1;
    for (i = 0; i < nwk; i++) while (wk[i].cons != rpub) _mm_pause();
    for (i = 0; i < 63 && fw_[i].n && (fw_[i].ra != ra || fw_[i].p != pfb); i++); fw_[i].ra = ra; fw_[i].p = pfb; fw_[i].n++; fw_[i].t += __rdtsc() - t; fw_[i].np += np;
}""".replace("u32 p, n;","u32 p, n, np;")
g=g.replace(a,b); open('raster.h','w').write(g)
s=open('video.c').read()
s=s.replace('    { int i; for (i = 0; i < 200','    { int i; for (i = 0; i < 64 && fw_[i].n; i++) printf("ESPERA %x fb=%x veces=%u prims=%u Mciclos=%u@n", (u32)((char *)fw_[i].ra - (char *)GetModuleHandleA(0)), fw_[i].p, fw_[i].n, fw_[i].np, (u32)(fw_[i].t >> 20)); }\n    { int i; for (i = 0; i < 200'.replace('@',chr(92)))
open('video.c','w').write(s)
