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

/* Copies four words from an object's fields at +0x118, +0x11C, +0x120 and +0x124 to the four output pointers. */ void getObjectExtents(void *obj, s32 *outV118, s32 *outV11C, s32 *outV120, s32 *outV124) {
    *outV118 = M2C_FIELD(obj, s32 *, 0x118);
    *outV11C = M2C_FIELD(obj, s32 *, 0x11C);
    *outV124 = M2C_FIELD(obj, s32 *, 0x124);
    *outV120 = M2C_FIELD(obj, s32 *, 0x120);
}

