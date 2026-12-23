# CTTR_port

Port / recompilación estática de *Crash Tag Team Racing* (PS2, `SLES_534.39`) para Windows, con un lanzador Win32 en [lanzador.c](lanzador.c).

> **Nota:** Este repositorio no incluye la ISO del juego. Debes aportar tu propia copia legal de *Crash Tag Team Racing*.

## Estructura principal

- [lanzador.c](lanzador.c) — Lanzador de Windows que prepara el entorno, respalda la tarjeta de memoria, abre `controles.txt` y ejecuta `jugar\juego.exe`.
- [build.bat](build.bat) — Script de compilación de `gen.dll` con MSVC (`cl`).
- `jugar/` — Carpeta de ejecución del juego (`juego.exe`, `tarjeta/`, `idioma.txt`, `nuevos.bin`).
- `cttr_elf/` — Archivos ELF de referencia del juego (`SLES_534.39`, extraídos por el usuario).
- `base*/`, `rep*/` — Snapshots y pruebas históricas de desarrollo.

## Uso rápido

1. Consigue tu propia copia legal de *Crash Tag Team Racing* en formato ISO y colócala en `Downloads` (o indica la ruta con la variable de entorno `CTTR_ISO`).
2. Arrastra tu ISO sobre [`extraer_iso.bat`](extraer_iso.bat) (o ejecútalo con doble clic si está en `Downloads`), o corre:
   ```bat
   python extractor.py "ruta\a\tu.iso"
   ```
   Esto extrae automáticamente (sin herramientas externas):
   - `SLES_534.39` → `cttr_elf/SLES_534.39` (obligatorio).
   - `AUDIO.IRX`, `LIBSD.IRX`, `SDRDRV.IRX` (si están en la ISO) → `irx/`.
3. Ejecuta `CrashTTR.exe`.
   - El lanzador verifica que existan la ISO y `cttr_elf\SLES_534.39`.
   - Busca la carpeta `jugar/` junto al ejecutable y, si no existe, usa `%USERPROFILE%\Documents\CTTR_port\jugar`.
   - Se genera una copia de seguridad de `jugar\tarjeta` en `jugar\tarjeta_inicio`.
   - La salida del juego se guarda en `jugar\jugar.log`.

## Variables de entorno opcionales

| Variable | Descripción |
|---|---|
| `CTTR_ISO` | Ruta personalizada a la ISO del juego. |
| `CTTR_DEBUG` | Si vale `1`, activa `GRABA=partida` y `FOTOS=3000` (borrando capturas `foto*.bmp` previas). |
| `VENTANA` | Se establece en `1` por defecto si no está definida. |
| `CHOP` | Se establece en `1` por defecto si no está definida. |
| `VUBLK` | Se establece en `nuevos.bin` por defecto si no está definida. |

## Controles por defecto

- **Flechas:** mover
- **Z / X / A / S:** X / círculo / cuadrado / triángulo
- **Enter:** START
- **Q / W:** L1 / R1
- **1 / 2:** L2 / R2
- **F2:** proporción 4:3 o estirado
- **F3:** suave o pixelado
- **F4:** cambiar idioma (se aplica al reiniciar)

También admite mando PS4 o Xbox si se conecta antes de abrir el juego.

## Compilación de `gen.dll`

Desde un entorno de Visual Studio (o ajustando la ruta de `vcvars64.bat` en [build.bat](build.bat)):

```bat
build.bat
```

## Mantenimiento sugerido

El historial actual incluye carpetas y binarios de prueba pesados (`full/`, `part1/`, `part2/`, `jugar/juego*.exe`, capturas `.bmp`). Se recomienda no añadir nuevos binarios ni volcados al repositorio (ya están cubiertos por `.gitignore`) y, cuando corresponda, limpiar las carpetas temporales o mover los ejecutables a GitHub Releases.
