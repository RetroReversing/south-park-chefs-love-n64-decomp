#include "common.h"

/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 overlayActive;

/* Marks no overlay as active; called when the resource table is shut down. */ void clearOverlayActive(void) {
    overlayActive = 0;
}
