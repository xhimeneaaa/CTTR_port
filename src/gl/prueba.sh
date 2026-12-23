# compila la version con grafica y la mide en la carrera grabada
S=/c/Users/mortal/AppData/Local/Temp/claude/aea2d7695cf626cc/315d55ec-b9ee-4ec1-bf86-f13d8afc731e/scratchpad; W=/c/Users/mortal/AppData/Roaming/Claude/scratch-workspaces/e773c663-988f-4fb3-bca5-18ea4676827e/a843d261-26ab-4223-ba84-c2ccdf38af88/scratch-2026-12-02-67ebf4
rm -rf $S/gpusrc; mkdir $S/gpusrc; cp $S/dbg109/* $S/gpusrc/; python $S/gl/gpu_hooks.py $S/gpusrc $S/gl/gpu.h >/dev/null && cp $S/gpusrc/* $W/ && cd $W && bash $S/t.sh 1 2>&1 | grep -i "error" | head -8
cd $S/full; W2=$(cygpath -m $S/gsrec.bin); ISO="C:/Users/mortal/Downloads/Crash Tag Team Racing (Europe, Australia) (En,Fr,De,Es,It,Nl).iso"; s=$(date +%s%N); GPU=1 GSR_CADA=100000000 GSREPITE=$W2 timeout 240 ./boott.exe ../cttr_elf/SLES_534.39 4294967295 "$ISO" 1 > ../t_gpu.log 2>&1; echo "gpu: $(( ($(date +%s%N)-s)/1000000 )) ms"; grep -a "^GPU lotes\|EXCEP" ../t_gpu.log
cp $S/base109/* $W/
