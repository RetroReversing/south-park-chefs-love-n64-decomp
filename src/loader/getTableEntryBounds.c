#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801402B4 in All-Star Baseball 20 (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #73014445140 in project #17; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

/* Returns the start offset of entry index in a table of offsets (the header's first word points at the offsets) and stores its length, the gap to the next offset, in *length. */ s32 getTableEntryBounds(s32 *table, s32 index, s32 *length) {
    void *entry;

    entry = (void *)((index * 4)); entry = (void *)((char *)entry + (s32)((*table + 4)));
    *length = M2C_FIELD(entry, s32 *, 4) - M2C_FIELD(entry, s32 *, 0);
    return M2C_FIELD(entry, s32 *, 0);
}

