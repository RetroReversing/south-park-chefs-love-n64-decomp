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

/* Copies three 3-float vectors out of a record: src+0x00 to first, src+0x10 to second, src+0x20 to third. */ void unpackThreeVec3(void *src, void *first, void *second, void *third) {
    M2C_FIELD(first, f32 *, 0) = (f32) M2C_FIELD(src, f32 *, 0);
    M2C_FIELD(first, f32 *, 4) = (f32) M2C_FIELD(src, f32 *, 4);
    M2C_FIELD(first, f32 *, 8) = (f32) M2C_FIELD(src, f32 *, 8);
    M2C_FIELD(second, f32 *, 0) = (f32) M2C_FIELD(src, f32 *, 0x10);
    M2C_FIELD(second, f32 *, 4) = (f32) M2C_FIELD(src, f32 *, 0x14);
    M2C_FIELD(second, f32 *, 8) = (f32) M2C_FIELD(src, f32 *, 0x18);
    M2C_FIELD(third, f32 *, 0) = (f32) M2C_FIELD(src, f32 *, 0x20);
    M2C_FIELD(third, f32 *, 4) = (f32) M2C_FIELD(src, f32 *, 0x24);
    M2C_FIELD(third, f32 *, 8) = (f32) M2C_FIELD(src, f32 *, 0x28);
}

