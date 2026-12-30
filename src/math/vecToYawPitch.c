#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80135764 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010B220 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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
/* Converts a 3D vector into a yaw angle (around Y) and a pitch angle, using the horizontal length for the pitch. */ void vecToYawPitch(void *vec, f32 *pitchOut, f32 *yawOut) {
    f32 vz;
    f32 temp_fv0_2;
    f32 vx;
    f32 temp_fv1_2;
    f32 horizLen;
    f32 horizSq;

    vx = M2C_FIELD(vec, f32 *, 0);
    vz = M2C_FIELD(vec, f32 *, 8);
    horizSq = (vx * vx) + (vz * vz);
    temp_fv1_2 = horizSq;
    if (temp_fv1_2 <= 0.0f) {
        horizLen = 0.0f;
    } else {
        temp_fv0_2 = sqrtf(temp_fv1_2);
        horizLen = temp_fv0_2;
    }
    *yawOut = atan2Approx(M2C_FIELD(vec, f32 *, 0), M2C_FIELD(vec, f32 *, 8));
    *pitchOut = -atan2Approx(M2C_FIELD(vec, f32 *, 4), horizLen);
}

