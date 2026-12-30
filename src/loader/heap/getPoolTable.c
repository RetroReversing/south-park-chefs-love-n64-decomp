#include "common.h"

/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 poolTable;

/* Returns the pool table used by the screen grid setup. */ s32 getPoolTable(void) {
    return poolTable;
}
