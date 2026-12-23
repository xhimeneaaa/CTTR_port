import struct
from vub import load
b=open('cttr_elf/SLES_534.39','rb').read()
for pc,n,w in sorted(set(load('vub.bin'))):
    raw=b''.join(struct.pack('<2I',w[2*i],w[2*i+1]) for i in range(n) )
    i=-1;r=[]
    while len(r)<6:
        i=b.find(raw[:min(len(raw),64)],i+1)
        if i<0: break
        r.append(hex(i-pc))
    print(hex(pc),n,r)
