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

typedef struct SpanObj {
    u8 pad0[0x118];
    s32 spanA0;         /* 0x118 */
    s32 spanA1;         /* 0x11C */
    s32 spanB0;         /* 0x120 */
    s32 spanB1;         /* 0x124 */
    u8 pad128[0x4];
    f32 phase;          /* 0x12C: input to angleTan */
} SpanObj;

f32 approxArctan(f32);
f32 angleTan(f32);

/* Writes twice the arctangent of a slope to *out. The slope is the span ratio (spanB1 - spanA1) / (spanB0 - spanA0), scaled by angleTan of the object's phase. */
void spanSlopeAngle(SpanObj *obj, f32 *out) {
    *out = 2.0f * approxArctan((angleTan(obj->phase * *(f32 *)0x13AEBC) * (f32) (obj->spanB1 - obj->spanA1)) / (f32) (obj->spanB0 - obj->spanA0));
}

