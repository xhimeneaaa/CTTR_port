#!/bin/bash
# Compila el nucleo del port para la Switch (sin graficos ni sonido) -> nx/cttr.nro
S=/c/Users/mortal/AppData/Local/Temp/claude/aea2d7695cf626cc/315d55ec-b9ee-4ec1-bf86-f13d8afc731e/scratchpad
N=$S/nx; B=$N/build; DKP=/c/devkitPro
G=$DKP/devkitA64/bin/aarch64-none-elf-gcc
mkdir -p $B $N/obj
cp $S/full/boott.c $S/full/dispt.c $S/full/video.c $S/full/*.h $B/
cp $N/src/win.h $N/src/rum.h $B/
sed -i 's/mskv\[15\]\.m128i_i32\[0\]/_mm_cvtsi128_si32(mskv[15])/' $B/vu1.h
ARCH="-march=armv8-a+crc+crypto -mtune=cortex-a57 -mtp=soft -fPIE"
CF="$ARCH -O2 -ffp-contract=off -fno-strict-aliasing -w -DBOOT -D__SWITCH__ -I$B -I$N/inc -I$S/ext/simde_dl/simde-master -I$DKP/libnx/include -I$DKP/portlibs/switch/include -DEGL_NO_X11"
cd $B
$G $CF -Dmain=ps2_main -c boott.c -o $N/obj/boott.o 2>&1 | grep -v "^In file\|note:" | head -30 &
$G $CF -c dispt.c -o $N/obj/dispt.o 2>&1 | head -20 &
rm -f $N/cttr.nro $N/cttr.elf; $G $CF -c video.c -o $N/obj/video.o 2>&1 | grep -v "^In file\|note:" | head -30 &
$G $CF -c $N/src/main_nx.c -o $N/obj/main_nx.o 2>&1 | head -10 &
$G $ARCH -c $N/src/fib_nx.S -o $N/obj/fib_nx.o 2>&1 | head -10 &
wait
cd $N/obj
OBJS="boott.o dispt.o video.o main_nx.o fib_nx.o $(ls p[0-9]*.o)"
for o in $OBJS; do [ -f $o ] || { echo "FALTA $o"; exit 1; }; done
DEVKITPRO=C:/devkitPro $G -specs=$DKP/libnx/switch.specs $ARCH -Wl,-Map,$N/cttr.map -o $N/cttr.elf $OBJS -L$DKP/portlibs/switch/lib -L$DKP/libnx/lib -lglad -lEGL -lglapi -ldrm_nouveau -lstdc++ -lnx -lm 2>&1 | head -30
[ -f $N/cttr.elf ] || { echo "NO ENLAZA"; exit 1; }
$DKP/tools/bin/nacptool --create "Crash Tag Team Racing (prueba)" "port" "0.1" $N/cttr.nacp >/dev/null
$DKP/tools/bin/elf2nro $N/cttr.elf $N/cttr.nro --nacp=$N/cttr.nacp >/dev/null && ls -la $N/cttr.nro
