N=chr(10)
def sub(p,*prs):
    s=open(p).read()
    for a,b in prs:
        assert s.count(a)==1,(p,a,s.count(a)); s=s.replace(a,b)
    open(p,'w').write(s)
s=open('video.c').read()
i=s.index("        if (w >> 31) {"); j=s.index(N,i)
s=s[:i]+"*(u32 *)(hwmem + 0x903c80) = w; if (cmd == 7) *(u32 *)(hwmem + 0x903c30) = im;"+s[j:]
open('video.c','w').write(s)
sub('video.c',("static u32 v1irq;","static u32 v1irq; int vif_stall, vif_pend;   /* el bit I para el VIF hasta que el juego lo reanuda */"),
("    while (i < vbn) {"+N+"        u32 w = vb[i], cmd","    while (i < vbn && !vif_stall) {"+N+"        u32 w = vb[i], cmd"),
("        i += 1 + need;","        i += 1 + need;"+N+"        if (w >> 31) { v1irq++; vif_stall = vif_pend = 1; *(u32 *)(hwmem + 0x903c00) |= 0x800; }"),
("/* imagen visible en","void video_resume(void) { vif_stall = 0; *(u32 *)(hwmem + 0x903c00) &= ~0xf00u; v1run(); }"+N+"/* imagen visible en"))
g=open('gs.h').read(); i=g.index("        { static int nd;"); j=g.index(N,i); g=g[:i]+g[j+1:]; open('gs.h','w').write(g)
sub('boot.c',("int video_dma(","extern int vif_stall, vif_pend; void video_resume(void); static void vif_irq(void);"+N+"int video_dma("),
("   /* envios graficos pendientes */","   /* envios graficos pendientes */"+N+"    if (vif_stall) { u32 *fb = (u32 *)(hwmem + 0x903c10); if (*fb & 8) { *fb = 0; video_resume(); } else if (vif_pend) vif_irq(); }"),
("/* nadie listo: deja pasar","static u32 vifirqs;"+N+"""static void vif_irq(void) {
    Ctx *c = vctx; int i, n = 0, e; u32 *fb = (u32 *)(hwmem + 0x903c10);
    if (!vif_pend || inint || busy || !(cop0[12] & 0x10000)) return;
    vif_pend = 0; vifirqs++;
    for (i = 0; i < nih; i++) if (ih[i].cause == 5) { n++; if ((e = callint(c, ih[i].fn, 5, ih[i].arg, 0))) { fatal = e; return; } }
    if (!n || (*fb & 8)) { *fb = 0; video_resume(); }
}
"""+N+"/* nadie listo: deja pasar"),
("    if (inint || busy) return 0;","    if (inint || busy) return 0;"+N+"    vif_irq();"),
('    video_stats();','    printf("VIF avisos=%u pendiente=%d/%d; manejadores:", vifirqs, vif_stall, vif_pend); for (i = 0; i < nih; i++) printf(" %d:%x", ih[i].cause, ih[i].fn); puts(""); video_stats();'))
