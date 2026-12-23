S=/c/Users/mortal/AppData/Local/Temp/claude/aea2d7695cf626cc/315d55ec-b9ee-4ec1-bf86-f13d8afc731e/scratchpad
rm -f $S/full/foto*.bmp; LENTO=3 FOTOS=1200 SIN_ALTAVOZ=1 RECORRIDO=1 MANDO_AUTO=1 bash $S/t.sh 400 | grep -i "error\|^FIN"; grep -a "VU0 no" $S/tr.log | head -2
cd $S/full; rm -rf tarjeta; python - <<'P'
from PIL import Image
import glob,os
f=sorted(glob.glob('foto*.bmp'),key=os.path.getmtime)
f=[x for x in f if x!='foto_fin.bmp'][140:]
for p in range(2):
    g=f[p*120:(p+1)*120]; o=Image.new('RGB',(12*150,10*112))
    for i,x in enumerate(g): o.paste(Image.open(x).convert('RGB').resize((150,112)),(i%12*150,i//12*112))
    o.save('../c%d.png'%p)
P
