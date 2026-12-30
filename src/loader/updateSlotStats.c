#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
extern M2C_UNK blockTemplate;

/* Scans the 64 slots of blockTemplate (16 bytes apart): stores the highest and lowest use count in the table header, bumps each count, then copies a field of the block at +0x12C0 into +0x24. */
void updateSlotStats(void) {
    M2C_UNK *slot;
    s32 i;
    u32 count;
    u32 maxCount;
    u32 minCount;

    maxCount = 0;
    minCount = 0x80000000;
    i = 0;
    slot = &blockTemplate;
    __repair_rows: {
        count = M2C_FIELD(slot, u32 *, 0x834);
        if (maxCount < count) {
            maxCount = count;
        }
        if (count < minCount) {
            minCount = count;
        }
        M2C_FIELD(slot, u32 *, 0x834) = (u32) (count + 1);
        i += 1;
        slot = (M2C_UNK *)((s8 *)slot + 0x10);
    }
    if (i < 0x40) goto __repair_rows;
    {
        M2C_UNK *base = &blockTemplate;
        M2C_FIELD(base, u32 *, 0x1C) = maxCount;
        M2C_FIELD(base, u32 *, 0x20) = minCount;
    }
    {
        M2C_UNK *base = &blockTemplate;
        void *p = M2C_FIELD(base, void **, 0x12C0);
        M2C_FIELD(base, s32 *, 0x24) = (s32) M2C_FIELD(p, s32 *, 0xC);
    }
}

