#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to storeBytes in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
void piWaitIdleStoreWord(s32 *, s32);
void storeByteRmw(s32, u8);

/* Copies count bytes from src to dest: single bytes up to a word boundary, then whole big-endian words. */ /* Copies count bytes from bytes to addr, storing single bytes up to a word boundary and then whole words. */ void func_801090E4(u32 dest, u8 *src, u32 remaining) {
    while (remaining != 0 && (dest & 3) != 0) {
        storeByteRmw(dest++, *src++);
        remaining--;
    }
    while (remaining >= 4) {
        piWaitIdleStoreWord((s32 *) dest, (src[0] << 24) | (src[1] << 16) | (src[2] << 8) | src[3]);
        dest += 4;
        src += 4;
        remaining -= 4;
    }
    while (remaining != 0) {
        storeByteRmw(dest++, *src++);
        remaining--;
    }
}

