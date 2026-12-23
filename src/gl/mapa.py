import sys, re, bisect, collections
mp = open(sys.argv[1], errors='replace').read().split('\n'); base = None; syms = []
for l in mp:
    m = re.search(r'Preferred load address is ([0-9a-fA-F]+)', l)
    if m: base = int(m.group(1), 16)
    p = l.split()
    if len(p) >= 4 and re.fullmatch(r'[0-9a-f]{4}:[0-9a-f]{8}', p[0]) and re.fullmatch(r'[0-9a-f]{16}', p[2]):
        syms.append((int(p[2], 16) - base, p[1], p[-1]))
syms.sort(); addrs = [s[0] for s in syms]
c = collections.Counter(); n = 0
TAG = sys.argv[3] if len(sys.argv) > 3 else "PROFX "
for l in open(sys.argv[2], errors="replace"):
    if l.startswith(TAG):
        a = int(l.split()[1], 16); i = bisect.bisect_right(addrs, a) - 1; n += 1
        c[(syms[i][1], syms[i][2]) if i >= 0 else ('?', '?')] += 1
for (f, o), k in c.most_common(25): print('%5.1f%%  %-40s %s' % (100.0 * k / n, f[:40], o))
