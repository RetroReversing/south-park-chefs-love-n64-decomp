#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to romCopyWords in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
/* Copies size bytes (a multiple of 4) from cartridge address romAddr into RAM at dest, one word at a time, waiting for the PI to go idle before each read. */ void func_8030041C(u32 romAddr, s32 *dest, u32 size) {
    s32 *src = (s32 *)(0xB0000000u | romAddr);
    vu32 *status;
    s32 i;

    status = (vu32 *)0xA4600010;
    i = size >> 2;
    while (i-- != 0) {
        do { } while (*status & 3);
        *dest++ = *src++;
    }
}

