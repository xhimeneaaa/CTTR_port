def sub(p,*prs):
    s=open(p).read()
    for a,b in prs:
        assert s.count(a)==1,(p,a,s.count(a)); s=s.replace(a,b)
    open(p,'w').write(s)
sub('snd.h',
 ("static volatile u32 blk_ev[2], blk_half[2];","static volatile u32 blk_ev[2], blk_half[2], blk_wait[2]; static u32 blk_late;"),
 ("blk_ev[c]++; }","blk_ev[c]++; blk_wait[c] = 1; }"),
 ("        snd_mix(b[i], N);","        { int c, k; for (c = 0; c < 2; c++) { for (k = 0; blk_on[c] && blk_wait[c] && k < 25; k++) Sleep(1); if (blk_on[c] && blk_wait[c]) blk_late++; blk_wait[c] = 0; } }\n        snd_mix(b[i], N);"),
 ("    SetThreadPriority(Get","    timeBeginPeriod(1); SetThreadPriority(Get"),
 ("blk_ev[co] = 0; Leave","blk_ev[co] = blk_wait[co] = 0; Leave"),
 ("/* audio de los videos: buffer","static void snd_dma(u32 a) { int c; for (c = 0; c < 2; c++) if (blk_on[c] && a - blk_a[c] < 4096) blk_wait[c] = 0; }\n/* audio de los videos: buffer"),
 ("cortes=%u evol","cortes=%u video tarde=%u evol"),("snd_under, s_evl[0]","snd_under, blk_late, s_evl[0]"))
sub('boot.c',("iop[dst + j] = L8(c, src + j); }","iop[dst + j] = L8(c, src + j); if (snd_ini == 1) snd_dma(dst); }"))
