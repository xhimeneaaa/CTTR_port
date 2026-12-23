import sys,struct
d=open(sys.argv[1],'rb').read(); pc,q,top,tops=struct.unpack('<4I',d[:16]); C=d[16:16+0x4000]; D=d[16+0x4000:]
def m(x): return ''.join('xyzw'[i] for i in range(4) if x&(8>>i))
U1={}
for i,n in enumerate(['ADD','SUB','MADD','MSUB','MAX','MINI','MUL']):
    for k in range(4): U1[i*4+k]=n+'xyzw'[k]
U1.update({28:'MULq',29:'MAXi',30:'MULi',31:'MINIi',32:'ADDq',33:'MADDq',34:'ADDi',35:'MADDi',36:'SUBq',37:'MSUBq',38:'SUBi',39:'MSUBi',40:'ADD',41:'MADD',42:'MUL',43:'MAX',44:'SUB',45:'MSUB',46:'OPMSUB',47:'MINI'})
U2={}
for i,n in enumerate(['ADDA','SUBA','MADDA','MSUBA']):
    for k in range(4): U2[i*4+k]=n+'xyzw'[k]
for i,n in {16:'ITOF0',17:'ITOF4',18:'ITOF12',19:'ITOF15',20:'FTOI0',21:'FTOI4',22:'FTOI12',23:'FTOI15'}.items(): U2[i]=n
for k in range(4): U2[24+k]='MULA'+'xyzw'[k]
U2.update({28:'MULAq',29:'ABS',30:'MULAi',31:'CLIP',32:'ADDAq',33:'MADDAq',34:'ADDAi',35:'MADDAi',36:'SUBAq',37:'MSUBAq',38:'SUBAi',39:'MSUBAi',40:'ADDA',41:'MADDA',42:'MULA',44:'SUBA',45:'MSUBA',46:'OPMULA',47:'NOP'})
def up(u):
    f=u&63; ft=u>>16&31; fs=u>>11&31; fd=u>>6&31; M=m(u>>21&15)
    if f>=60:
        n=U2.get((u>>4&0x7c)|(u&3),'?%x'%u)
        if n=='NOP': return 'nop'
        if n[:4] in('ITOF','FTOI') or n=='ABS': return '%s.%s vf%d,vf%d'%(n,M,ft,fs)
        return '%s.%s vf%d,vf%d'%(n,M,fs,ft)
    return '%s.%s vf%d,vf%d,vf%d'%(U1.get(f,'?%d'%f),M,fd,fs,ft)
L={0:'LQ',1:'SQ',4:'ILW',5:'ISW',8:'IADDIU',9:'ISUBIU',0x10:'FCEQ',0x11:'FCSET',0x12:'FCAND',0x13:'FCOR',0x14:'FSEQ',0x15:'FSSET',0x16:'FSAND',0x17:'FSOR',0x18:'FMEQ',0x1a:'FMAND',0x1b:'FMOR',0x1c:'FCGET',0x20:'B',0x21:'BAL',0x24:'JR',0x25:'JALR',0x28:'IBEQ',0x29:'IBNE',0x2c:'IBLTZ',0x2d:'IBGTZ',0x2e:'IBLEZ',0x2f:'IBGEZ'}
S2={48:'MOVE',49:'MR32',52:'LQI',53:'SQI',54:'LQD',55:'SQD',56:'DIV',57:'SQRT',58:'RSQRT',59:'WAITQ',60:'MTIR',61:'MFIR',62:'ILWR',63:'ISWR',0x64:'MFP',0x68:'XTOP',0x69:'XITOP',0x6c:'XGKICK',0x7b:'WAITP',0x72:'ELENG',0x73:'ERLENG',0x71:'ERSADD',0x70:'ESADD'}
def lo(l,pc):
    o=l>>25; t=l>>16&31; s=l>>11&31; M=m(l>>21&15); im=l&0x7ff; im-=(im&0x400)*2
    if l==0x8000033c: return ''
    if o==0x40:
        f=l&63
        if f>=60:
            k=(l>>4&0x7c)|(l&3); return '%s.%s t%d,s%d fsf%d ftf%d'%(S2.get(k,'?%x'%k),M,t,s,l>>21&3,l>>23&3)
        d=l>>6&31
        if f==50:
            i=d-(d&16)*2; return 'IADDI vi%d,vi%d,%d'%(t,s,i)
        return '%s vi%d,vi%d,vi%d'%({48:'IADD',49:'ISUB',52:'IAND',53:'IOR'}.get(f,'?'),d,s,t)
    n=L.get(o,'?%x'%o)
    if o in(8,9): im=(l&0x7ff)|(l>>10&0x7800); return '%s vi%d,vi%d,%d'%(n,t,s,im)
    if 0x10<=o<=0x13: return '%s %06x'%(n,l&0xffffff)
    if o in (0x14,0x16,0x17): return '%s vi%d,%x'%(n,t,(l&0x7ff)|(l>>10&0x800))
    if 0x18<=o<=0x1c: return '%s vi%d,vi%d'%(n,t,s)
    if 0x20<=o<0x30: return '%s vi%d,vi%d -> %x'%(n,t,s,(pc+8+im*8)&0x3fff)
    return '%s.%s %d,%d(vi%d)'%(n,M,t if o!=1 else s,im,s if o!=1 else t)
if __name__=='__main__':
    print('pc=%x q=%x top=%x tops=%x'%(pc,q,top,tops))
    a=int(sys.argv[2],16); b=int(sys.argv[3],16)
    for p in range(a,b,8):
        l,u=struct.unpack_from('<2I',C,p)
        print('%04x %-34s %s%s'%(p,up(u),('LOI %g'%struct.unpack('<f',struct.pack('<I',l))[0]) if u>>31 else lo(l,p),' [E]' if u>>30&1 else ''))
    if len(sys.argv)>4:
        for j in range(int(sys.argv[4])):
            w=struct.unpack_from('<4I',D,((q+j)&1023)*16); print('%x %08x %08x %08x %08x'%(j,*w))
