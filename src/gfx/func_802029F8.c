#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_800B6024 in WWF: Attitude (matched), with its names changed by decompdecomp */
/* identical to func_80209A44 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

/* Intersects rect with clip in place, widening any empty axis to one unit; returns 1 if the intersection was non-empty. */ s32 func_802029F8(void *rect, void *clip) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 right;
    s32 top;
    s32 valid;
    s32 left;
    s32 bottom;

    do { left = M2C_FIELD(rect, s32 *, 0); } while (0);
    temp_a2 = M2C_FIELD(clip, s32 *, 0);
    valid = 1;
    if (left < temp_a2) {
        left = temp_a2;
    }
    right = M2C_FIELD(rect, s32 *, 4);
    M2C_FIELD(rect, s32 *, 0) = left;
    temp_v1 = M2C_FIELD(clip, s32 *, 4);
    if (temp_v1 < right) {
        right = temp_v1;
    }
    top = M2C_FIELD(rect, s32 *, 8);
    M2C_FIELD(rect, s32 *, 4) = right;
    temp_v1_2 = M2C_FIELD(clip, s32 *, 8);
    if (top < temp_v1_2) {
        top = temp_v1_2;
    }
    bottom = M2C_FIELD(rect, s32 *, 0xC);
    M2C_FIELD(rect, s32 *, 8) = top;
    temp_a1 = M2C_FIELD(clip, s32 *, 0xC);
    if (temp_a1 < bottom) {
        bottom = temp_a1;
    }
    M2C_FIELD(rect, s32 *, 0xC) = bottom;
    temp_v1_3 = M2C_FIELD(rect, s32 *, 0) + 1;
    if (M2C_FIELD(rect, s32 *, 4) < temp_v1_3) {
        M2C_FIELD(rect, s32 *, 4) = temp_v1_3;
        valid = 0;
    }
    temp_v1_4 = M2C_FIELD(rect, s32 *, 8) + 1;
    if (M2C_FIELD(rect, s32 *, 0xC) < temp_v1_4) {
        M2C_FIELD(rect, s32 *, 0xC) = temp_v1_4;
        valid = 0;
    }
    return valid;
}

