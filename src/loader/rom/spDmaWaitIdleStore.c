#include "common_local_source_1073741824004.h"

/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 spDmaIsBusy();                                /* extern */

/* Waits until the RSP DMA engine is idle (spDmaIsBusy), then stores value into the register at reg. */ void spDmaWaitIdleStore(s32 *reg, s32 value) {
    do {

    } while (spDmaIsBusy() != 0);
    *reg = value;
}
