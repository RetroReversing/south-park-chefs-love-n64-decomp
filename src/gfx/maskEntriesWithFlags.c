#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
/* Returns a bitmask with bit i set for each entry whose flag word shares a bit with the given flags. */ u64 maskEntriesWithFlags(u8 *owner, s32 flags) {
    s32 i;
    s32 count;
    u64 matched;
    u8 *entry;

    matched = 0;
    for (i = 0; i < (count = *(s16 *)(owner + 0x42)); i++) {
        entry = *(u8 **)(owner + 0x30) + i * 0x3C;
        if (*(u16 *)(entry + 0x10) & flags) {
            matched |= (u64)1 << i;
        }
    }
    return matched;
}
