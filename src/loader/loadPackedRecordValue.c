#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 packedRecordIndex;
extern s32 packedRecordTable;
extern s32 packedRecordValue;

/* Loads the s32 at table[index] (index scaled by 4) into packedRecordValue. */ void loadPackedRecordValue(void) {
    s32 temp;
    temp = packedRecordIndex * 4;
    packedRecordValue = *(s32 *)(temp + packedRecordTable);
}

