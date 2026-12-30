#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 packedRecordIndex;
extern s32 gPackedNibbleIndex;
extern s32 gPackedNibbleValue;
extern s32 gPackedNibbleData;

/* Loads the byte at the current packed-data index and stores it as the current packed value and record index. */ void readPackedByte(void) {
    u8 temp_v1;

    temp_v1 = *(u8 *)(gPackedNibbleData + gPackedNibbleIndex);
    gPackedNibbleValue = (s32) temp_v1;
    packedRecordIndex = (s32) temp_v1;
}

