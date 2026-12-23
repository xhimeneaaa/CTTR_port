import sys; sys.path.insert(0,sys.argv[1])
from recomp import load,T,stmt
from collections import Counter
W=load(sys.argv[2])[2]
w=W[(0x4f4850-T)//4]; print('op',w>>26,'rs',w>>21&31,'rt',w>>16&31,'fn',w&63,'sa',w>>6&31)
c=Counter()
for a in range(0x4f47f8,0x4f4c00,4):
    x=W[(a-T)//4]; op=x>>26
    if op in(0,18,28,54,62) and stmt(x) is None and not(op==0 and x&63 in(8,9,12)): c[(op,x>>21&31 if op==18 else x&63,x>>6&31 if op in(0,28) else 0)]+=1
print(c)
