p='boot.c'; s=open(p).read(); a='modo=%x'+'\n'+'", pad_frame'; assert s.count(a)==1 ,s[s.index('pad_frame[0]')-60:][:80]
open(p,'w').write(s.replace(a,r'modo=%x\n", pad_frame'))
