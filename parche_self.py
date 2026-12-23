import sys
p = sys.argv[1]
g = open(p).read()
def sub(s, o, n, c=1):
    assert s.count(o) == c, (o[:60], s.count(o))
    return s.replace(o, n)
g = sub(g, "            op=d['op']; a=VI(ls); b=VI(lt); tg=(p+8+d['im']*8)&0x3ff8\n",
        "            op=d['op']; a=VI(ls); b=VI(lt); tg=(p+8+d['im']*8)&0x3ff8\n            if tg==pc and op not in(0x24,0x25): selfl[0]=1\n")
g = sub(g, "    used=set(); wvf=set(); uvi=set(); wvi=set(); acc=[0,0]\n",
        "    used=set(); wvf=set(); uvi=set(); wvi=set(); acc=[0,0]; selfl=[0]\n")
i0 = g.index("    out+='\\n    '+'\\n    '.join(O)+'\\n   '\n")
i1 = g.index("    return out\n", i0)
new_tail = r"""    st=''   # estado que pasa al siguiente bloque, salvo los registros (que siguen en variables)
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
"""
g = g[:i0] + new_tail + g[i1:]
g = sub(g, "class Bad(Exception): pass", "class Bad(Exception): pass\nimport os\nSELF=os.environ.get('VUSELF','1')=='1'")
open(p, 'w').write(g)
print("parcheado")
