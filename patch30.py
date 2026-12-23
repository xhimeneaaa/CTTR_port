def sub(p,a,b):
    s=open(p).read(); assert s.count(a)==1,(p,a); open(p,'w').write(s.replace(a,b))
sub('boot.c','r = a1 == 0xffffffffu ? 0x2000000u - a2 : a1 + a2; break;','r = (a1 == 0xffffffffu ? 0x2000000u : a1 + a2) - 0x2a0; if (a1 == 0xffffffffu) heap_end = 0x2000000u - a2; break;')
sub('boot.c','if (a1 != 0xffffffffu) heap_end = a0 + a1; r','if (a1 != 0xffffffffu) heap_end = a0 + a1; r')
# las interrupciones usan pila del nucleo (memoria baja, libre en esta emulacion de llamadas)
sub('threads.h','W(29, (c->r[29][0] - 0x400) & ~15ull);','W(29, 0x90000);')
