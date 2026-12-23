import sys
from collections import Counter
sys.path.insert(0,sys.argv[1])
from recomp import load,T,stmt,is_branch
W=load(sys.argv[2])[2]
def miss(w):
    op=w>>26
    return not(is_branch(w) or op in(2,3,16) or (op==0 and w&63 in(8,9,12,13)) or stmt(w) is not None)
def k(w):
    op=w>>26
    return (op,w&63,w>>6&31) if op in(0,28) else (op,w>>21&31,w>>16&31 if op==1 else w&63)
print('arranque',Counter(k(w) for w in W[2:134] if miss(w)))
print('total',Counter(k(w) if w>>26 not in(18,54,62) else 'VU0' for w in W if miss(w)).most_common(30))
