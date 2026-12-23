def sub(p,*prs):
    s=open(p).read()
    for a,b in prs:
        assert s.count(a)==1,(p,a,s.count(a)); s=s.replace(a,b)
    open(p,'w').write(s)
sub('recomp_full.py',
("traps['delay slot'] += 1; o.append(h + 'return 3;}')","traps['delay slot'] += 1; o.append(h + 'c->pc=0x%xu;return 3;}' % pc)"),
("in known else 'return 3;'\n            o","in known else 'c->pc=0x%xu;return 3;' % pc\n            o"),
("else h=m-1;}return 3;}","else h=m-1;}c->pc=a;return 3;}"),
("if t in known else '3'","if t in known else '(c->pc=0x%xu,3)' % t"))
sub('make_difftest_full.py',
("    pc = start; k = 0; SENT = 0x1fffffc\n","    pc = start; k = 0; SENT = 0x1fffffc\n    st['tr'] = []\n"),
("        pc = tg if tk else pc + 8\n","        if tk and (op in (2, 3) or (op == 0 and fn in (8, 9))): st['tr'].append((pc, tg))\n        pc = tg if tk else pc + 8\n"),
("if len(first) < 8: first.append((hex(a), e, g, hex(c.pc), [i for i in range(32) if c.r[i][0] != st['r'][i][0]]))",
"""if len(first) < 14:
                a1, a2 = C.string_at(buf, M), C.string_at(ref, M)
                md = [hex(i) for i in range(0, M, 4096) if a1[i:i + 4096] != a2[i:i + 4096]][:4]
                first.append((hex(a), e, g, 'pcC', hex(c.pc), 'nC', c.n, 'hi', [hex(c.r[i][1]) + '/' + hex(st['r'][i][1]) for i in range(32) if c.r[i][1] != st['r'][i][1]][:2],
                    'f', [(i, hex(c.f[i]), hex(st['f'][i])) for i in range(32) if c.f[i] != st['f'][i]][:3], 'otros', (c.hi, c.lo, c.cc, c.acc) == (st['hi'], st['lo'], st['cc'], st['acc']), 'pag', md, 'visitoC', any(t == c.pc or s_ == c.pc for s_, t in st['tr']), 'fin', [(hex(x), hex(y)) for x, y in st['tr'][-2:]]))"""))
