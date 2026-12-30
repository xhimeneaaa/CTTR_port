import re
p='gpu.h'; s=open(p).read()
blk=re.findall(r'#define RL_\w+ [^\n]+\n', s)
for b in blk: s=s.replace(b,'',1)
i=s.index('static void R_')
s=s[:i]+''.join(blk)+s[i:]
open(p,'w').write(s); print(len(blk))
