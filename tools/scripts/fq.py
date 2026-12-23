import array,re,glob,sys,json,os
lo,hi=int(sys.argv[1],16),int(sys.argv[2],16); a0,b0=(sys.argv[3:5] or ['11','15'])
A=array.array('I',open('fcnt%s.bin'%b0,'rb').read()); B=array.array('I',open('fcnt%s.bin'%a0,'rb').read())
if not os.path.exists('../sz.json'):
    Sz={}
    for g in glob.glob('p[0-9]*.c'):
        cur=None
        for l in open(g):
            m=re.match(r'EXPORT int fn_([0-9A-F]{8})\(Ctx',l)
            if m: cur=int(m[1],16); Sz[cur]=[0,0]; continue
            if cur and l[0]=='L':
                Sz[cur][0]+=1
                if 'c->f[' in l: Sz[cur][1]+=1
    json.dump(Sz,open('../sz.json','w'))
Sz={int(k):v for k,v in json.load(open('../sz.json')).items()}
fr=A[(0x1d41b8-0x100000)>>2]-B[(0x1d41b8-0x100000)>>2]
print(fr)
for a in sorted(Sz):
    n=A[(a-0x100000)>>2]-B[(a-0x100000)>>2]
    if lo<=a<hi and n: print('%x:%.2f/%d/%d'%(a,n/fr,*Sz[a]),end=' ')
