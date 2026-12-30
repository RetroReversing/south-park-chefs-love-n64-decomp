#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8010B2D4 in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

f32 sdkSqrtf(f32); /* matched callee */
f32 atan2Approx(f32, f32);                        /* extern */

f32 sqrtf(f32);
/* Converts the vector vec (x at 0, y at 4, z at 8) into a pitch angle (pitchOut) and a negated yaw angle (yawOut), using the horizontal length of x and z. */ void vectorToAngles(void *vec, f32 *pitchOut, f32 *yawOut) {
    f32 temp_fv0;
    f32 len;
    f32 temp_fv1;
    f32 lenSq;
    f32 horizLen;
    f32 lenSqSum;

    temp_fv1 = M2C_FIELD(vec, f32 *, 0);
    temp_fv0 = M2C_FIELD(vec, f32 *, 8);
    lenSqSum = (temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0);
    lenSq = lenSqSum;
    if (lenSq <= 0.0f) {
        horizLen = 0.0f;
    } else {
        len = sqrtf(lenSq);
        horizLen = len;
    }
    *yawOut = atan2Approx(M2C_FIELD(vec, f32 *, 0), M2C_FIELD(vec, f32 *, 8));
    *pitchOut = atan2Approx(M2C_FIELD(vec, f32 *, 4), horizLen);
    *yawOut = -*yawOut;
}

