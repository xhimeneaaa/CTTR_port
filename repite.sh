S=/c/Users/mortal/AppData/Local/Temp/claude/aea2d7695cf626cc/315d55ec-b9ee-4ec1-bf86-f13d8afc731e/scratchpad
cd $S/full; rm -rf tarjeta foto*.bmp; cp -r ../part1/tarjeta_inicio tarjeta
env REPITE=../part1/partida001.bin CHOP=1 SIN_ALTAVOZ=1 VENTANA=1 FOTOS=3000 timeout -k 5 $(($1+20)) ./boott.exe ../cttr_elf/SLES_534.39 4294967295 "C:/Users/mortal/Downloads/Crash Tag Team Racing (Europe, Australia) (En,Fr,De,Es,It,Nl).iso" $1 > ../tl.log 2>&1; rm -rf tarjeta
python -I - <<'P'
from PIL import Image
import glob
f=sorted(glob.glob('foto[0-9]*.bmp'),key=lambda x:int(''.join(c for c in x if c.isdigit())))[:100]
o=Image.new('RGB',(10*180,10*144))
for i,x in enumerate(f): o.paste(Image.open(x).convert('RGB').resize((180,144)),(i%10*180,i//10*144))
o.save('../rp.png')
P
