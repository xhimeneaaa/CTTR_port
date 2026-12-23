S=/c/Users/mortal/AppData/Local/Temp/claude/aea2d7695cf626cc/315d55ec-b9ee-4ec1-bf86-f13d8afc731e/scratchpad
cd $S/full; G="C:/Users/mortal/Downloads/Crash Tag Team Racing (Europe, Australia) (En,Fr,De,Es,It,Nl).iso"
for n in $(seq 1 $1); do rm -f foto*.bmp; env CHOP=1 SIN_ALTAVOZ=1 $3 MANDO_AUTO=1 RECORRIDO=2 FOTOS=700 timeout -k 5 150 ./boott.exe ../cttr_elf/SLES_534.39 4294967295 "$G" 122 > ../tl$2$n.log 2>&1; rm -rf tarjeta; mkdir -p ../rep$2$n; rm -f ../rep$2$n/*; for f in $(ls -t foto[0-9]*.bmp | head -24 | awk 'NR%2==0'); do cp $f ../rep$2$n/; done; done
python -I - $2 $1 <<'P'
from PIL import Image
import glob,os,sys
L,N=sys.argv[1],int(sys.argv[2]); o=Image.new('RGB',(12*150,N*120))
for j in range(N):
    f=sorted(glob.glob('../rep%s%d/*.bmp'%(L,j+1)),key=lambda x:int(''.join(c for c in os.path.basename(x) if c.isdigit())))
    for i,x in enumerate(f[:12]): o.paste(Image.open(x).convert('RGB').resize((150,120)),(i*150,j*120))
o.save('../rep%s.png'%L)
P
