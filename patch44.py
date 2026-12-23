N=chr(10); B=chr(92)+'n'
def sub(p,*prs):
    s=open(p).read()
    for a,b in prs:
        assert s.count(a)==1,(p,a,s.count(a)); s=s.replace(a,b)
    open(p,'w').write(s)
s=open('video.c').read()
i=s.index("        if (mf && id != 0 && id != 3 && id != 4 && av <"); j=s.index(N,i)
s=s[:i]+s[j+1:]
i=s.index("        if (mf && id != 0 && id != 3 && id != 4) { u32 j;"); j=s.index(N,i)
s=s[:i]+"""        if (mf && id != 0 && id != 3 && id != 4) {
            mq = q; mdat = data; mnext = tadr; mstop = stop || ((w0 >> 31) && (chcr & 0x80));
            if (!mfdrain(wp, ro, rm)) { mf_stall++; v1run(); *(u32 *)(ch + 48) = ro | (mdat & rm); return 0; }
            tadr = mnext; if (mstop) break; continue;
        }"""+s[j:]
a="    if ((chcr >> 2 & 3) == 1) for (n = 0;"; assert s.count(a)==1
s=s.replace(a,"""    if (mf && mq) {                              /* sigue un bloque a medias */
        if (!mfdrain(wp, ro, rm)) { v1run(); *(u32 *)(ch + 48) = ro | (mdat & rm); return 0; }
        tadr = mnext; if (mstop) { v1run(); *(u32 *)(ch + 48) = ro | (tadr & rm); return 1; }
    }
"""+a)
a="static u32 mf_stall;"; assert s.count(a)==1
s=s.replace(a,"""static u32 mf_stall, mq, mdat, mnext; static int mstop;
/* pasa del anillo al VIF lo que haya; 1 = bloque completo */
static int mfdrain(u32 wp, u32 ro, u32 rm) {
    for (; mq; mq--, mdat += 16) { mdat = ro | (mdat & rm); if (mdat == (ro | (wp & rm))) return 0; v1put(dmaptr(mdat), 4); }
    return 1;
}""")
s=s.replace("void video_stats(void) {","void video_stats(void) {"+N+'    printf("CADENA chcr=%x qwc=%x tadr=%x wp=%x dctrl=%x rbsr=%x rbor=%x resto=%u parado=%d/%d'+B+'", *(u32 *)(hwmem + 0x909000), *(u32 *)(hwmem + 0x909020), *(u32 *)(hwmem + 0x909030), *(u32 *)(hwmem + 0x90d010), *(u32 *)(hwmem + 0x90e000), *(u32 *)(hwmem + 0x90e040), *(u32 *)(hwmem + 0x90e050), mq, vif_stall, vif_pend);')
open('video.c','w').write(s)
g=open('gs.h').read()
g=g.replace("    gs_badfmt++; return 0;",'    { static int n; if (n++ < 5) printf("GS lee formato %x bp=%x bw=%u'+B+'", f, bp, bw); } gs_badfmt++; return 0;')
open('gs.h','w').write(g)
