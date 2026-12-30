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

/* Stores six parameters into a gfx record: three words at +0, +4 and +8, two floats at +0xC and +0x10, and a word at +0x14. Meanings of the fields are not yet known. */ void setGfxRecordParams(void *record, s32 word0, s32 word1, s32 word2, f32 scale0, f32 scale1, s32 word5) {
    M2C_FIELD(record, s32 *, 0) = word0;
    M2C_FIELD(record, s32 *, 4) = word1;
    M2C_FIELD(record, s32 *, 8) = word2;
    M2C_FIELD(record, f32 *, 0xC) = scale0;
    M2C_FIELD(record, f32 *, 0x10) = scale1;
    M2C_FIELD(record, s32 *, 0x14) = word5;
}

