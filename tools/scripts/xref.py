"""xref.py str TEXTO | call HEX | addr HEX : quien usa una cadena, llama a una funcion o forma una direccion"""
import re, glob, sys, struct
d = open('cttr_elf/SLES_534.39', 'rb').read(); B = 0x100000; O = 0x1000
fs = {}
t = ''.join(open(f).read() for f in sorted(glob.glob('full/p*.c')))
for m in re.finditer(r'EXPORT int fn_00([0-9A-F]{6})\(Ctx\*c\)\{(.*?)(?=EXPORT int|\Z)', t, re.S): fs[int(m[1], 16)] = m[2]
def addr(a):
    hi = (a + 0x8000) & 0xffff0000; lo = a - hi
    r = [f for f, b in fs.items() if '0x%xu)' % hi in b and '(u32)(%d)' % lo in b]
    p = [B + i for i in range(0, len(d) - O - 4, 4) if struct.unpack_from('<I', d, O + i)[0] == a]
    print(hex(a), 'codigo', [hex(x) for x in r][:30], 'datos', [hex(x) for x in p][:12])
k, v = sys.argv[1:3]
if k == 'str':
    i = -1
    while (i := d.find(v.encode(), i + 1)) >= 0:
        s = i
        while d[s - 1] >= 32 and d[s - 1] < 127: s -= 1
        print(d[s:d.index(b'\0', s)][:90]); addr(s - O + B)
elif k == 'addr': addr(int(v, 16))
else:
    for v in sys.argv[2:]:
        n = 'fn_00%06X(c)' % int(v, 16); print(v, [hex(f) for f, b in fs.items() if n in b][:30])
        if k == 'callp': addr(int(v, 16))
