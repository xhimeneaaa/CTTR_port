def sub(p,*prs):
    s=open(p).read()
    for a,b in prs:
        assert s.count(a)==1,(a,s.count(a)); s=s.replace(a,b)
    open(p,'w').write(s)
sub('boot.c',
 ('static u32 cop0[32], heap_end','static u32 cop0[32] = {0,0,0,0,0,0,0,0,0,0,0,0,0x10000}, heap_end'),
 ('if (!inint && !busy) { int e = timer_irqs','if (!inint && !busy && (cop0[12] & 0x10000)) { int e = timer_irqs'),
 ('if (!inint && !busy && GetTickCount64()','if (!inint && !busy && (cop0[12] & 0x10000) && GetTickCount64()'))
