# compila gpu.h dado ($1) y saca capturas GP_k de la carrera grabada
S=/c/Users/mortal/AppData/Local/Temp/claude/aea2d7695cf626cc/315d55ec-b9ee-4ec1-bf86-f13d8afc731e/scratchpad; W=/c/Users/mortal/AppData/Roaming/Claude/scratch-workspaces/e773c663-988f-4fb3-bca5-18ea4676827e/a843d261-26ab-4223-ba84-c2ccdf38af88/scratch-2026-12-02-67ebf4
rm -rf $S/gpusrc; mkdir $S/gpusrc; cp $S/dbg109/* $S/gpusrc/; python $S/gl/gpu_hooks.py $S/gpusrc $1 >/dev/null && cp $S/gpusrc/* $W/ && cd $W && bash $S/t.sh 1 2>&1 | grep -i " error" | head -5
cd $S/full; W2=$(cygpath -m $S/gsrec.bin); ISO="C:/Users/mortal/Downloads/Crash Tag Team Racing (Europe, Australia) (En,Fr,De,Es,It,Nl).iso"; GPU=1 GSR_CADA=1000 GSR_DUMP=2000 GSR_DF=../dmp/GP GSREPITE=$W2 timeout 240 ./boott.exe ../cttr_elf/SLES_534.39 4294967295 "$ISO" 1 > ../t_gpu2.log 2>&1
cp $S/base109/* $W/; cd $S; python img_cmp.py 2000 4000 6000
