@echo off
title Crash Tag Team Racing - prueba
echo Teclas: flechas = mover, Z = X, X = circulo, A = cuadrado, S = triangulo
echo Enter = START, Q/W = L1/R1, 1/2 = L2/R2. Tambien sirve un mando de Xbox.
echo El menu tarda unos 15 segundos. Cierra la ventana del juego para salir.
cd /d "C:\Users\mortal\AppData\Local\Temp\claude\aea2d7695cf626cc\315d55ec-b9ee-4ec1-bf86-f13d8afc731e\scratchpad\jugar"
set VENTANA=1
set CHOP=1
.\juego.exe ..\cttr_elf\SLES_534.39 4294967295 "%USERPROFILE%\Downloads\Crash Tag Team Racing (Europe, Australia) (En,Fr,De,Es,It,Nl).iso" > jugar.log 2>&1
echo El juego se cerro con codigo %errorlevel%.
pause
