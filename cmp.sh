S=/c/Users/mortal/AppData/Local/Temp/claude/aea2d7695cf626cc/315d55ec-b9ee-4ec1-bf86-f13d8afc731e/scratchpad
for k in 1 0; do for r in 2 3; do
sed "s/RECORRIDO=1/RECORRIDO=$r/;s/c%d.png/m$r$k%d.png/" $S/cae.sh > $S/x.sh; if [ $k = 1 ]; then export CHOP=1; else unset CHOP; fi
bash $S/x.sh; done; done
