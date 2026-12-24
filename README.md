# Crash Tag Team Racing Port

Port para Windows de *Crash Tag Team Racing* de PS2.

## Instalación

1. Usa una copia legal de la ISO del juego.
2. Ejecuta `extraer_iso.bat` o `python extractor.py "C:\ruta\al\juego.iso"`.
3. Comprueba que existan `cttr_elf\SLES_534.39` y `data\juego.exe`.
4. Ejecuta `CrashTTR.exe`.

La ISO debe estar disponible al iniciar el juego. También puedes indicar su ubicación con `CTTR_ISO`.

## Controles

- Flechas: mover
- `Z`, `X`, `A`, `S`: botones del mando
- `Enter`: Start
- `Q`, `W`: L1/R1
- `1`, `2`: L2/R2
- `F2`: proporción de pantalla
- `F3`: suavizado
- `F4`: idioma

También son compatibles los mandos de PlayStation y Xbox.

## Compilar

Desde una Developer Command Prompt de Visual Studio:

```bat
build.bat
```

La ISO original no se incluye en este repositorio.
