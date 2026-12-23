import sys; sys.path.insert(0,sys.argv[1])
from recomp import load,T
W=load(sys.argv[2])[2]
print('llaman a 4ecc30:',[(hex(T+4*i),w>>26) for i,w in enumerate(W) if w>>26 in(2,3) and (w&0x3ffffff)<<2==0x4ecc30])
