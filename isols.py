import struct
f=open(r'C:\Users\mortal\Downloads\Crash Tag Team Racing (Europe, Australia) (En,Fr,De,Es,It,Nl).iso','rb')
def rd(l,z): f.seek(l*2048); return f.read(z)
s=rd(16,2048); out=[]
def walk(l,z,p):
    b=rd(l,z); o=0
    while o<z:
        n=b[o]
        if not n: o=(o//2048+1)*2048; continue
        a,q=struct.unpack_from('<I',b,o+2)[0],struct.unpack_from('<I',b,o+10)[0]; nm=b[o+33:o+33+b[o+32]]
        if len(nm)>1 or nm>b'\1':
            if b[o+25]&2: walk(a,q,p+nm.decode()+'/')
            else: out.append((a,q,p+nm.decode()))
        o+=n
walk(*struct.unpack_from('<I',s,158),struct.unpack_from('<I',s,166)[0],'')
for a,q,n in sorted(out): print(a,q,n)
