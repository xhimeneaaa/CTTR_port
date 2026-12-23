import sys,csv,bisect; sys.path.insert(0,sys.argv[1])
from recomp import load,T
W=load(sys.argv[2])[2]
R=list(csv.DictReader(open(sys.argv[3]))); st=[int(r['direccion'],16) for r in R]
k=bisect.bisect_right(st,0x3b6300)-1
for j in range(k-3,k+4): print(R[j])
def cls(w):
    op=w>>26; rs=w>>21&31; rt=w>>16&31
    s='op%d'%op
    if op==0: s+='/fn%d rs%d rd%d'%(w&63,rs,w>>11&31)
    elif op in(2,3): s+=' ->%x'%((w&0x3ffffff)<<2)
    else: s+=' rs%d rt%d'%(rs,rt)
    return s
a=st[k]; n=int(R[k]['bytes'])//4
print('escriben ra (r31) en la funcion:',[hex(a+4*i) for i in range(n) if (lambda w:(w>>26 in(35,55,30) and (w>>16&31)==31) or (w>>26==0 and w&63 in(33,37,45) and (w>>11&31)==31))(W[(a-T)//4+i])])
print('escriben sp (r29):',[hex(a+4*i) for i in range(n) if (lambda w:(w>>26 in(35,55,30,9,25) and (w>>16&31)==29) or (w>>26==0 and w&63 in(33,37,45) and (w>>11&31)==29))(W[(a-T)//4+i])])
print('tipos:',[cls(W[(a-T)//4+i]) for i in range(n)])
print('llamadores:',len([1 for w in W if w>>26==3 and (w&0x3ffffff)<<2==a]))
