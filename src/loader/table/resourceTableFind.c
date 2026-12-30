#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_800B9FB0 in WWF: Attitude (matched), with its names changed by decompdecomp */
/* identical to func_80205CEC in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

extern s32 gResourceTable;

/* Scans the 64 resource table entries (0x14 bytes each, from +0x1C) for key id; returns the entry's value at +0x10, or 0 if not found. */ s32 resourceTableFind(s32 id) {
    s32 index;
    u8 *entry;

    index = 0;
    entry = gResourceTable + 0x1C;
loop_1:
    index += 1;
    if (M2C_FIELD(entry, s32 *, 0) == id) {
        return M2C_FIELD(entry, s32 *, 0x10);
    }
    entry += 0x14;
    if (index >= 0x40) {
        return 0;
    }
    do { goto loop_1; } while (0);
}

