s=open('video.c').read()
a="static void xgkick(u32 q) {"
s=s.replace(a,a+'''
    { static int kd = -1; if (kd < 0) kd = getenv("KDUMP") != 0;
      if (kd) { u32 *w = (u32 *)(VD1 + (q & 1023) * 16); u32 j, n8 = 0, nf = 0; for (j = 1; j < 60; j++) { u32 *e = (u32 *)(VD1 + ((q + j) & 1023) * 16); if (e[0] == 8 && e[1] == 8 && e[2] == 8) n8++; if (e[0] == 255 && e[1] == 255 && e[2] == 255) nf++; }
        if (n8 && nf && !(w[0] & 0x7f00) ) { FILE *f = fopen("kd.bin", "wb"); extern u32 kd_pc; fwrite(&kd_pc, 4, 1, f); fwrite(&q, 4, 1, f); fwrite(&top, 4, 1, f); fwrite(&tops, 4, 1, f); fwrite(VC1, 1, 0x4000, f); fwrite(VD1, 1, 0x4000, f); fclose(f); kd = 0; printf("KDUMP pc=%x q=%x@", kd_pc, q); } } }
 '''.replace('''@"''',chr(92)+'n"'),1)
s=s.replace("static void xgkick(u32 q) {","u32 kd_pc;\nstatic void xgkick(u32 q) {",1)
s=s.replace("static void mscal(u32 a) {","static void mscal(u32 a) { kd_pc = a;",1)
open('video.c','w').write(s)
