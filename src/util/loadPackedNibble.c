#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern u32 packedRecordIndex;
extern s32 gPackedNibbleIndex;
extern s32 gPackedNibbleData;
extern u32 gPackedNibbleValue;

/* Reads the 4-bit entry at gPackedNibbleIndex from the packed table. Even entries use the high nibble of their byte, odd entries the low nibble. Also copies the result to packedRecordIndex. */
void loadPackedNibble(void) {
    gPackedNibbleValue = (gPackedNibbleIndex & 1) ? *(u8 *)(gPackedNibbleData + ((s32) gPackedNibbleIndex >> 1)) & 0xF : *(u8 *)(gPackedNibbleData + ((s32) gPackedNibbleIndex >> 1)) >> 4;
    packedRecordIndex = gPackedNibbleValue;
}
