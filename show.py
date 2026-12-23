import glob,re,bisect,sys
A=[]
for g in glob.glob('full/p*.c'):
    for i,l in enumerate(open(g)):
        m=re.match(r'EXPORT int fn_([0-9A-F]{8})\(Ctx',l)
        if m: A.append((int(m[1],16),g,i))
A.sort(); K=[a for a,_,_ in A]
for x in sys.argv[1:]:
    a,g,i=A[bisect.bisect(K,int(x,16))-1]; L=open(g).read().split('\n')[i:i+1000]; print('== fn_%08X'%a)
    for l in L:
        l=re.sub(r'if\(\+\+c->n>c->lim\)return 1;','',l); l=re.sub(r'\{u32 s=\(u32\)R\(29\);int e=(\w+)\(c(,t)?\).*?goto RES;\}\}',r'CALL \1;',l)
        if l.startswith('RES') or l.startswith('return'): break
        if 'SQ(c' in l or 'LQ(c' in l or re.match(r'L\d+:\{;\}',l): continue
        print(re.sub(r'\(u32\)','',l)[:130])
