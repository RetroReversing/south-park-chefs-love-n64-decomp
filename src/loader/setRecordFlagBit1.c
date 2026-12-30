#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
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

/* Sets or clears bit 0x0001 of the 16-bit flags at +0x12 in a record, depending on enable. */ void setRecordFlagBit1(void *record, s32 enable) {
    if (enable != 0) {
        M2C_FIELD(record, u16 *, 0x12) = (u16) (M2C_FIELD(record, u16 *, 0x12) | 1);
        return;
    }
    M2C_FIELD(record, u16 *, 0x12) = (u16) (M2C_FIELD(record, u16 *, 0x12) & 0xFFFE);
}
