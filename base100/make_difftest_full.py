"""Crea difftest_full.py: mismas semanticas que difftest.py, con PC global, llamadas y saltos."""
src = open('difftest.py').read()
head = src[:src.index("    pc = 0; k = 0\n")]
head = head.replace("def interp(ws, st):", "def interp(start, st):")
open('difftest_full.py', 'w').write(head + r'''
    pc = start; k = 0; SENT = 0x1fffffc
    st['tr'] = []
    while True:
        if pc == SENT: return 0
        if not T <= pc < T + 4 * len(WORDS): return 3
        i = (pc - T) // 4; w = WORDS[i]; op = w >> 26; rs = w >> 21 & 31; rt = w >> 16 & 31; fn = w & 63
        a, b = r[rs][0], r[rt][0]; tk = None; likely = False; tg = None
        if op == 0 and fn == 8: tk = True; tg = a & M32
        elif op == 0 and fn == 9: tk = True; tg = a & M32; link = w >> 11 & 31
        elif op in (2, 3): tk = True; tg = (w & 0x3ffffff) << 2
        elif op in (4, 20): tk = a == b; likely = op == 20
        elif op in (5, 21): tk = a != b; likely = op == 21
        elif op in (6, 22): tk = s64(a) <= 0; likely = op == 22
        elif op in (7, 23): tk = s64(a) > 0; likely = op == 23
        elif op == 1 and rt < 4: tk = (s64(a) >= 0) == bool(rt & 1); likely = bool(rt & 2)
        elif op == 16 and rs == 8: tk = bool(rt & 1); likely = bool(rt & 2)
        elif op == 17 and rs == 8: tk = bool(st['cc']) == bool(rt & 1); likely = bool(rt & 2)
        try:
            if tk is None: ex(w); pc += 4; continue
            if w != 0x03e00008:
                k += 1
                if k > 2000: return 1
            if op == 3: put(31, pc + 8)
            if op == 0 and fn == 9: put(link, pc + 8)
            if tk or not likely: ex(WORDS[i + 1])
        except ValueError: return 4
        if tg is None:
            im = w & 65535; tg = pc + 4 + 4 * (im - 65536 if im > 32767 else im)
        calls[0] += op == 3 or (op == 0 and fn == 9)
        if tk and (op in (2, 3) or (op == 0 and fn in (8, 9))): st['tr'].append((pc, tg))
        pc = tg if tk else pc + 8
calls = [0]; res = Counter(); badf = set(); okf = set(); first = []; reach = 0
fns = json.load(open(os.path.join(DIR, 'fns.json'))); known = set(fns); rnd.shuffle(fns)
for a in fns[:MAX]:
    fn = getattr(dll, 'fn_%08X' % a); fn.argtypes = [C.POINTER(Ctx)]
    for _ in range(REP):
        st = dict(r=[[e32(rw()), rnd.getrandbits(64)] for _ in range(32)], f=[rw() for _ in range(32)], hi=0, lo=0, cc=0, acc=0, hi1=0, lo1=0, sa=0, va=[0] * 4, vf=[0x3f800000 << 96] + [rnd.getrandbits(128) for _ in range(31)], vi=[0] + [rnd.getrandbits(32) for _ in range(31)], undo=[])
        st['r'][0] = [0, 0]; st['r'][28] = [0x5c2ef0, 0]; st['r'][29] = [0x1080000, 0]; st['r'][31] = [0x1fffffc, 0]
        for q in (4, 5, 6, 7):
            if rnd.random() < .7: st['r'][q][0] = 0x1000000 + rnd.randrange(0, 0x80000, 16)
        c = Ctx(); c.mem = C.addressof(buf); c.lim = 2000
        for i in range(32):
            c.vi[i] = st['vi'][i]
            for j in range(4): c.vf[i][j] = st['vf'][i] >> 32 * j & M32
        for i in range(32): c.r[i][0], c.r[i][1] = st['r'][i]; c.f[i] = st['f'][i]
        c0 = calls[0]; e = interp(a, st); g = fn(C.byref(c))
        same = (e == g and list(c.va) == st['va'] and all(c.vi[i] == st['vi'][i] and all(c.vf[i][j] == st['vf'][i] >> 32 * j & M32 for j in range(4)) for i in range(32)) and all(c.r[i][0] == st['r'][i][0] and c.r[i][1] == st['r'][i][1] and c.f[i] == st['f'][i] for i in range(32))
                and (c.hi, c.lo, c.cc, c.acc, c.hi1, c.lo1, c.sa) == (st['hi'], st['lo'], st['cc'], st['acc'], st['hi1'], st['lo1'], st['sa']) and crt.memcmp(C.addressof(buf), C.addressof(ref), M) == 0)
        name = {0: 'retorno', 1: 'limite', 3: 'destino_invalido', 4: 'no_soportada'}
        if same:
            res['igual_' + name.get(e, str(e))] += 1
            if e == 0: okf.add(a); reach += calls[0] - c0
        elif g in (6, 9) or (g == 0 and c.r[31][0] & M32 != 0x1fffffc): res['excluida_ra_corrupta'] += 1
        elif g == 3 and e != 3: res['excluida_destino_no_resuelto'] += 1
        elif g == 3 and any(t == c.pc and t not in known for _, t in st['tr']): res['excluida_salto_a_mitad'] += 1
        else:
            res['DIFERENTE'] += 1; badf.add(a)
            if len(first) < 14:
                a1, a2 = C.string_at(buf, M), C.string_at(ref, M)
                md = [hex(i) for i in range(0, M, 4096) if a1[i:i + 4096] != a2[i:i + 4096]][:4]
                first.append((hex(a), e, g, 'pcC', hex(c.pc), 'nC', c.n, 'hi', [hex(c.r[i][1]) + '/' + hex(st['r'][i][1]) for i in range(32) if c.r[i][1] != st['r'][i][1]][:2],
                    'f', [(i, hex(c.f[i]), hex(st['f'][i])) for i in range(32) if c.f[i] != st['f'][i]][:3], 'otros', (c.hi, c.lo, c.cc, c.acc) == (st['hi'], st['lo'], st['cc'], st['acc']), 'pag', md, 'visitoC', any(t == c.pc or s_ == c.pc for s_, t in st['tr']), 'fin', [(hex(x), hex(y)) for x, y in st['tr'][-2:]]))
        und = st['undo']
        for x, b in reversed(und): rv[x:x + len(b)] = b
        if not same: C.memmove(buf, ref, M + 16)
        else:
            for x, b in reversed(und): C.memmove(C.addressof(buf) + x, b, len(b))
print(dict(res), 'funciones', min(MAX, len(fns)), 'con diferencias', len(badf), 'con retorno', len(okf), 'llamadas en retornos iguales', reach, 'tipos instr', len(cov))
print(*first, sep='\n')
''')
