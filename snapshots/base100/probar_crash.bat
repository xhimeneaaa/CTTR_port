@echo off
title Crash Tag Team Racing - prueba
echo Teclas: flechas = mover, Z = X, X = circulo, A = cuadrado, S = triangulo
echo Enter = START, Q/W = L1/R1, 1/2 = L2/R2. Mando de PS4 o Xbox: conectalo antes; botones iguales a los de PS2 (Share = SELECT, Options = START).
echo F2 = proporcion 4:3 o estirado, F3 = suave o pixelado.
echo F4 = cambiar idioma (se aplica al volver a abrir el juego).
echo El menu tarda unos 15 segundos. Cierra la ventana del juego para salir.
cd /d "C:\Users\mortal\AppData\Local\Temp\claude\aea2d7695cf626cc\315d55ec-b9ee-4ec1-bf86-f13d8afc731e\scratchpad\jugar"
if exist tarjeta xcopy tarjeta tarjeta_inicio /E /I /Y /Q >nul
del /q foto*.bmp 2>nul
set GRABA=partida
set FOTOS=3000
set VENTANA=1
set CHOP=1
set VUBLK=nuevos.bin
.\juego.exe ..\cttr_elf\SLES_534.39 4294967295 "%USERPROFILE%\Downloads\Crash Tag Team Racing (Europe, Australia) (En,Fr,De,Es,It,Nl).iso" > jugar.log 2>&1
exit
