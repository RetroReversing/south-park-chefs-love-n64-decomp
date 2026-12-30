#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern u8 packedRecordIndex[];
extern s32 packedRecordTable;
extern s32 packedRecordValue;

/* Reads the u16 entry at index (the first word of packedRecordIndex) from packedRecordTable into packedRecordValue. */ void readPackedRecordEntry(void) {
    s32 temp;
    u16 *temp2;
    temp = *(s32 *) packedRecordIndex;
    temp2 = (u16 *)packedRecordTable;
    packedRecordValue = (s32) temp2[temp];
}

