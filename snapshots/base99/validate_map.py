"""Valida los limites de funciones.csv. Uso: python -I validate_map.py ELF funciones.csv"""
import bisect, csv, struct, sys
from collections import Counter
d=open(sys.argv[1],'rb').read()
T,N=0x100000,4219776//4
sh=struct.unpack_from('<I',d,32)[0]
off=next(r[4] for r in (struct.unpack_from('<10I',d,sh+40*i) for i in range(17)) if r[3]==T and r[5]==N*4)
W=struct.unpack_from('<%dI'%N,d,off)
rows=list(csv.DictReader(open(sys.argv[2])))
st=[int(r['direccion'],16) for r in rows]; fi=lambda a: bisect.bisect_right(st,a)-1
c=Counter(); bad=set(); srcev=Counter()
for i,w in enumerate(W):
    a=T+4*i; op=w>>26
    if op in (4,5,6,7,0x14,0x15,0x16,0x17) or (op==1 and (w>>16&31) in (0,1,2,3)) or (op==0x11 and w>>21&31==8):
        t=a+4+(((w&0xffff)^0x8000)-0x8000)*4
        c['ramas']+=1
        if fi(t)!=fi(a): c['ramas_cruzan']+=1; bad.add(fi(a)); srcev[rows[max(fi(t),fi(a))]['evidencia']]+=1
    elif op==2:
        t=(w&0x3ffffff)<<2; c['j']+=1
        if fi(t)!=fi(a): c['j_fuera']+=1; c['j_a_inicio_conocido']+=t in set() or (st[fi(t)]==t)
    elif op==0 and w&63==8 and w!=0x03e00008:
        c['jr_ind']+=1
        # tabla: hay un sltiu (op 0x0B) en las 16 instrucciones previas
        c['jr_con_tabla']+=any(x>>26==0x0b for x in W[max(0,i-16):i])
    elif op==3:
        t=(w&0x3ffffff)<<2; c['jal']+=1; c['jal_fuera_text']+=not(T<=t<T+4*N)
print(dict(c)); print('funciones con limites dudosos',len(bad),'de',len(st)); print(srcev.most_common(6))
print('cobertura bytes',sum(int(r['bytes']) for r in rows),'de',N*4)
