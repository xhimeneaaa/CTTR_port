import sys,struct
sys.argv=['x','vub.bin']
src=open('vugen.py').read().split('def gen(')[0]; exec(src)
b=open('cttr_elf/SLES_534.39','rb').read(); N=len(b)//4; W=struct.unpack('<%dI'%N,b[:N*4])
off=0x40f048; G=[(0,list(struct.unpack_from('<512I',b,off))+list(struct.unpack_from('<%dI'%(98*2),b,0x40f850)),0)]
SE={0x260,0x350,0x448,0x510}
known=set(load('vub.bin')); out=set()
def blk(im,w,k):
    L=[];br=0;n=0;tot=len(w)//2
    for n in range(64):
        if k+n>=tot: return None
        lo,up=w[2*(k+n)],w[2*(k+n)+1]
        if up>>31: lo=0
        L+=[lo,up]
        if br: return ((im+k)*8,n+1,tuple(L))
        o=0 if up>>31 else lo>>25
        if 0x20<=o<0x30 or up>>30&1: br=1
    return ((im+k)*8,64,tuple(L))
for im,w,A in G:
    tot=len(w)//2; st=[0]+[(a-A)//8 for a in SE if A<=a<A+4*len(w)]; seen=set()
    for k in range(tot):
        lo,up=w[2*k],w[2*k+1]
        if up>>30&1: st.append(k+2)
    while st:
        k=st.pop()
        if k in seen or not 0<=k<tot: continue
        seen.add(k); B=blk(im,w,k)
        if not B: continue
        try:
            for q in range(B[1]): dec(B[2][2*q],B[2][2*q+1])
        except Bad: continue
        out.add(B); n=B[1]
        st.append(k+n)
        if n>=2:
            lo,up=w[2*(k+n-2)],w[2*(k+n-2)+1]; o=0 if up>>31 else lo>>25
            if 0x20<=o<0x30 and o not in(0x24,0x25):
                d=lo&0x7ff; d-=(d&0x400)<<1; st.append(k+n-2+1+d)
print('bloques',len(out),'conocidos',len(known),'cubiertos',len(known&out)); miss=known-out; print([(hex(m[0]),m[1]) for m in sorted(miss)])
imm=lambda B:B
with open('vu0x.bin','wb') as f:
    for pc,n,w in sorted(out): f.write(struct.pack('<2I',pc,n)+struct.pack('<%dI'%len(w),*w))
