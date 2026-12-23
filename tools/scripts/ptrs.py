import sys,csv,struct,bisect
sys.path.insert(0,sys.argv[1])
from recomp import load,T,NW,sx,is_branch
d,secs,W=load(sys.argv[2]); END=T+4*NW
st=sorted(int(r['direccion'],16) for r in csv.DictReader(open(sys.argv[3]))); ks=set(st)
X=0x45c468
data=set()
for s in secs:
    if s[1]==1 and s[3]>END: data.update(v for v in struct.unpack_from('<%dI'%(s[5]//4),d,s[4]) if T<=v<END and v%4==0)
code=set()
for i,w in enumerate(W):
    if w>>26==15:
        rt=w>>16&31; hi=(w&0xffff)<<16
        for x in W[i+1:i+9]:
            if x>>26==9 and x>>21&31==rt:
                v=(hi+sx(x))&0xffffffff
                if T<=v<END and v%4==0: code.add(v)
            if x>>26==15 and x>>16&31==rt: break
def after_ret(a):
    i=(a-T)//4; j=i-1
    while j>0 and W[j]==0: j-=1
    return j>=1 and (W[j-1]==0x03e00008 or W[j]==0x03e00008 or W[j-1]>>26==2 or (W[j-1]>>16==0x1000))
print('X en datos',X in data,'en codigo',X in code,'tras retorno',after_ret(X),'funcion',hex(st[bisect.bisect_right(st,X)-1]))
for n,s in(('datos',data),('codigo',code)):
    m=[a for a in s if a not in ks]; print(n,len(s),'no son inicio',len(m),'de ellos tras retorno/salto',sum(map(after_ret,m)))
print([hex(W[(X-T)//4-k]>>26) for k in (1,2,3)])
