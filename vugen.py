import sys,struct,collections
from vub import load
B=sorted(set(load(sys.argv[1])))
UK={}
K1=[6,4,6,5,0,2,0,2,1,3,1,3]; Q1=[2,3,3,3,2,2,3,3,2,2,3,3]; K2=[0,2,6,4,1,3,-1,5]
class Bad(Exception): pass
import os
SELF=os.environ.get('VUSELF','1')=='1'
def rev(m): return (m&8)>>3|(m&4)>>1|(m&2)<<1|(m&1)<<3
def dec(lo,up):
    d={}; fn=up&63; d['s']=up>>11&31; d['t']=up>>16&31; d['m']=up>>21&15; d['d']=up>>6&31; acc=fn>=60; f=fn
    if acc: f=(up>>4&0x7c)|(up&3)
    d['acc']=acc; d['f']=f; d['bc']=up&3 if fn<60 else up&3
    d['bm']=8>>(up&3) if (fn<28 or (fn>=60 and ((up>>6&31)<4 or (up>>6&31)==6))) else d['m']
    if fn<60: d['D']=d['d']
    else: d['D']=d['t'] if (16<=f<24 or f==29) else 0
    if acc and f==47: d['u']='nop'
    elif acc and 16<=f<20: d['u']='itof'
    elif acc and 20<=f<24: d['u']='ftoi'
    elif acc and f==29: d['u']='abs'
    elif acc and f==31: d['u']='clip'
    elif f==46: d['u']='opm'
    else:
        if f<28: k=f>>2; src=1; bad=acc and k in(4,5)
        elif f<40: k=K1[f-28]; src=Q1[f-28]; bad=False
        elif f<48: k=K2[f-40]; src=0; bad=acc and f in(43,47)
        else: bad=True
        if bad or k<0: raise Bad('sup %x'%up)
        d['u']='ari'; d['k']=k; d['src']=src
    d['E']=up>>30&1; d['I']=up>>31; d['lo']=lo
    if d['I']: d['l']='imm'; return d
    op=lo>>25; d['op']=op; s=d['ls']=lo>>11&31; t=d['lt']=lo>>16&31; m=d['lm']=lo>>21&15; im=lo&0x7ff; d['im']=im-((im&0x400)<<1); d['im15']=(lo&0x7ff)|(lo>>10&0x7800); d['ld']=lo>>6&31
    lf=((lo>>4&0x7c)|(lo&3)) if op==0x40 and (lo&63)>=60 else 0; d['lf']=lf
    d['wr']=op==0 or lf in(48,49,52,54,61); d['sws']=d['swt']=0
    if op==1 or lf in(48,53,55): d['sws']=m
    elif lf==49 or lf>=0x70: d['sws']=15
    elif lf in(56,58,60): d['sws']=8>>(m&3)
    if lf in(56,57,58): d['swt']=8>>(m>>2)
    d['l']='x%x'%lf if lf else ('s%d'%(lo&63) if op==0x40 else 'o%x'%op)
    if lf==48 and t==0: d['l']='nop'
    return d
def gen(n,pc,cnt,w):
    I=[dec(w[2*i],w[2*i+1]) for i in range(cnt)]
    # controles de forma del bloque
    brs=[i for i,d in enumerate(I) if d['l'][0]=='o' and 0x20<=d['op']<0x30]; es=[i for i,d in enumerate(I) if d['E']]
    for i in brs+es:
        if i!=cnt-2: raise Bad('forma')
    used=set(); wvf=set(); uvi=set(); wvi=set(); acc=[0,0]; selfl=[0]
    O=[]
    def F(r): used.add(r); return 'f%d'%r
    def SF(r): used.add(r); wvf.add(r); return 'f%d'%r
    def VI(r): 
        r&=15
        if r==0: return '0u'
        uvi.add(r); return 'i%d'%r
    def SVI(r,e):
        r&=15
        if r: uvi.add(r); wvi.add(r); return 'i%d = (%s) & 0xffff;'%(r,e)
        return '(void)(%s);'%e
    # necesidad de banderas
    setm=[i for i,d in enumerate(I) if (d['u']=='ari' and d['k'] not in(4,5)) or d['u']=='opm']
    FR=lambda d: d['l'] in('o18','o1a','o1b','o10','o12','o13','o1c')
    for d in I:
        if d['l'] in('o14','o15','o16','o17'): raise Bad('FS')
    need=set(); hist=set()
    def lastset(j):
        q=[x for x in setm if x<=j]; return q[-1] if q else None
    for i,d in enumerate(I):
        if FR(d):
            for j in range(i-4,i):
                if j>=0: hist.add(j); need.add(lastset(j))
    for j in range(max(0,cnt-4),cnt): hist.add(j); need.add(lastset(j))
    need.discard(None)
    regw={} # reg -> (idx,mask,kind) ultimo escritor
    def stall(i,r,mask,any_=False):
        if r==0 or (mask==0 and not any_): return
        if r in regw:
            j,mm=regw[r]
            if j<i-3: return
            if any_ or (mm&mask): O.append('if (r%d > cy) cy = r%d;'%(r,r))
        elif i<3:
            if any_ : O.append('if (rdy[%d] > cy) cy = rdy[%d];'%(r,r))
            else: O.append('if ((rdm[%d] & %d) && rdy[%d] > cy) cy = rdy[%d];'%(r,mask,r,r))
    def cons(i,r):  # alguien lo mira en las 3 siguientes o el bloque acaba
        return True
    r_w=set()
    for i,d in enumerate(I):
        p=pc+8*i
        O.append('/* %x */ cy++;'%p)
        stall(i,d['s'],d['m']); stall(i,d['t'],d['bm'])
        if d['l']!='imm':
            stall(i,d['ls'],d['sws'],d['sws']==15); stall(i,d['lt'],d['swt'])
        l=d['l']; lf=d.get('lf',0) if l!='imm' else 0
        isq=lf in(56,57,58,59); readq=d['u']=='ari' and d['src']==2
        if isq: O.append('if (vs_qp) { if (cy < vs_qat) cy = vs_qat; V.vi[22] = vs_qv; vs_qp = 0; }')
        elif readq: O.append('if (vs_qp && cy >= vs_qat) { V.vi[22] = vs_qv; vs_qp = 0; }')
        isp=(lf>=0x70 and lf<=0x7e)
        if isp: O.append('if (vs_pp) { if (cy < vs_pat) cy = vs_pat; V.vi[23] = vs_pv; vs_pp = 0; }')
        elif lf==0x64: O.append('if (vs_pp && cy >= vs_pat) { V.vi[23] = vs_pv; vs_pp = 0; }')
        if l!='imm' and FR(d):
            def H(j,k): return ('h%d_%d'%(j,k)) if j>=0 else 'vs_h[%d][%d]'%(4+j,k)
            which=0 if l in('o18','o1a','o1b') else 2
            e=H(i-4,which)
            for j in (i-3,i-2,i-1): e='(%s + 4 <= cy ? %s : %s)'%(H(j,3),H(j,which),e)
            O.append('u32 q%d = %s;'%(i,e))
        # superior
        D=d['D']; have=False
        if d['u']=='ari':
            k=d['k']; a=F(d['s'])
            if d['src']==0: b=F(d['t'])
            elif d['src']==1: b='_mm_shuffle_epi32(%s, %s)'%(F(d['t']),hex((d['f']&3)*0x55))
            else: b='_mm_set1_epi32((int)V.vi[%d])'%(22 if d['src']==2 else 21)
            dest=d['acc'] or d['d']
            if k in(4,5):
                O.append('{ __m128i b_ = %s;'%b); e='%s(%s, b_)'%('MX' if k==4 else 'MN',a); O.append('w_%d = %s; }'%(i,e))
            else:
                A='vk_(%s)'%a; Bq='vk_(%s)'%b
                e={0:'vk(_mm_add_ps(%s, %s))'%(A,Bq),1:'vk(_mm_sub_ps(%s, %s))'%(A,Bq),6:'vk(_mm_mul_ps(%s, %s))'%(A,Bq),
                   2:'vk(_mm_add_ps(vk_(acc), _mm_castsi128_ps(vk(_mm_mul_ps(%s, %s)))))'%(A,Bq),3:'vk(_mm_sub_ps(vk_(acc), _mm_castsi128_ps(vk(_mm_mul_ps(%s, %s)))))'%(A,Bq)}[k]
                if k in(2,3): acc[0]=1
                if dest or i in need: O.append('w_%d = %s;'%(i,e))
                if i in need: O.append('m_ = vb_mac(w_%d, %d);'%(i,d['m']))
            if d['acc']:
                acc[0]=acc[1]=1; O.append('acc = %s;'%('w_%d'%i if d['m']==15 else 'SEL(acc, w_%d, %d)'%(i,rev(d['m']))))
            elif d['d']:
                have=True
                if d['m']!=15: O.append('w_%d = SEL(%s, w_%d, %d);'%(i,F(d['d']),i,rev(d['m'])))
        elif d['u'] in('itof','ftoi','abs'):
            q=[0,4,12,15][d['f']&3]; a=F(d['s'])
            e='_mm_castps_si128(_mm_mul_ps(_mm_cvtepi32_ps(%s), _mm_set1_ps(1.0f / %d)))'%(a,1<<q) if d['u']=='itof' else 'vb_ftoi(%s, %d.0f)'%(a,1<<q) if d['u']=='ftoi' else '_mm_and_si128(%s, _mm_set1_epi32(0x7fffffff))'%a
            if d['t']:
                have=True; O.append('w_%d = %s;'%(i,e))
                if d['m']!=15: O.append('w_%d = SEL(%s, w_%d, %d);'%(i,F(d['t']),i,rev(d['m'])))
        elif d['u']=='clip': O.append('vfc = vb_clip(vfc, %s, %s);'%(F(d['s']),F(d['t'])))
        elif d['u']=='opm':
            e='_mm_mul_ps(vk_(_mm_shuffle_epi32(%s, 0x09)), vk_(_mm_shuffle_epi32(%s, 0x12)))'%(F(d['s']),F(d['t'])); e='vk(%s)'%e
            if not d['acc']: acc[0]=1; e='vk(_mm_sub_ps(vk_(acc), _mm_castsi128_ps(%s)))'%e
            O.append('w_%d = %s;'%(i,e))
            if i in need: O.append('m_ = vb_mac(w_%d, 14);'%i)
            if d['acc']: acc[0]=acc[1]=1; O.append('acc = SEL(acc, w_%d, 7);'%i)
            elif d['d']: have=True; O.append('w_%d = SEL(%s, w_%d, 7);'%(i,F(d['d']),i))
        # inferior
        ls=d.get('ls',0); lt=d.get('lt',0); lm=d.get('lm',0)
        def putv(t,m,e):
            if t==0: return
            O.append('%s = %s;'%(F(t),e) if m==15 else '%s = SEL(%s, %s, %d);'%(F(t),F(t),e,rev(m))); SF(t)
        def stv(addr,s,m):
            O.append('{ __m128i *p_ = (__m128i *)VM(%s); '%addr+('_mm_storeu_si128(p_, %s); }'%F(s) if m==15 else '_mm_storeu_si128(p_, SEL(_mm_loadu_si128(p_), %s, %d)); }'%(F(s),rev(m))))
        ld=lambda addr:'_mm_loadu_si128((__m128i *)VM(%s))'%addr
        fx=lambda r,k:'X32_(%s, %d)'%(F(r),k)
        if l=='imm': O.append('V.vi[21] = CODE(0x%x);'%p)
        elif l in('nop','x3b','x7b'): pass
        elif l=='o0': putv(lt,lm,ld('%s + %du'%(VI(ls),d['im']&0xffffffff)))
        elif l=='o1': stv('%s + %du'%(VI(lt),d['im']&0xffffffff),ls,lm)
        elif l=='o4': 
            for k in range(4):
                if lm&(8>>k): O.append(SVI(lt,'VM(%s + %du)[%d]'%(VI(ls),d['im']&0xffffffff,k)))
        elif l=='o5':
            for k in range(4):
                if lm&(8>>k): O.append('VM(%s + %du)[%d] = %s & 0xffff;'%(VI(ls),d['im']&0xffffffff,k,VI(lt)))
        elif l=='o8': O.append(SVI(lt,'%s + %d'%(VI(ls),d['im15'])))
        elif l=='o9': O.append(SVI(lt,'%s - %d'%(VI(ls),d['im15'])))
        elif l=='s48': O.append(SVI(d['ld'],'%s + %s'%(VI(ls),VI(lt))))
        elif l=='s49': O.append(SVI(d['ld'],'%s - %s'%(VI(ls),VI(lt))))
        elif l=='s50': O.append(SVI(lt,'%s + %du'%(VI(ls),(d['ld']-32 if d['ld']>15 else d['ld'])&0xffffffff)))
        elif l=='s52': O.append(SVI(d['ld'],'%s & %s'%(VI(ls),VI(lt))))
        elif l=='s53': O.append(SVI(d['ld'],'%s | %s'%(VI(ls),VI(lt))))
        elif l=='x30': putv(lt,lm,F(ls))
        elif l=='x31': putv(lt,lm,'_mm_shuffle_epi32(%s, 0x39)'%F(ls))
        elif l=='x34': putv(lt,lm,ld(VI(ls))); O.append(SVI(ls,'%s + 1'%VI(ls)))
        elif l=='x35': stv(VI(lt),ls,lm); O.append(SVI(lt,'%s + 1'%VI(lt)))
        elif l=='x36': O.append(SVI(ls,'%s - 1'%VI(ls))); putv(lt,lm,ld(VI(ls))) if ls&15 else None
        elif l=='x37': O.append(SVI(lt,'%s - 1'%VI(lt))); stv(VI(lt),ls,lm)
        elif l in('x38','x39','x3a'):
            e={'x38':'fdiv(%s, %s)'%(fx(ls,lm&3),fx(lt,lm>>2)),'x39':'ui(sqrtf(fabsf(fl(%s))))'%fx(lt,lm>>2),'x3a':'rsq(%s, %s)'%(fx(ls,lm&3),fx(lt,lm>>2))}[l]
            O.append('vs_qv = %s; vs_qp = 1; vs_qat = cy + %d;'%(e,13 if l=='x3a' else 7))
        elif l=='x3c': O.append(SVI(lt,fx(ls,lm&3)))
        elif l=='x3d': putv(lt,lm,'_mm_set1_epi32((s32)(s16)%s)'%VI(ls))
        elif l=='x3e':
            k=[k for k in range(4) if lm&(8>>k)]
            if k: O.append(SVI(lt,'VM(%s)[%d]'%(VI(ls),k[0])))
        elif l=='x3f':
            for k in range(4):
                if lm&(8>>k): O.append('VM(%s)[%d] = %s & 0xffff;'%(VI(ls),k,VI(lt)))
        elif l=='x64': putv(lt,lm,'_mm_set1_epi32((int)V.vi[23])')
        elif l=='x68': O.append(SVI(lt,'top'))
        elif l=='x69': O.append(SVI(lt,'itop'))
        elif l=='x6c': O.append('xgkick(%s);'%VI(ls))
        elif l=='x40':
            O.append('{ u32 r = V.vi[20] & 0x7fffff; r = (r << 1 | ((r >> 4 ^ r >> 22) & 1)) & 0x7fffff; V.vi[20] = r; t_ = _mm_set1_epi32((int)(r | 0x3f800000)); }'); putv(lt,lm,'t_')
        elif isp:
            Lt=[11,18,18,24,54,54,12,0,12,18,12,0,29,54,44,0]
            O.append('_mm_storeu_si128((__m128i *)V.vf[%d], %s); vs_pv = ui(efu(0x%x, &V, %d, %d)); vs_pp = 1; vs_pat = cy + %d;'%(ls,F(ls),lf,ls,lm&3,Lt[lf&15]))
        elif l=='o10': O.append(SVI(1,'q%d == 0x%x'%(i,d['lo']&0xffffff)))
        elif l=='o11': O.append('vfc = 0x%x;'%(d['lo']&0xffffff))
        elif l=='o12': O.append(SVI(1,'(q%d & 0x%x) != 0'%(i,d['lo']&0xffffff)))
        elif l=='o13': O.append(SVI(1,'(q%d | 0x%x) == 0xffffff'%(i,d['lo']&0xffffff)))
        elif l=='o18': O.append(SVI(lt,'q%d == %s'%(i,VI(ls))))
        elif l=='o1a': O.append(SVI(lt,'q%d & %s'%(i,VI(ls))))
        elif l=='o1b': O.append(SVI(lt,'q%d | %s'%(i,VI(ls))))
        elif l=='o1c': O.append(SVI(lt,'q%d & 0xfff'%i))
        elif l[0]=='o' and 0x20<=d['op']<0x30:
            op=d['op']; a=VI(ls); b=VI(lt); tg=(p+8+d['im']*8)&0x3ff8
            if tg==pc and op not in(0x24,0x25): selfl[0]=1
            if op==0x20: O.append('np = 0x%x;'%tg)
            elif op==0x21: O.append('np = 0x%x;'%tg+SVI(lt,str((p//8+2))))
            elif op in(0x24,0x25):
                O.append('np = (%s * 8) & 0x3ff8;'%a)
                if op==0x25: O.append(SVI(lt,str(p//8+2)))
            else:
                c={0x28:'%s == %s'%(a,b),0x29:'%s != %s'%(a,b),0x2c:'(s16)%s < 0'%a,0x2d:'(s16)%s > 0'%a,0x2e:'(s16)%s <= 0'%a,0x2f:'(s16)%s >= 0'%a}.get(op)
                if not c: raise Bad('salto')
                O.append('if (%s) np = 0x%x;'%(c,tg))
        else: raise Bad('inf '+l)
        if have: SF(D); O.append('f%d = w_%d;'%(D,i))
        if l!='imm' and l!='nop' and d['wr'] and lt:
            regw[lt]=(i,lm); r_w.add(lt); O.append('r%d = cy + 4;'%lt)
        if D: regw[D]=(i,d['m']); r_w.add(D); O.append('r%d = cy + 4;'%D)
        if i in hist:
            O.append('u32 h%d_0 = m_, h%d_2 = vfc, h%d_3 = cy;'%(i,i,i))
    out='static u32 vb_%d(void) { /* %x */\n    u32 cy = vs_cyc, m_ = vfm, np = 0x%x;'%(n,pc,(pc+8*cnt)&0x3ff8)
    out+=' __m128i t_, vtm1;'
    if setm or any(d['u']!='nop' for d in I): out+=' __m128i '+', '.join('w_%d'%i for i,d in enumerate(I) if d['u'] not in('nop','clip'))+';' if any(d['u'] not in('nop','clip') for d in I) else ''
    for r in sorted(used): out+=' __m128i f%d = _mm_loadu_si128((__m128i *)V.vf[%d]);'%(r,r)
    for r in sorted(uvi): out+=' u32 i%d = V.vi[%d];'%(r,r)
    for r in sorted(r_w): out+=' u32 r%d;'%r
    if acc[0]: out+=' __m128i acc = _mm_loadu_si128((__m128i *)V.va);'
    st=''   # estado que pasa al siguiente bloque, salvo los registros (que siguen en variables)
    for r,(j,mm) in sorted(regw.items()):
        if j>=cnt-3: st+=' rdy[%d] = r%d; rdm[%d] = %d;'%(r,r,r,mm)
        # escritor viejo: ya esta listo
        else: st+=' rdy[%d] = 0;'%r
    st+='\n   '
    k0=4-min(4,cnt)
    for k in range(k0): st+=' memcpy(vs_h[%d], vs_h[%d], 16);'%(k,k+cnt)
    for k in range(k0,4):
        j=cnt-4+k; st+=' vs_h[%d][0] = h%d_0; vs_h[%d][2] = h%d_2; vs_h[%d][3] = h%d_3;'%(k,j,k,j,k,j)
    lp=selfl[0] and not es and SELF
    if lp: out+=' u32 it_ = 0;\n  top_:'
    out+='\n    '+'\n    '.join(O)+'\n   '
    if lp:   # el bloque vuelve a si mismo: sigue aqui sin guardar y recargar los registros (mismo estado que pasando por el despachador)
        out+=' if (np == 0x%x && ++it_ < 100000u) {%s\n    vfm = m_; vs_cyc = cy; v1_steps += %d; np = 0x%x; goto top_; }\n   '%(pc,st,cnt,(pc+8*cnt)&0x3ff8)
    for r in sorted(wvf): out+=' _mm_storeu_si128((__m128i *)V.vf[%d], f%d);'%(r,r) if r else ''
    for r in sorted(wvi): out+=' V.vi[%d] = i%d;'%(r,r)
    if acc[1]: out+=' _mm_storeu_si128((__m128i *)V.va, acc);'
    out+=st
    out+='\n    vfm = m_; vs_cyc = cy; v1_steps += %d; return np%s;\n}\n'%(cnt,' | 0x10000' if es else '')
    return out
res=[];tab=[];bad=collections.Counter()
for pc,cnt,w in B:
    try:
        s=gen(len(res),pc,cnt,w); tab.append((pc,cnt,len(res),w)); res.append(s)
    except Bad as e: bad[str(e)]+=1; print('sin traducir %x n=%d %s'%(pc,cnt,e))
o=open(sys.argv[2],'w')
o.write('/* generado por vugen.py; no editar */\n'); o.write(''.join(res))
for pc,cnt,n,w in tab: o.write('static const u32 vw_%d[] = {%s};\n'%(n,','.join('0x%xu'%x for x in w)))
o.write('#define VBN %d\nstatic const VBE vblkt[VBN + 1] = {%s};\n'%(len(tab),','.join('{0x%x,%d,vb_%d,vw_%d}'%(pc,cnt,n,n) for pc,cnt,n,w in tab)))
print(len(res),'bloques',dict(bad))
