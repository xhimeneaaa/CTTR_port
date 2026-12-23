from PIL import Image
import glob,os,sys
f=sorted(glob.glob('foto*.bmp'),key=os.path.getmtime)[-40:]
o=Image.new('RGB',(4*400,3*300))
for i,x in enumerate(f[::3][:12]): o.paste(Image.open(x).convert('RGB').resize((400,300)),((i%4)*400,i//4*300))
o.save('../'+sys.argv[1])
