def sub(p,*prs):
    s=open(p).read()
    for a,b in prs:
        assert s.count(a)==1,(p,a,s.count(a)); s=s.replace(a,b)
    open(p,'w').write(s)
s=open('iopsrv.h').read()
i=s.index("        else if (w[1] != 0) r = (u32)-11;"); j=s.index("        if (rb && rn >= 4) S32(c, rb, r);",i)
s=s[:i]+"        else r = (u32)mc_rpc(c, num, d);\n"+s[j:]
s=s.replace('#include "pad.h"','#include "win.h"\n#include "pad.h"\n#include "mc.h"').replace("static u32 mn; if (mn++ < 40)","static u32 mn; if (num != 1 && num != 0x15 && mn++ < 80)")
open('iopsrv.h','w').write(s)
sub('pad.h',("    return b;","    return b | win_buttons();"),("for (i = 4; i < 8; i++) d[i] = 0x80;","for (i = 4; i < 8; i++) d[i] = ax[i - 4];"))
sub('threads.h',("vsync_flags(); pad_tick(c);","vsync_flags(); win_tick(); pad_tick(c); if (win_quit) return 1;"))
S='C:/Users/mortal/AppData/Local/Temp/claude/aea2d7695cf626cc/315d55ec-b9ee-4ec1-bf86-f13d8afc731e/scratchpad/'
t=open(S+'bb3.bat').read()
if 'user32' not in t: open(S+'bb3.bat','w').write(t.replace("ot\\*.obj","ot\\*.obj user32.lib gdi32.lib"))
