# compara versiones de gpu.h: compila cada una y da el mejor de 3 pasadas
S=/c/Users/mortal/AppData/Local/Temp/claude/aea2d7695cf626cc/315d55ec-b9ee-4ec1-bf86-f13d8afc731e/scratchpad; W=/c/Users/mortal/AppData/Roaming/Claude/scratch-workspaces/e773c663-988f-4fb3-bca5-18ea4676827e/a843d261-26ab-4223-ba84-c2ccdf38af88/scratch-2026-12-02-67ebf4
ISO="C:/Users/mortal/Downloads/Crash Tag Team Racing (Europe, Australia) (En,Fr,De,Es,It,Nl).iso"; W2=$(cygpath -m $S/gsrec.bin)
for v in "$@"; do
  rm -rf $S/gpusrc; mkdir $S/gpusrc; cp $S/dbg109/* $S/gpusrc/; python $S/gl/gpu_hooks.py $S/gpusrc $S/gl/$v >/dev/null && cp $S/gpusrc/* $W/ && (cd $W && bash $S/t.sh 1 2>&1 | grep -i " error" | head -3)
  cp $S/full/boott.exe $S/full/boott_$v.exe
done
cp $S/base109/* $W/
for r in 1 2 3; do for v in "$@"; do
  m=$(powershell -NoProfile -ExecutionPolicy Bypass -File "$(cygpath -w $S/gl/cpu.ps1)" "$(cygpath -w $S/full/boott_$v.exe)" "$ISO" "$W2" | sed 's/pared=\([0-9.]*\) ms.*/\1/; s/\.//')
  echo "$v $m"; done; done | sort -k1,1 -k2n | awk '{if (!($1 in b)) {b[$1]=$2; o[++n]=$1} t[$1]=t[$1]" "$2} END {for (i=1;i<=n;i++) print o[i]": mejor " b[o[i]] " ms  (todas:" t[o[i]] ")"}'
