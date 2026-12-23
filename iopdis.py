import sys,struct
b=open(sys.argv[1],'rb').read()
shoff,=struct.unpack_from('<I',b,32); shent,shn,shstr=struct.unpack_from('<3H',b,46)
sh=[struct.unpack_from('<10I',b,shoff+i*shent) for i in range(shn)]
nm=lambda o:b[sh[shstr][4]+o:].split(b'\0')[0].decode()
S={nm(s[0]):s for s in sh}
lo=min(s[3] for s in sh if s[2]&2); hi=max(s[3]+s[5] for s in sh if s[2]&2)
M=bytearray(hi+64)
for s in sh:
    if s[2]&2 and s[1]==1: M[s[3]:s[3]+s[5]]=b[s[4]:s[4]+s[5]]
R={}
for n in('.rel.text','.rel.data'):
    if n in S:
        s=S[n]
        for i in range(0,s[5],8):
            o,inf=struct.unpack_from('<2I',b,s[4]+i); R[o]=inf&255
T=S['.text']
# imports
imp={}
i=0
while i<len(M)-8:
    w,=struct.unpack_from('<I',M,i)
    if w==0x41e00000:
        lib=M[i+12:i+20].split(b'\0')[0].decode(); j=i+20
        while struct.unpack_from('<I',M,j)[0]==0x03e00008:
            x,=struct.unpack_from('<I',M,j+4); imp[j]='%s#%d'%(lib,x&0xffff); j+=8
        i=j
    i+=4
r='zero at v0 v1 a0 a1 a2 a3 t0 t1 t2 t3 t4 t5 t6 t7 s0 s1 s2 s3 s4 s5 s6 s7 t8 t9 k0 k1 gp sp fp ra'.split()
def stra(a):
    if 0<a<len(M):
        z=M[a:a+60].split(b'\0')[0]
        if len(z)>3 and all(32<=c<127 or c==10 for c in z): return ' "%s"'%z.decode().strip()
    return ''
def dis(a,b_):
    hi={}
    for p in range(a,b_,4):
        w,=struct.unpack_from('<I',M,p); op=w>>26; rs=w>>21&31; rt=w>>16&31; rd=w>>11&31; sa=w>>6&31; f=w&63; im=w&0xffff; si=im-(im&0x8000)*2
        t='.word %08x'%w
        if w==0: t='nop'
        elif op==0:
            n={0:'sll',2:'srl',3:'sra',4:'sllv',6:'srlv',7:'srav',8:'jr',9:'jalr',12:'syscall',16:'mfhi',18:'mflo',24:'mult',25:'multu',26:'div',27:'divu',32:'add',33:'addu',34:'sub',35:'subu',36:'and',37:'or',38:'xor',39:'nor',42:'slt',43:'sltu',13:'break'}.get(f,'?')
            if f<4: t='%s %s,%s,%d'%(n,r[rd],r[rt],sa)
            elif f in(8,): t='jr %s'%r[rs]
            elif f==9: t='jalr %s'%r[rs]
            elif f in(16,18): t='%s %s'%(n,r[rd])
            elif f in(24,25,26,27): t='%s %s,%s'%(n,r[rs],r[rt])
            else: t='%s %s,%s,%s'%(n,r[rd],r[rs],r[rt])
            if f in (33,37) and rt==0: t='move %s,%s'%(r[rd],r[rs])
        elif op in(2,3):
            tg=(w&0x3ffffff)*4; t='%s %x %s'%('j' if op==2 else 'jal',tg,imp.get(tg,''))
        elif op==1: t='%s %s,%x'%({0:'bltz',1:'bgez'}.get(rt,'b?'),r[rs],p+4+si*4)
        elif op in(4,5): t='%s %s,%s,%x'%('beq' if op==4 else 'bne',r[rs],r[rt],p+4+si*4)
        elif op in(6,7): t='%s %s,%x'%('blez' if op==6 else 'bgtz',r[rs],p+4+si*4)
        elif op==15: t='lui %s,%x'%(r[rt],im); hi[rt]=im<<16
        elif op in(8,9,10,11,12,13,14):
            t='%s %s,%s,%s'%({8:'addi',9:'addiu',10:'slti',11:'sltiu',12:'andi',13:'ori',14:'xori'}[op],r[rt],r[rs],si if op<12 else hex(im))
            if op==9 and rs==0: t='li %s,%d'%(r[rt],si)
            if op==9 and rs in hi and R.get(p)==6: A=hi[rs]+si; t+='   ; =%x%s'%(A,stra(A))
        elif op>=32:
            n={32:'lb',33:'lh',34:'lwl',35:'lw',36:'lbu',37:'lhu',38:'lwr',40:'sb',41:'sh',42:'swl',43:'sw',46:'swr'}.get(op,'?')
            t='%s %s,%d(%s)'%(n,r[rt],si,r[rs])
            if R.get(p)==6 and rs in hi: t+='   ; [%x]'%(hi[rs]+si)
        if op==16: t='cop0 %08x'%w
        print('%04x %s'%(p,t))
if __name__=='__main__':
    print('lo %x hi %x text %x+%x'%(lo,hi,T[3],T[5]), {n:(hex(s[3]),hex(s[5])) for n,s in S.items() if s[2]&2})
    if len(sys.argv)>3: dis(int(sys.argv[2],16),int(sys.argv[3],16))
    else:
        for k,v in sorted(imp.items()): print('%x %s'%(k,v))
