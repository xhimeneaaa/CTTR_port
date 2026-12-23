S=/c/Users/mortal/AppData/Local/Temp/claude/aea2d7695cf626cc/315d55ec-b9ee-4ec1-bf86-f13d8afc731e/scratchpad
rm -f $S/full/p*.c; python recomp_full.py $S/cttr_elf/SLES_534.39 mapa/funciones_corregidas.csv $S/full | tail -5 | cut -c1-300
cp boot.c *.h $S/full/; cd $S/full; cmd //c '..\bb.bat' | grep -iE "error" | head; bash $S/run.sh ${1:-400000000}
