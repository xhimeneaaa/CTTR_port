def sub(p,*prs):
    s=open(p).read()
    for a,b in prs:
        assert s.count(a)==1,(p,a,s.count(a)); s=s.replace(a,b)
    open(p,'w').write(s)
sub('iopsrv.h',
 ("static u32 iheap = 0x100000, modn","static u32 iheap; static u32 modn"),
 ("static void push(const u32 *p);\n","static void push(const u32 *p);\n#include \"snd.h\"\n"),
 ("    if (sid == 0x80000100u) return pad_rpc","    if (sid == 0x11 || sid == 0x12) return (int)snd_rpc(c, sid, num, d, dn, rb, rn);\n    if (sid == 0x80000701u) { snd_remote(num, w); return 1; }\n    if (sid == 0x80000100u) return pad_rpc"),
 ("if (h < 2) { rad_aud[h] = L32(c, a + 20); rad_at[h] = 0; } rad_other++; }",
  "if (h < 2) { rad_aud[h] = L32(c, a + 20); rad_at[h] = 0; snd_block(h, rad_aud[h], L32(c, a + 24)); } rad_other++; }\n    else if (t == 5) { if (h < 2) { u32 x; if ((x = L32(c, a + 20)) != ~0u) s_mvl[h] = x; if ((x = L32(c, a + 24)) != ~0u) s_mvr[h] = x; if ((x = L32(c, a + 28)) != ~0u) s_bvl[h] = (s16)x; if ((x = L32(c, a + 32)) != ~0u) s_bvr[h] = (s16)x; } }"))
s=open('iopsrv.h').read(); s=s.replace("static u32 rad_aud[2]","static u32 iheap = 0x100000;\nstatic u32 rad_aud[2]",1).replace("static u32 iheap; static u32 modn","static u32 modn"); open('iopsrv.h','w').write(s)
s=open('boot.c').read()
i=s.index("        u64 t = GetTickCount64() * 3; if (!rad_at[k]"); j=s.index("    }\n",i)
s=s[:i]+"""        if (snd_ini == 1) { if (blk_ev[k] && !inint && !busy && qt == qh) { blk_ev[k] = 0; rad_fills++; rad_send(5, k, blk_a[k] + blk_half[k], 0, 0); } }
        else { u64 t = GetTickCount64() * 3; if (!rad_at[k] || t > rad_at[k] + 600) rad_at[k] = t; if (t >= rad_at[k] + 32) { rad_at[k] += 32; rad_fills++; rad_send(5, k, blk_a[k] + (rad_fills & 1) * 2048, 0, 0); } }
"""+s[j:]
a='    printf("audio: avisos=%u ", rad_fills);'; assert s.count(a)==1
s=s.replace(a,"    snd_stats();\n"+a)
open('boot.c','w').write(s)
