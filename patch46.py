s=open('boot.c').read()
s=s.replace("if (nb < 6 && (*(u32 *)(hwmem + 0x909000) >> 16))","if (nb < 6 && (a >> 16) == 0x1000 && lo >= 0x2000 && (a & 15))")
open('boot.c','w').write(s)
