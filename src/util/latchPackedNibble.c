#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 packedRecordIndex;
extern s32 gPackedNibbleIndex;
extern s32 gPackedNibbleValue;

/* Copies gPackedNibbleIndex into gPackedNibbleValue and packedRecordIndex. */ void latchPackedNibble(void) {
    gPackedNibbleValue = gPackedNibbleIndex;
    packedRecordIndex = gPackedNibbleIndex;
}

