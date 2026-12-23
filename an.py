pt=None;out=[]
for l in open('hk.txt'):
    v=l.split()
    if v[11]!='1.0099': continue
    t=float(v[0]); P=[float(x) for x in v[3:6]]
    out.append((t,t-pt if pt else 0,(P[0]**2+P[2]**2)**.5,P[1])); pt=t
for o in out[-400:]: print('%.0f:%.2f,%.2f'%(o[1]*1000,o[2],o[3]),end='  ')
