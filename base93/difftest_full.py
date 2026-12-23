"""Compara la DLL traducida con un interprete aparte. Uso: python difftest.py ELF DIR [max_funcs] [repeticiones]"""
import ctypes as C, json, math, os, random, struct, sys
from collections import Counter
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from recomp import load, T
d, secs, WORDS = load(sys.argv[1]); DIR = sys.argv[2]
MAX = int(sys.argv[3]) if len(sys.argv) > 3 else 600
REP = int(sys.argv[4]) if len(sys.argv) > 4 else 5
M = 0x2000000; M64 = 2**64 - 1; M32 = 2**32 - 1
class Ctx(C.Structure):
    _fields_ = [('r', (C.c_uint64 * 2) * 32), ('hi', C.c_uint64), ('lo', C.c_uint64), ('f', C.c_uint32 * 32), ('cc', C.c_uint32), ('n', C.c_uint32), ('mem', C.c_void_p), ('pc', C.c_uint32), ('acc', C.c_uint32), ('hi1', C.c_uint64), ('lo1', C.c_uint64), ('lim', C.c_uint32), ('cur', C.c_uint32), ('vf', (C.c_uint32 * 4) * 32), ('vi', C.c_uint32 * 32), ('va', C.c_uint32 * 4), ('sa', C.c_uint32)]
rnd = random.Random(1234)
def rw():
    k = rnd.random()
    if k < .5: return rnd.randint(-64, 256) & M32
    if k < .8: return 0x1000000 + rnd.randrange(0, 0x100000, 16)
    if k < .97: return struct.unpack('<I', struct.pack('<f', rnd.uniform(-1000, 1000)))[0]
    return rnd.getrandbits(32)
base = bytearray(M + 16)
for r in secs:
    if r[1] == 1 and r[3] >= 0x100000 and r[5]: base[r[3]:r[3] + r[5]] = d[r[4]:r[4] + r[5]]
base[0x1000000:0x1100000] = struct.pack('<262144I', *[rw() for _ in range(262144)])
base = bytes(base)
buf = C.create_string_buffer(base, M + 16); ref = C.create_string_buffer(base, M + 16); rv = memoryview(ref).cast('B')
crt = C.cdll.msvcrt; crt.memcmp.argtypes = [C.c_void_p, C.c_void_p, C.c_size_t]
dll = C.CDLL(os.path.join(os.path.abspath(DIR), 'gen.dll'))
s32 = lambda v: (v & M32) - (2**32 if v & 0x80000000 else 0)
s64 = lambda v: (v & M64) - (2**64 if v >> 63 & 1 else 0)
e32 = lambda v: s32(v) & M64
def clean(v):
    e = v >> 23 & 255
    return v & 0x80000000 if e == 0 else (v & 0x80000000) | 0x7f7fffff if e == 255 else v
tof = lambda v: struct.unpack('<f', struct.pack('<I', clean(v)))[0]
def fro(x):
    try: return clean(struct.unpack('<I', struct.pack('<f', x))[0])
    except OverflowError: return 0xff7fffff if x < 0 else 0x7f7fffff
cov = Counter()
def interp(start, st):
    r, f = st['r'], st['f']; undo = st['undo']
    def rd(a, n): a &= M - 1; return int.from_bytes(rv[a:a + n], 'little')
    def wrm(a, n, v):
        a &= M - 1; undo.append((a, bytes(rv[a:a + n]))); rv[a:a + n] = (v & (1 << 8 * n) - 1).to_bytes(n, 'little')
    def put(n, v):
        if n: r[n][0] = v & M64
    def ex(w):
        op = w >> 26; rs = w >> 21 & 31; rt = w >> 16 & 31; rd_ = w >> 11 & 31; sa = w >> 6 & 31; fn = w & 63
        im = w & 65535; si = im - 65536 if im > 32767 else im
        a, b = r[rs][0], r[rt][0]; ad = (a + si) & M32
        cov[(op, fn if op == 0 else (rs, fn if rs >= 16 else 0) if op == 17 else 0)] += 1
        if op == 0:
            if fn == 0: put(rd_, e32(b << sa))
            elif fn == 2: put(rd_, e32((b & M32) >> sa))
            elif fn == 3: put(rd_, s32(b) >> sa)
            elif fn == 4: put(rd_, e32(b << (a & 31)))
            elif fn == 6: put(rd_, e32((b & M32) >> (a & 31)))
            elif fn == 7: put(rd_, s32(b) >> (a & 31))
            elif fn == 10: b == 0 and put(rd_, a)
            elif fn == 11: b != 0 and put(rd_, a)
            elif fn == 40: put(rd_, st['sa'])
            elif fn == 41: st['sa'] = a & 15
            elif fn == 16: put(rd_, st['hi'])
            elif fn == 18: put(rd_, st['lo'])
            elif fn in (24, 25):
                p = s32(a) * s32(b) if fn == 24 else (a & M32) * (b & M32)
                st['lo'] = e32(p); st['hi'] = e32(p >> 32); put(rd_, st['lo'])
            elif fn == 26:
                x, y = s32(a), s32(b)
                if y == 0: q, m = (1 if x < 0 else -1), x
                else:
                    q = abs(x) // abs(y); q = -q if (x < 0) != (y < 0) else q; m = x - q * y
                st['lo'] = e32(q); st['hi'] = e32(m)
            elif fn == 27:
                x, y = a & M32, b & M32; q, m = (M32, x) if y == 0 else divmod(x, y)
                st['lo'] = e32(q); st['hi'] = e32(m)
            elif fn in (32, 33): put(rd_, e32(a + b))
            elif fn in (34, 35): put(rd_, e32(a - b))
            elif fn == 36: put(rd_, a & b)
            elif fn == 37: put(rd_, a | b)
            elif fn == 38: put(rd_, a ^ b)
            elif fn == 39: put(rd_, ~(a | b))
            elif fn == 42: put(rd_, int(s64(a) < s64(b)))
            elif fn == 43: put(rd_, int(a < b))
            elif fn == 45: put(rd_, a + b)
            elif fn == 15: pass
            elif fn == 17: st['hi'] = a
            elif fn == 19: st['lo'] = a
            elif fn == 20: put(rd_, b << (a % 64))
            elif fn == 22: put(rd_, b >> (a % 64))
            elif fn == 23: put(rd_, s64(b) >> (a % 64))
            elif fn == 47: put(rd_, a - b)
            elif fn == 56: put(rd_, b << sa)
            elif fn == 58: put(rd_, b >> sa)
            elif fn == 59: put(rd_, s64(b) >> sa)
            elif fn == 60: put(rd_, b << (sa + 32))
            elif fn == 62: put(rd_, b >> (sa + 32))
            elif fn == 63: put(rd_, s64(b) >> (sa + 32))
            else: raise ValueError(hex(w))
        elif op in (47, 51) or (op == 17 and rs == 6): pass
        elif op == 1 and rt == 24: st['sa'] = (a ^ im) & 15
        elif op == 1 and rt == 25: st['sa'] = ((a ^ im) & 7) << 1
        elif op == 54:
            v = rd(ad & ~15, 16)
            if rt: st['vf'][rt] = v
        elif op == 62: wrm(ad & ~15, 16, st['vf'][rt])
        elif op == 18 and rs == 1:
            if rt: r[rt][0] = st['vf'][rd_] & M64; r[rt][1] = st['vf'][rd_] >> 64
        elif op == 18 and rs == 5:
            if rd_: st['vf'][rd_] = b | r[rt][1] << 64
        elif op == 18 and rs >= 16:
            get = lambda n: [st['vf'][n] >> 32 * q & M32 for q in range(4)]
            X, Y = get(rd_), get(rt); ACC = st['va']; f2 = (w >> 4 & 0x7c) | (w & 3) if fn >= 60 else None
            def out(n, v, msk=rs & 15):
                if n == 'acc':
                    for q in range(4):
                        if msk >> (3 - q) & 1: ACC[q] = v[q]
                elif n:
                    cur = get(n); cur = [v[q] if msk >> (3 - q) & 1 else cur[q] for q in range(4)]
                    st['vf'][n] = sum(x << 32 * q for q, x in enumerate(cur))
            mul = lambda p, q: fro(tof(p) * tof(q)); add = lambda p, q: fro(tof(p) + tof(q)); sub_ = lambda p, q: fro(tof(p) - tof(q))
            ops = {0: lambda p, q, z: add(p, q), 1: lambda p, q, z: sub_(p, q), 2: lambda p, q, z: add(z, mul(p, q)), 3: lambda p, q, z: sub_(z, mul(p, q)),
                   4: lambda p, q, z: p if tof(p) >= tof(q) else q, 5: lambda p, q, z: p if tof(p) <= tof(q) else q, 6: lambda p, q, z: mul(p, q)}
            vecop = {40: 0, 41: 2, 42: 6, 43: 4, 44: 1, 45: 3, 47: 5}
            cross = lambda: [mul(X[1], Y[2]), mul(X[2], Y[0]), mul(X[0], Y[1]), 0]
            if fn < 28: out(sa, [ops[fn >> 2](X[q], Y[fn % 4], ACC[q]) for q in range(4)])
            elif fn in vecop: out(sa, [ops[vecop[fn]](X[q], Y[q], ACC[q]) for q in range(4)])
            elif fn == 46: p = cross(); out(sa, [sub_(ACC[q], p[q]) for q in range(3)] + [0], 14)
            elif f2 == 46: out('acc', cross(), 14)
            elif f2 is not None and f2 < 28 and f2 >> 2 in (0, 1, 2, 3, 6): out('acc', [ops[f2 >> 2](X[q], Y[f2 % 4], ACC[q]) for q in range(4)])
            elif f2 in (47, 59): pass
            elif f2 == 48: out(rt, X)
            elif f2 == 49: out(rt, X[1:] + X[:1])
            elif f2 == 56:
                x, y = X[rs & 3], Y[rs >> 2 & 3]
                st['vi'][22] = ((x ^ y) & 0x80000000 | 0x7f7fffff) if y >> 23 & 255 == 0 else fro(tof(x) / tof(y))
            else: raise ValueError(hex(w))
        elif op == 18 and rs == 2: put(rt, e32(st['vi'][rd_]))
        elif op == 18 and rs == 6:
            if rd_: st['vi'][rd_] = b & M32
        elif op == 28:
            A16 = a.to_bytes(8, 'little') + r[rs][1].to_bytes(8, 'little'); B16 = b.to_bytes(8, 'little') + r[rt][1].to_bytes(8, 'little')
            def vec(o):
                if rd_: r[rd_][0] = int.from_bytes(o[:8], 'little'); r[rd_][1] = int.from_bytes(o[8:16], 'little')
            def lanes(x, z): return [x[q:q + z] for q in range(0, 16, z)]
            if fn in (0, 1):
                p = (s32(a) * s32(b) if fn == 0 else (a & M32) * (b & M32)) + ((st['hi'] & M32) << 32 | st['lo'] & M32)
                st['lo'] = e32(p); st['hi'] = e32(p >> 32); put(rd_, st['lo'])
            elif fn == 16: put(rd_, st['hi1'])
            elif fn == 17: st['hi1'] = a
            elif fn == 18: put(rd_, st['lo1'])
            elif fn == 19: st['lo1'] = a
            elif fn in (24, 25):
                p = s32(a) * s32(b) if fn == 24 else (a & M32) * (b & M32)
                st['lo1'] = e32(p); st['hi1'] = e32(p >> 32); put(rd_, st['lo1'])
            elif fn in (26, 27):
                x, y = (s32(a), s32(b)) if fn == 26 else (a & M32, b & M32)
                if y == 0: q, m = (1 if x < 0 else -1), x
                else: q = abs(x) // abs(y); q = -q if (x < 0) != (y < 0) else q; m = x - q * y
                st['lo1'] = e32(q); st['hi1'] = e32(m)
            elif (fn, sa) in ((8, 0), (8, 1), (8, 4)):
                z = 2 if sa == 4 else 4; g = -1 if sa == 1 else 1
                vec(b''.join(((int.from_bytes(p, 'little') + g * int.from_bytes(q, 'little')) % 256**z).to_bytes(z, 'little') for p, q in zip(lanes(A16, z), lanes(B16, z))))
            elif fn == 8 and sa in (5, 8, 9):
                z = 2 if sa == 5 else 1; g = 1 if sa == 8 else -1
                vec(b''.join(((int.from_bytes(p, 'little') + g * int.from_bytes(q, 'little')) % 256**z).to_bytes(z, 'little') for p, q in zip(lanes(A16, z), lanes(B16, z))))
            elif fn == 40 and sa in (2, 6, 10):
                z = {2: 4, 6: 2, 10: 1}[sa]; vec(b''.join((b'\xff' if p == q else b'\0') * z for p, q in zip(lanes(A16, z), lanes(B16, z))))
            elif (fn, sa) == (40, 16): vec(b''.join(min(M32, int.from_bytes(p, 'little') + int.from_bytes(q, 'little')).to_bytes(4, 'little') for p, q in zip(lanes(A16, 4), lanes(B16, 4))))
            elif fn in (8, 40) and sa in (18, 22, 26):
                z = {18: 4, 22: 2, 26: 1}[sa]; k = 8 if fn == 40 else 0
                vec(b''.join(q + p for p, q in zip(lanes(A16[k:k + 8].ljust(16), z)[:8 // z], lanes(B16[k:k + 8].ljust(16), z)[:8 // z])))
            elif fn == 8 and sa in (19, 23, 27):
                z = {19: 4, 23: 2, 27: 1}[sa]; vec(b''.join(lanes(B16, z)[::2] + lanes(A16, z)[::2]))
            elif (fn, sa) in ((8, 20), (40, 21), (40, 25), (8, 7), (40, 7), (8, 3), (40, 3)):
                z = 1 if sa == 25 else 4 if sa == 3 else 2; sg = (fn, sa) not in ((40, 21), (40, 25))
                F = {(8, 20): lambda p, q: max(-0x8000, min(0x7fff, p + q)), (40, 21): lambda p, q: max(0, p - q), (40, 25): lambda p, q: max(0, p - q)}.get((fn, sa), max if fn == 8 else min)
                vec(b''.join(F(int.from_bytes(p, 'little', signed=sg), int.from_bytes(q, 'little', signed=sg)).to_bytes(z, 'little', signed=sg) for p, q in zip(lanes(A16, z), lanes(B16, z))))
            elif (fn, sa) == (41, 10): vec(b''.join(B16[q:q + 2] + A16[q:q + 2] for q in range(0, 16, 4)))
            elif (fn, sa) == (40, 27): vec((int.from_bytes(B16 + A16, 'little') >> 8 * st['sa'] & 2**128 - 1).to_bytes(16, 'little'))
            elif (fn, sa) == (8, 31):
                vec(b''.join(sum((int.from_bytes(q, 'little') >> o & m) << k for o, m, k in ((3, 31, 0), (11, 31, 5), (19, 31, 10), (31, 1, 15))).to_bytes(4, 'little') for q in lanes(B16, 4)))
            elif (fn, sa) == (9, 30): vec(B16[8:12] + B16[4:8] + B16[:4] + B16[12:])
            elif (fn, sa) == (9, 28):
                p = [int.from_bytes(x, 'little', signed=True) * int.from_bytes(y, 'little', signed=True) & M32 for x, y in zip(lanes(A16, 2), lanes(B16, 2))]
                for nm, q in (('lo', 0), ('hi', 2), ('lo1', 4), ('hi1', 6)): st[nm] = p[q] + (p[q + 1] << 32)
                vec(b''.join(p[q].to_bytes(4, 'little') for q in (0, 2, 4, 6)))
            elif fn == 48 and sa in (0, 1, 3, 4):
                hl = [st[nm] >> k & M32 for nm in ('lo', 'hi', 'lo1', 'hi1') for k in (0, 32)]
                if sa < 2: vec(b''.join(hl[q].to_bytes(4, 'little') for q in range(sa, 8, 2)))
                else: vec(b''.join(((v if sa == 3 else max(-0x8000, min(0x7fff, s32(v)))) & 65535).to_bytes(2, 'little') for v in hl))
            elif fn == 54: vec(b''.join((int.from_bytes(q, 'little') >> (sa & 15)).to_bytes(2, 'little') for q in lanes(B16, 2)))
            elif fn == 4:
                lz = lambda v: 32 - ((v ^ M32) if v >> 31 else v).bit_length() - 1
                put(rd_, lz(a & M32) | lz(a >> 32) << 32)
            elif fn in (32, 33):
                p = (s32(a) * s32(b) if fn == 32 else (a & M32) * (b & M32)) + ((st['hi1'] & M32) << 32 | st['lo1'] & M32)
                st['lo1'] = e32(p); st['hi1'] = e32(p >> 32); put(rd_, st['lo1'])
            elif (fn, sa) == (9, 14): vec(B16[:8] + A16[:8])
            elif (fn, sa) == (41, 14): vec(A16[8:] + B16[8:])
            elif (fn, sa) == (41, 27): vec(B16[0:2] * 4 + B16[8:10] * 4)
            elif (fn, sa) == (9, 18): vec(bytes(p & q for p, q in zip(A16, B16)))
            elif (fn, sa) == (9, 19): vec(bytes(p ^ q for p, q in zip(A16, B16)))
            elif (fn, sa) == (41, 18): vec(bytes(p | q for p, q in zip(A16, B16)))
            elif (fn, sa) == (41, 19): vec(bytes(255 - (p | q) for p, q in zip(A16, B16)))
            elif fn in (60, 62, 63):
                w4 = [int.from_bytes(q, 'little') for q in lanes(B16, 4)]
                vec(b''.join(((x << sa if fn == 60 else x >> sa if fn == 62 else s32(x) >> sa) & M32).to_bytes(4, 'little') for x in w4))
            else: raise ValueError(hex(w))
        elif op in (8, 9): put(rt, e32(a + si))
        elif op == 10: put(rt, int(s64(a) < si))
        elif op == 11: put(rt, int(a < (si & M64)))
        elif op == 12: put(rt, a & im)
        elif op == 13: put(rt, a | im)
        elif op == 14: put(rt, a ^ im)
        elif op == 15: put(rt, e32(im << 16))
        elif op == 25: put(rt, a + si)
        elif op == 32: v = rd(ad, 1); put(rt, v - 256 if v > 127 else v)
        elif op == 33: v = rd(ad, 2); put(rt, v - 65536 if v > 32767 else v)
        elif op == 35: put(rt, e32(rd(ad, 4)))
        elif op == 36: put(rt, rd(ad, 1))
        elif op == 37: put(rt, rd(ad, 2))
        elif op == 39: put(rt, rd(ad, 4))
        elif op == 55: put(rt, rd(ad, 8))
        elif op in (40, 41, 43, 63): wrm(ad, {40: 1, 41: 2, 43: 4, 63: 8}[op], b)
        elif op in (26, 27, 34, 38):   # bytes uno a uno, sin desplazamientos de palabra
            N = 8 if op < 30 else 4; old = bytearray(b.to_bytes(8, 'little')); k = ad % N; bs = ad - k
            if op in (26, 34):
                old[N - 1 - k:N] = rd(bs, k + 1).to_bytes(k + 1, 'little')
            else: old[0:N - k] = rd(ad, N - k).to_bytes(N - k, 'little')
            v = int.from_bytes(old, 'little')
            put(rt, e32(v) if op == 34 or (op == 38 and k == 0) else v)
        elif op in (44, 45, 42, 46):
            N = 8 if op in (44, 45) else 4; k = ad % N; src = b.to_bytes(8, 'little')[:N]
            if op in (44, 42): wrm(ad - k, k + 1, int.from_bytes(src[N - 1 - k:], 'little'))
            else: wrm(ad, N - k, int.from_bytes(src[:N - k], 'little'))
        elif op == 30:
            v = rd(ad & ~15, 16)
            if rt: r[rt][0] = v & M64; r[rt][1] = v >> 64
        elif op == 31: wrm(ad & ~15, 16, b | r[rt][1] << 64)
        elif op == 49: f[rt] = rd(ad, 4)
        elif op == 57: wrm(ad, 4, f[rt])
        elif op == 17 and rs == 0: put(rt, e32(f[rd_]))
        elif op == 17 and rs == 4: f[rd_] = b & M32
        elif op == 17 and rs == 20 and fn == 32: f[sa] = fro(float(s32(f[rd_])))
        elif op == 17 and rs == 16:
            x, y = f[rd_], f[rt]
            if fn == 0: f[sa] = fro(tof(x) + tof(y))
            elif fn == 1: f[sa] = fro(tof(x) - tof(y))
            elif fn == 2: f[sa] = fro(tof(x) * tof(y))
            elif fn == 3: f[sa] = ((x ^ y) & 0x80000000 | 0x7f7fffff) if y >> 23 & 255 == 0 else fro(tof(x) / tof(y))
            elif fn == 22: f[sa] = ((x ^ y) & 0x80000000 | 0x7f7fffff) if y >> 23 & 255 == 0 else fro(tof(x) / tof(fro(math.sqrt(abs(tof(y))))))
            elif fn == 4: f[sa] = fro(math.sqrt(abs(tof(y))))
            elif fn == 24: st['acc'] = fro(tof(x) + tof(y))
            elif fn == 25: st['acc'] = fro(tof(x) - tof(y))
            elif fn == 26: st['acc'] = fro(tof(x) * tof(y))
            elif 28 <= fn <= 31:
                p = tof(fro(tof(x) * tof(y))); z = tof(st['acc']); z = fro(z - p if fn & 1 else z + p)
                if fn < 30: f[sa] = z
                else: st['acc'] = z
            elif fn == 40: f[sa] = x if tof(x) >= tof(y) else y
            elif fn == 41: f[sa] = x if tof(x) <= tof(y) else y
            elif fn == 48: st['cc'] = 0
            elif fn == 5: f[sa] = x & 0x7fffffff
            elif fn == 6: f[sa] = x
            elif fn == 7: f[sa] = x ^ 0x80000000
            elif fn == 36: f[sa] = max(-2**31, min(2**31 - 1, math.trunc(tof(x)))) & M32
            elif fn == 50: st['cc'] = int(tof(x) == tof(y))
            elif fn == 52: st['cc'] = int(tof(x) < tof(y))
            elif fn == 54: st['cc'] = int(tof(x) <= tof(y))
            else: raise ValueError(hex(w))
        else: raise ValueError(hex(w))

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
