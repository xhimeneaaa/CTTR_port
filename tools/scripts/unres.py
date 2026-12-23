import sys,bisect,json
from collections import Counter
sys.path.insert(0,sys.argv[1])
from recomp import load,T,sx,is_branch
W=load(sys.argv[2])[2]; st=json.load(open(sys.argv[3])); ks=set(st)
fn=lambda a: bisect.bisect_right(st,a)-1
END=T+4*len(W); c=Counter(); tg=set()
for i,w in enumerate(W):
    a=T+4*i; op=w>>26
    if is_branch(w): t=a+4+4*sx(w); k='rama'
    elif op==2: t=(w&0x3ffffff)<<2; k='j'
    else: continue
    if fn(t)!=fn(a) and t not in ks: c[k]+=1; tg.add(t)
print('destinos directos sin resolver',dict(c),'unicos',len(tg))
for q in (0x4ecbc0,):
    print(hex(q),'inicio',q in ks,'alineado',q%4==0,'funcion',hex(st[fn(q)]),'sig',hex(st[fn(q)+1]),'op',W[(q-T)//4]>>26,'en destinos directos',q in tg)
ds=[st[k+1] for k in range(len(st)-1) if (lambda w:is_branch(w) or w>>26 in(2,3) or (w>>26==0 and w&63 in(8,9)))(W[(st[k+1]-4-T)//4])]
print('funciones cuyo inicio cae en un delay slot',len(ds),[hex(x) for x in ds[:30]])
import csv
ev={int(r['direccion'],16):r['evidencia'] for r in csv.DictReader(open(sys.argv[4]))}
print(Counter(ev[x] for x in ds))
