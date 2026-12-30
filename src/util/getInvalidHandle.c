#include "common.h"

/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 gInvalidHandle;

/* Returns the -1 sentinel meaning "no handle". */ s32 getInvalidHandle(void) {
    return gInvalidHandle;
}
