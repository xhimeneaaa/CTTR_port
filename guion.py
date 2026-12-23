# guion.py SALIDA "t:boton[:dur]" ...   +archivo@inicio_grab@inicio_guion para pegar un tramo grabado
import sys,struct
N={'up':0x10,'der':0x20,'aba':0x40,'izq':0x80,'START':8,'X':0x4000,'O':0x2000,'CUAD':0x8000,'TRI':0x1000}
ev=[]
R=[(0,0,0,0,128,128,128,128)]
for a in sys.argv[2:]:
    if a[0]=='+':
        f,g0,t0=a[1:].split('@'); g0=int(float(g0)*1000); t0=int(float(t0)*1000); d=open(f,'rb').read(); q=[struct.unpack_from('<3IH4B',d,i) for i in range(0,len(d),20)]
        for r in q:
            if r[0]>=g0 and r[0]<g0+76000: ev.append((t0+r[0]-g0,r[3])+tuple(r[4:8]))
    else:
        p=a.split(':'); t=int(float(p[0])*1000); ev.append((t,N[p[1]],128,128,128,128)); ev.append((t+int(float(p[2])*1000 if len(p)>2 else 150),0,128,128,128,128))
ev.sort(); ev.append((ev[-1][0]+60000,0,128,128,128,128))
with open(sys.argv[1],'wb') as f:
    f.write(struct.pack('<3IH4BH',0,0,0,0,128,128,128,128,0))
    for e in ev: f.write(struct.pack('<3IH4BH',e[0],0,0,e[1],*e[2:],0))
