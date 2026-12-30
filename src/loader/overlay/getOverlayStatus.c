#include "common.h"

/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s16 sOverlayStatus;

/* Returns the 16-bit overlay status word. */ s16 getOverlayStatus(void) {
    return sOverlayStatus;
}
