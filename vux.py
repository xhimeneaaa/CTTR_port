import sys,struct
sys.argv=['x','vub.bin']
src=open('vugen.py').read().split('def gen(')[0]; exec(src)
b=open('cttr_elf/SLES_534.39','rb').read(); N=len(b)//4; W=struct.unpack('<%dI'%N,b[:N*4])
ST=[0x5089e0,0x509fe0,0x50adb0,0x50c350,0x50c770,0x50c9c0,0x50ccb0,0x50d2d0,0x50d870,0x50e020]
def seg(a,e): o=a-0x100000+0x1000; return list(struct.unpack_from('<%dI'%((e-a)//4),b,o))
G=[(0,seg(0x506380,0x5089e0),0x506380)]
for a,e in zip(ST,ST[1:]): G.append((0x2660//8,seg(a,e),a))
CW=struct.unpack_from('<%dI'%(0x406380//4),b,0x1000); hi={}; SE=set()
for i,w in enumerate(CW):
    op=w>>26
    if op==15 and (w&0xffff) in (0x50,0x51): hi[w>>16&31]=(i,(w&0xffff)<<16)
    elif op==9 and (w>>21&31) in hi and i-hi[w>>21&31][0]<60:
        a=hi[w>>21&31][1]+(((w&0xffff)^0x8000)-0x8000)
        if 0x506380<=a<0x50e020: SE.add(a)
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
with open('vubx.bin','wb') as f:
    for pc,n,w in sorted(out|known): f.write(struct.pack('<2I',pc,n)+struct.pack('<%dI'%len(w),*w))
