import re,glob,struct,collections,sys
d=open('cttr_elf/SLES_534.39','rb').read();o=struct.unpack('<I',d[28:32])[0];P=[struct.unpack('<8I',d[o+32*i:o+32*i+32]) for i in range(struct.unpack('<H',d[44:46])[0])]
C=collections.Counter();ex={}
for f in glob.glob('full/p*.c'):
  for m in re.finditer(r'c->pc=0x([0-9a-f]+)u;return 4;',open(f).read()):
    a=int(m[1],16)
    for p in P:
      if p[0]==1 and p[2]<=a<p[2]+p[4]:
        w=struct.unpack('<I',d[p[1]+a-p[2]:][:4])[0];k=(w>>26,w&63 if w>>26 in(0,28,17) else 0,w>>6&31 if w>>26==28 and w&63 in (8,9,40,41) else 0,w>>16&31 if w>>26==1 else 0)
        C[k]+=1;ex.setdefault(k,hex(a))
for k,n in C.most_common(): print(k,n,ex[k])
