#include "common.h"

extern s32 packedRecordIndex;
extern s32 gPackedNibbleIndex;
extern s32 gPackedNibbleValue;

/* Copies gPackedNibbleIndex into gPackedNibbleValue and packedRecordIndex. */
void commitPackedNibbleIndex(void) {
    gPackedNibbleValue = gPackedNibbleIndex;
    packedRecordIndex = gPackedNibbleIndex;
}
