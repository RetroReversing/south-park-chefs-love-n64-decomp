#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x10];
    u16 flags;
    char pad12[0x2A];
} FlagTableEntry;

typedef struct {
    char pad0[0x30];
    FlagTableEntry *entries;
    char pad34[0xE];
    s16 count;
} FlagTable;

/* Sets flag bit flagBit in each entry of table when the matching bit of bits is 1, and clears it when that bit is 0. Entry i uses bit i of bits. */
void setEntryFlagBits(FlagTable *table, s32 flagBit, u64 bits) {
    s32 i = 0;

    if (table->count > 0) {
        do {
            if (bits & 1ULL) {
                table->entries[i].flags |= (1 << flagBit);
            } else {
                table->entries[i].flags &= ~(1 << flagBit);
            }
            bits >>= 1;
            i++;
        } while (i < table->count);
    }
}

