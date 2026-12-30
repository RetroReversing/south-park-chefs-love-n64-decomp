#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80107A90 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
f32 atan2Approx(f32, f32); f32 fastCos(f32); f32 approxAsinf(f32); void angleSinCos(f32, f32 *, f32 *);
/* Rebuilds the rotation from the three angles at attitude, then writes back its normalized pitch, roll and yaw. */
void attitudeNormalize(void *attitude) {
    f32 angX[2], angY[2], angZ[2];
    f32 t0, t1, t2, t3;
    f32 sinUpper, sinLower, pitch, cosPitch, yaw;
    f32 roll, sinPitch;

    angleSinCos(M2C_FIELD(attitude, f32 *, 0), angX, &angX[1]);
    angleSinCos(M2C_FIELD(attitude, f32 *, 4), angY, &angY[1]);
    angleSinCos(M2C_FIELD(attitude, f32 *, 8), angZ, &angZ[1]);
    sinPitch = (angX[1] * angZ[0] * angY[0]) - (angX[0] * angZ[1]);
    sinUpper = *(f32 *)0x13A260;
    if (sinUpper < sinPitch) { sinPitch = sinUpper; }
    sinLower = *(f32 *)0x13A264;
    if (sinPitch < sinLower) { sinPitch = sinLower; }
    pitch = approxAsinf(-sinPitch);
    cosPitch = fastCos(pitch);
    if ((*(f32 *)0x13A268 < cosPitch) || (cosPitch < *(f32 *)0x13A26C)) {
        t1 = angX[1] * angZ[1];
        t0 = angX[0] * angZ[0];
        t2 = angY[1] * angZ[0];
        t3 = (t0 * angY[0]) + t1;
        sinPitch = t1 * angY[0];
        roll = atan2Approx(sinPitch + t0, angX[1] * angY[1]);
        yaw = atan2Approx(t2, t3);
    } else {
        roll = 0.0f;
        yaw = atan2Approx(-angY[0], angY[1] * angZ[1]);
    }
    M2C_FIELD(attitude, f32 *, 0) = pitch;
    M2C_FIELD(attitude, f32 *, 4) = roll;
    M2C_FIELD(attitude, f32 *, 8) = yaw;
}
