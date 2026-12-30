#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
/* Copies 128 float pairs into dst: the first float of each pair straight across, the second taken from src's table read backwards. */ void copyFloatPairTable(s32 dst, s32 src) {
    s16 i;

    i = 0;
    while (i < 0x80) {
        *(f32 *)((i * 8) + dst) = *(f32 *)((i * 8) + src);
        *(f32 *)((i * 8) + dst + 4) = *(f32 *)(((0xFF - (i * 2)) * 4) + src);
        i = (u16) i + 1;
    }
}

