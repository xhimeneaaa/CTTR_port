import sys,bisect,json
sys.path.insert(0,sys.argv[1])
from recomp import load,T,sx
W=load(sys.argv[2])[2]; st=json.load(open(sys.argv[3])); ks=set(st)
a=0x3f77fc; w=W[(a-T)//4]; op=w>>26
t=(w&0x3ffffff)<<2 if op in(2,3) else a+4+4*sx(w)
print('op',op,'es inicio',a in ks,'destino',hex(t),'destino es inicio',t in ks,'funcion',hex(st[bisect.bisect_right(st,a)-1]),'funcion destino',hex(st[bisect.bisect_right(st,t)-1]))
