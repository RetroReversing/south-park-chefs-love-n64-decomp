#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
typedef unsigned int u32;
typedef int s32;
/* Returns 1 when the audio interface status register (AI_STATUS, 0xA450000C) has bit 31 set, which is the AI full flag: the DMA FIFO cannot take another transfer. */ s32 audioDmaFifoFull(void) {
    u32 status = *(volatile u32 *)0xA450000C;
    if (status & 0x80000000) {
        return 1;
    }
    return 0;
}

