from PIL import Image
import glob,os
f=sorted(glob.glob('foto[0-9]*.bmp'),key=lambda x:int(''.join(c for c in os.path.basename(x) if c.isdigit())))
f=f[110:]; f=f[::max(1,len(f)//80)][:84]; o=Image.new('RGB',(12*150,7*120))
for i,x in enumerate(f): o.paste(Image.open(x).convert('RGB').resize((150,120)),(i%12*150,i//12*120))
o.save('../g3.png')
