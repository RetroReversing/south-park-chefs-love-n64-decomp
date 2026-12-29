#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
s32 readRomByteAt(s32);
void storeByteRmw(s32, s32);

/* Copies count bytes from cartridge ROM address romAddr to RAM address dst, one byte at a time. */
void func_80109424(s32 dst, s32 romAddr, s32 count) {
    s32 remaining = count - 1;
    if (count != 0) {
        do {
            storeByteRmw(dst++, readRomByteAt(romAddr++) & 0xFF);
            do { remaining--; } while (0);
        } while (remaining != -1);
    }
}

