#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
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

/* Walks the 64 entries of gResourceTable (0x14 bytes each, starting at +0x1C) and stores value at +0x10 of every entry whose id at +0 matches. */ void resourceTableSetValue(s32 id, s32 value) {
    s32 i;
    u8 *entry;

    i = 0;
    entry = gResourceTable + 0x1C;
    do {
        if (M2C_FIELD(entry, s32 *, 0) == id) {
            M2C_FIELD(entry, s32 *, 0x10) = value;
        }
        i += 1;
        entry += 0x14;
    } while (i < 0x40);
}

