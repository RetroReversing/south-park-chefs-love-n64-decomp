#include "common.h"

/* Returns nonzero while the RSP DMA or IO busy/full bits in SP_STATUS (0x1C) are set. */
s32 spDeviceBusy(void) {
    return (*(volatile s32 *)0xA4040010 & 0x1C) != 0;
}
