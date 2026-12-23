B=chr(92)+'n'
def sub(p,*prs):
    s=open(p).read()
    for a,b in prs:
        assert s.count(a)==1,(p,a,s.count(a)); s=s.replace(a,b)
    open(p,'w').write(s)
sub('gs.h',("        if (!gs_skip) {","        if (!gs_skip) { u64 T0 = __rdtsc();"),("            case 6: sprite(&vq[0], &vq[1]); break;\n            }","            case 6: sprite(&vq[0], &vq[1]); break;\n            } tc_ras += __rdtsc() - T0;"),
 ("static void img_data(const u8 *d, u32 n) {","u64 tc_ras, tc_img, tc_vid, tc_vu0, tc_frm, tc_vu1;\nstatic void img_data_(const u8 *d, u32 n) {"),
 ("static void img_local(void) {","static void img_data(const u8 *d, u32 n) { u64 t = __rdtsc(); img_data_(d, n); tc_img += __rdtsc() - t; }\nstatic void img_local(void) {"))
sub('video.c',("int video_dma(u8 *ch","static int video_dma_(u8 *ch"),("return dchain(ch, vif); }","return dchain(ch, vif); }\nint video_dma(u8 *ch, int vif, Ctx *c) { u64 t = __rdtsc(); int r = video_dma_(ch, vif, c); tc_vid += __rdtsc() - t; return r; }"),
 ("void video_resume(void) { vif_stall = 0; *(u32 *)(hwmem + 0x903c00) &= ~0xf00u; v1run(); }","void video_resume(void) { u64 t = __rdtsc(); vif_stall = 0; *(u32 *)(hwmem + 0x903c00) &= ~0xf00u; v1run(); tc_vid += __rdtsc() - t; }"),
 ("vrun1(a); }","{ u64 t = __rdtsc(), k = tc_ras; vrun1(a); tc_vu1 += __rdtsc() - t - (tc_ras - k); } }"),
 ('#include "rt.h"','#include "rt.h"\n#include <intrin.h>'))
sub('vu0.h',("static int vrun(Ctx *c, u32 pc) {\n","static int vrun_(Ctx *c, u32 pc) {\n"),("/* --- VIF0 --- */","extern u64 tc_vu0;\nstatic int vrun(Ctx *c, u32 pc) { u64 t = __rdtsc(); int r = vrun_(c, pc); tc_vu0 += __rdtsc() - t; return r; }\n/* --- VIF0 --- */"))
sub('boot.c',('#include "rt.h"','#include "rt.h"\n#include <intrin.h>'))
s=open('threads.h').read()
a='printf("IMAGENES %.1f por segundo'+B+'", nf * 1000.0 / (q - n0));'; assert s.count(a)==1
s=s.replace(a,'{ extern u64 tc_ras, tc_img, tc_vid, tc_vu1, tc_frm; static u64 o; u64 z = __rdtsc(); double d = (double)(z - o) / 100; printf("IMAGENES %.1f por segundo | video %.0f%% (dibujo %.0f vu1 %.0f subidas %.0f) vu0 %.0f%% ventana %.0f%%'+B+'", nf * 1000.0 / (q - n0), tc_vid / d, tc_ras / d, tc_vu1 / d, tc_img / d, tc_vu0 / d, tc_frm / d); o = z; tc_ras = tc_img = tc_vid = tc_vu1 = tc_vu0 = tc_frm = 0; }')
open('threads.h','w').write(s)
sub('win.h',("    video_frame(wpx, &ww, &wh);","    { extern u64 tc_frm; u64 t = __rdtsc(); video_frame(wpx, &ww, &wh); tc_frm += __rdtsc() - t; }"))
