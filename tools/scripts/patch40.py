s=open('vu0.h').read()
a="static u32 *vmem(u32 q) { return (u32 *)(VDATA + (q & 255) * 16); }"; assert a in s
s=s.replace(a,"static u8 *vdat; static u32 vdm = 255;\nstatic u32 *vmem(u32 q) { return (u32 *)((vdat ? vdat : VDATA) + (q & vdm) * 16); }")
i=s.index("        memcpy(bf, c->vf, sizeof bf);"); j=s.index("        h[n & 3][0] = vfm;")
s=s[:i]+'''        if (up >> 31) { if (vupper(c, up)) goto bad; c->vi[21] = lo; }
        else {                                               /* la inferior lee los valores previos; si coinciden gana la superior */
            int D = vudest(up); u32 ol[4], nw[4];
            memcpy(ol, c->vf[D], 16); if (vupper(c, up)) goto bad;
            memcpy(nw, c->vf[D], 16); memcpy(c->vf[D], ol, 16);
            if (vmicro_lower(c, lo, pc, &br)) goto bad;
            if (D) memcpy(c->vf[D], nw, 16);
        }
'''+s[j:]
a="int e, i; static Ctx L; u32 bf[32][4];"; assert a in s
s=s.replace(a,"int e = 0;")
s=s.replace("static int vrun(Ctx *c, u32 pc) {","""/* registro que escribe la operacion superior (0 = ninguno) */
static int vudest(u32 w) {
    u32 fn = w & 63, f;
    if (fn < 60) return w >> 6 & 31;
    f = (w >> 4 & 0x7c) | (w & 3);
    return (f >= 16 && f < 24) || f == 29 ? w >> 16 & 31 : 0;
}
static int vrun(Ctx *c, u32 pc) {""")
open('vu0.h','w').write(s)
s=open('boot.c').read()
i=s.index("/* diagnostico: resumen de una cadena"); j=s.index("static void vsync_flags(void);")
s=s[:i]+"void video_dma(u8 *, int, Ctx *); void video_bmp(const char *); void video_stats(void); void video_frame(u32 *, int *, int *);\n"+s[j:]
s=s.replace("if (lo == 0x9000) v1dump(p); if (lo == 0x8000)","if (lo == 0x9000) video_dma(p, 1, vctx); else if (lo == 0xa000) video_dma(p, 0, vctx); else if (lo == 0x8000)")
s=s.replace("    hwlast = a; hwreads++;\n","    hwlast = a; hwreads++;\n    { u32 o; for (o = 0x909000; o <= 0x90a000; o += 0x1000) if (*(u32 *)(hwmem + o) & 0x100) { dmacount[(o >> 10) & 63]++; video_dma(hwmem + o, o == 0x909000, vctx); *(u32 *)(hwmem + o) &= ~0x100u; } }   /* envios graficos pendientes */\n")
s=s.replace("static u32 v1n;\n","")
s=s.replace('    printf("SPR bytes','    video_stats(); video_bmp("foto_fin.bmp");\n    printf("SPR bytes')
open('boot.c','w').write(s)
t=open('threads.h').read()
t=t.replace("vsync_flags(); pad_tick(c);","vsync_flags(); pad_tick(c);\n    { static u64 nx; static int nf; if (GetTickCount64() >= nx && nf < 60) { char nm[32]; if (nx) { sprintf(nm, \"foto%02d.bmp\", nf++); video_bmp(nm); } nx = GetTickCount64() + 4000; } }",1)
open('threads.h','w').write(t)
S='C:/Users/mortal/AppData/Local/Temp/claude/aea2d7695cf626cc/315d55ec-b9ee-4ec1-bf86-f13d8afc731e/scratchpad/'
b=open(S+'bb3.bat').read()
if 'video' not in b:
    b=b.replace("@link","@cl /nologo /O2 /w /DBOOT /c video.c /Foot/\n@link"); open(S+'bb3.bat','w').write(b)
t=open(S+'t.sh').read()
if 'video.c' not in t:
    t=t.replace("cp boot.c *.h $S/full","cp boot.c video.c *.h $S/full").replace('^cambios','^cambios\\|VIDEO\\|VU1\\|FRAME='); open(S+'t.sh','w').write(t)
