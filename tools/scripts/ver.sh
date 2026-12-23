S=/c/Users/mortal/AppData/Local/Temp/claude/aea2d7695cf626cc/315d55ec-b9ee-4ec1-bf86-f13d8afc731e/scratchpad
rm -rf $S/full/tarjeta $S/full/v_*.ppm; VUCHK=1 MANDO_AUTO=1 VOLCAR=97 VOLCARIMG=1 bash $S/t.sh 106 | grep -i "error\|COMPILA\|^FIN"|head -5
cd $S/full; python - <<'P'
from PIL import Image
import glob,os
f=sorted(glob.glob('v_*.ppm')); print(len(f),f[-1])
im=Image.open(f[-1]).point(lambda v:min(255,v*8))
g=sorted(glob.glob('foto*.bmp'),key=os.path.getmtime); t=os.path.getmtime(f[-1]); h=min(g,key=lambda x:abs(os.path.getmtime(x)-t))
o=Image.new('RGB',(1280,512)); o.paste(im,(0,0)); o.paste(Image.open(h).convert('RGB').resize((640,512)),(640,0)); o.save('../sh.png')
P
