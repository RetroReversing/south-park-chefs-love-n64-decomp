#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_800B9E0C in WWF: Attitude (matched), with its names changed by decompdecomp */
/* identical to func_80205E54 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

extern void *gResourceTable;

/* Returns the id of the resource entry fromEnd places before the last one in gResourceTable, or -1 if there is none. */ s32 getResourceIdFromEnd(s32 fromEnd) {
    s32 lastIndex;
    s32 index;

    lastIndex = (M2C_FIELD(gResourceTable, s32 *, 4) - 1);
    index = lastIndex - (fromEnd);
    if (index >= 0) {
        return M2C_FIELD(((index * 0x1C) + M2C_FIELD(gResourceTable, s32 *, 0xC)), s32 *, 4);
    }
    return -1;
}

