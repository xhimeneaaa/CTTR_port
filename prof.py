import struct,bisect,collections,re
L=[]
for l in open('full/boott.map',errors='ignore'):
    m=re.match(r'\s*[0-9a-f]{4}:[0-9a-f]{8}\s+(\S+)\s+([0-9a-f]{16})',l)
    if m: L.append((int(m[2],16)-0x140000000,m[1]))
L.sort(); K=[a for a,_ in L]
d=open('full/perfil.bin','rb').read(); r=struct.unpack('<%dI'%(len(d)//4),d)
import sys
lo,hi=(float(sys.argv[1]),float(sys.argv[2])) if len(sys.argv)>2 else (0,1)
r=r[int(len(r)*lo):int(len(r)*hi)]
c=collections.Counter(L[bisect.bisect(K,x)-1][1] if x!=0xffffffff else 'SISTEMA' for x in r)
for k,v in c.most_common(22): print('%5.1f%% %s'%(100*v/len(r),k))
