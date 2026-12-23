S=/c/Users/mortal/AppData/Local/Temp/claude/aea2d7695cf626cc/315d55ec-b9ee-4ec1-bf86-f13d8afc731e/scratchpad
cd $S/full; G=/c/devkitPro/devkitA64/bin/aarch64-none-elf-gcc
ls p*.c disp.c | xargs -P 6 -I{} sh -c "$G -march=armv8-a+crc+crypto -mtune=cortex-a57 -mtp=soft -fPIE -O2 -ffp-contract=off -fno-strict-aliasing -w -DBOOT -c {} -o $S/nx/obj/\$(basename {} .c).o 2>&1 | head -3"
ls $S/nx/obj/*.o | wc -l
