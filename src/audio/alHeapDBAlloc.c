#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80296D60 in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80109E40 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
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
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

/* Bump-allocates count * elemSize bytes (rounded up to 16) from the heap's cursor at +4, if they fit before the end at +0 + +8. Returns the start of the block, or 0 when it does not fit. */ u32 alHeapDBAlloc(s32 arg0, s32 arg1, void *heap, s32 count, s32 elemSize) {
    u32 allocStart;
    u32 allocEnd;
    u32 result;

    allocStart = M2C_FIELD(heap, u32 *, 4);
    allocEnd = allocStart + (((count * elemSize) + 0xF) & ~0xF);
    result = 0;
    if ((u32) (M2C_FIELD(heap, s32 *, 0) + M2C_FIELD(heap, s32 *, 8)) >= allocEnd) {
        result = allocStart;
        M2C_FIELD(heap, u32 *, 4) = allocEnd;
    }
    return result;
}

