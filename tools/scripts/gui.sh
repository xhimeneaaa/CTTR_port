# gui.sh SEGUNDOS FOTOMS DESDE
S=/c/Users/mortal/AppData/Local/Temp/claude/aea2d7695cf626cc/315d55ec-b9ee-4ec1-bf86-f13d8afc731e/scratchpad
cd $S/full; rm -rf tarjeta foto*.bmp; cp -r ../part1/tarjeta_fin tarjeta
env REPITE=../gui.bin CHOP=1 $5 FOTOS=$2 $4 timeout -k 5 $(($1+20)) ./boott.exe ../cttr_elf/SLES_534.39 4294967295 "C:/Users/mortal/Downloads/Crash Tag Team Racing (Europe, Australia) (En,Fr,De,Es,It,Nl).iso" $1 > ../tl.log 2>&1; rm -rf tarjeta
python -I - $3 <<'P'
from PIL import Image
import glob,sys
f=sorted(glob.glob('foto[0-9]*.bmp'),key=lambda x:int(''.join(c for c in x if c.isdigit())))[int(sys.argv[1]):][:48]
o=Image.new('RGB',(8*225,6*180))
for i,x in enumerate(f): o.paste(Image.open(x).convert('RGB').resize((225,180)),(i%8*225,i//8*180))
o.save('../rp.png')
P
