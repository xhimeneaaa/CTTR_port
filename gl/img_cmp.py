import numpy as np, sys
from PIL import Image
bt=[[0,1,4,5,16,17,20,21],[2,3,6,7,18,19,22,23],[8,9,12,13,24,25,28,29],[10,11,14,15,26,27,30,31]]
cw=[0,1,4,5,8,9,12,13,2,3,6,7,10,11,14,15]
W,H,BW=640,512,10
idx=np.zeros((H,W),np.int64)
for y in range(H):
  for x in range(W):
    pg=(y//32)*BW+x//64; px=x%64; py=y%32
    idx[y,x]=pg*2048+bt[py//8][px//8]*64+(py%8)//2*16+cw[(py%2)*8+px%8]
def img(f,bp):
    m=np.fromfile(f,np.uint32); v=m[(bp*64+idx)&0xfffff]
    return np.stack([v&255,(v>>8)&255,(v>>16)&255],-1).astype(np.uint8)
ks=[int(k) for k in sys.argv[1:]]
rows=[]; 
for k in ks:
    for bp in (0,0xa00):
        a=img('dmp/SW_%d.bin'%k,bp); b=img('dmp/GP_%d.bin'%k,bp)
        d=np.abs(a.astype(int)-b.astype(int)); print(k,hex(bp),'dif media %.2f, pixeles >16: %.1f%%'%(d.mean(), 100*(d.max(-1)>16).mean()))
        rows.append(np.concatenate([a,b],1))
Image.fromarray(np.concatenate(rows,0)).resize((640, 256*len(rows))).save('cmp_gpu.png')
