#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 spDmaIsBusy();                                /* extern */

/* Waits until the RSP DMA engine is idle (spDmaIsBusy), then stores value into the register at reg. */ void spDmaWaitIdleStore(s32 *reg, s32 value) {
    do {

    } while (spDmaIsBusy() != 0);
    *reg = value;
}

