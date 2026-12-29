#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern s32 packedRecordIndex;
extern s32 gPackedNibbleIndex;
extern s32 gPackedNibbleValue;

/* Copies gPackedNibbleIndex into gPackedNibbleValue and packedRecordIndex. */
void func_80101A9C(void) {
    gPackedNibbleValue = gPackedNibbleIndex;
    packedRecordIndex = gPackedNibbleIndex;
}
