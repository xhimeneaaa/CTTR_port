import sys; sys.path.insert(0,sys.argv[1])
from collections import Counter
from recomp import load,T
W=load(sys.argv[2])[2]
w=W[(0x495438-T)//4]; print('op',w>>26,'rs',w>>21&31,'rt',w>>16&31,'rd',w>>11&31,'fn',w&63)
c=Counter(); ctl=Counter(); near=Counter()
for i,w in enumerate(W):
    op=w>>26
    if op not in(18,54,62): continue
    rs=w>>21&31
    if op!=18: k={54:'lqc2',62:'sqc2'}[op]
    elif rs<16: k={1:'qmfc2',2:'cfc2',5:'qmtc2',6:'ctc2',8:'bc2'}.get(rs,'cop2_%d'%rs)
    else:
        f=w&63; k='macro_%d'%f if f<60 else 'macro2_%d'%((w>>4&0x7c)|(w&3))
    if k in('cfc2','ctc2'): ctl[(k,w>>11&31)]+=1
    c[k]+=1
    if 0x495000<=T+4*i<0x496000: near[k]+=1
print('total',c.most_common()); print('control',ctl.most_common()); print('cerca',near)
