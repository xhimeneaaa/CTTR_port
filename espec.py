import sys,numpy as np
from PIL import Image
a=np.fromfile(sys.argv[1],dtype='<i2')[22:]; a=a[:len(a)//2*2].reshape(-1,2); m=a.mean(1)
n=1024; h=int(sys.argv[3]) if len(sys.argv)>3 else 4096
f=[np.abs(np.fft.rfft(m[i:i+n]*np.hanning(n))) for i in range(0,len(m)-n,h)]
g=np.log10(np.array(f).T[::-1]+1); g=(g/6.5*255).clip(0,255).astype('u1')
Image.fromarray(g).resize((1300,512)).save(sys.argv[2])
print('seg',len(m)/48000)
for s in range(0,len(m)//48000,2):
    x=a[s*48000:(s+2)*48000]; print(s,'rms %d pico %d recorte %.2f%% salto %d LRcorr %.2f'%(np.sqrt((x.astype(float)**2).mean()),np.abs(x.astype(int)).max(),(np.abs(x.astype(int))>=32767).mean()*100,np.abs(np.diff(x.astype(int),axis=0)).max(),np.corrcoef(x.T.astype(float)+np.random.rand(*x.T.shape))[0,1]))
