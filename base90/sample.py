"""Reduce gen.c a N funciones al azar. Uso: python -I sample.py DIR_ORIGEN DIR_DESTINO N"""
import json, os, random, re, sys
src, dst, n = sys.argv[1], sys.argv[2], int(sys.argv[3])
os.makedirs(dst, exist_ok=True)
parts = re.split(r'(?=^EXPORT int fn_)', open(src + '/gen.c').read(), flags=re.M)
head, body = parts[0], parts[1:]
fns = json.load(open(src + '/fns.json')); assert len(fns) == len(body)
pick = sorted(random.Random(7).sample(range(len(fns)), n))
open(dst + '/gen.c', 'w').write(head + ''.join(body[i] for i in pick))
json.dump([fns[i] for i in pick], open(dst + '/fns.json', 'w'))
