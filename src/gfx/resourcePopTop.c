#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_802057A8 in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK releaseResourceRef(s16);                         /* extern */
M2C_UNK resourceFlushPending(s32);                         /* extern */
M2C_UNK freeAllocSlot(s32);                         /* extern */
extern void *gResourceTable;

/* Pops the top entry of gResourceTable: releases its resource if it is loaded, clears its slot, decrements the entry count and lowers the low-water mark at offset 8. */ void resourcePopTop(void) {
    s32 newCount;
    void *topEntry;
    void *table;

    topEntry = (M2C_FIELD(gResourceTable, s32 *, 4) * 0x1C) + M2C_FIELD(gResourceTable, s32 *, 0xC);
    if (M2C_FIELD(topEntry, s32 *, 0) != 0) {
        resourceFlushPending(M2C_FIELD(topEntry, s32 *, -0x18));
        freeAllocSlot(M2C_FIELD(gResourceTable, s32 *, 0xC) + (M2C_FIELD(gResourceTable, s32 *, 4) * 0x1C) + 0xC);
        releaseResourceRef(M2C_FIELD(*(s32 *)((M2C_FIELD(gResourceTable, s32 *, 4) * 0x1C) + M2C_FIELD(gResourceTable, s32 *, 0xC)), s16 *, 0xC));
    }
    table = gResourceTable;
    *(s32 *)((M2C_FIELD(table, s32 *, 4) * 0x1C) + M2C_FIELD(table, s32 *, 0xC)) = 0;
    M2C_FIELD(((M2C_FIELD(table, s32 *, 4) * 0x1C) + M2C_FIELD(table, s32 *, 0xC)), s32 *, 4) = 0;
    M2C_FIELD(((M2C_FIELD(table, s32 *, 4) * 0x1C) + M2C_FIELD(table, s32 *, 0xC)), s32 *, 8) = 0;
    newCount = M2C_FIELD(table, s32 *, 4) - 1;
    M2C_FIELD(table, s32 *, 4) = newCount;
    if (newCount < M2C_FIELD(table, s32 *, 8)) {
        M2C_FIELD(table, s32 *, 8) = newCount;
    }
}

