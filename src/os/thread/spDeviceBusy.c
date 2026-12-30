#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* Returns nonzero while the RSP DMA or IO busy/full bits in SP_STATUS (0x1C) are set. */
s32 spDeviceBusy(void) {
    return (*(volatile s32 *)0xA4040010 & 0x1C) != 0;
}
