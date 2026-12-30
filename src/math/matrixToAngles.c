#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
f32 atan2Approx(f32, f32);
f32 sdkSqrtf(f32);
extern f32 sqrtf(f32);
extern s16 sinTable[];

/* Converts a 3x3 rotation matrix to heading, pitch and bank angles. Pitch is asin of the
   matrix's Y component; heading and bank come from atan2, and bank is 0 at gimbal lock. */
void matrixToAngles(void *matrix, void *angles) {
    f32 oneMinusAbs;
    f32 acosPoly;
    f32 halfPi;
    f32 thirdAngle;
    f32 angle;
    f32 temp;
    f32 secondAngle;
    f32 absY;
    f32 clampedY;
    f32 sqrtTerm;
    f32 signedAngle;
    f32 limitHi;
    f32 limitLo;
    s32 negative;

    clampedY = *(f32 *)((char *)matrix + 8);
    limitHi = *(f32 *)0x13A4DC;
    if (limitHi < clampedY) {
        clampedY = limitHi;
    }
    limitLo = *(f32 *)0x13A4E0;
    if (clampedY < limitLo) {
        clampedY = limitLo;
    }
    absY = -clampedY;
    if (limitHi < absY) {
        absY = limitHi;
    }
    if (absY < limitLo) {
        absY = limitLo;
    }
    negative = 0;
    if (absY < 0.0f) {
        negative = 1;
        absY = -absY;
    }
    oneMinusAbs = limitHi - absY;
    acosPoly = (((((((absY * *(f32 *)0x13A4E4) + *(f32 *)0x13A4E8) * absY - *(f32 *)0x13A4EC) * absY + *(f32 *)0x13A4F0) * absY - *(f32 *)0x13A4F4) * absY) + *(f32 *)0x13A4F8);
    if (oneMinusAbs <= 0.0f) {
        sqrtTerm = 0.0f;
    } else {
        sqrtTerm = sqrtf(oneMinusAbs);
    }
    halfPi = *(f32 *)0x13A4FC;
    angle = halfPi - (sqrtTerm * acosPoly);
    if (negative != 0) {
        angle = -angle;
    }
    signedAngle = angle;
    temp = (f32) sinTable[(s32) ((signedAngle + halfPi) * *(f32 *)0x13A500) & 0xFFF] * *(f32 *)0x13A504;
    if ((0.0f < temp) || (temp < 0.0f)) {
        secondAngle = atan2Approx(*(f32 *)((char *)matrix + 0x18), *(f32 *)((char *)matrix + 0x28));
        thirdAngle = atan2Approx(*(f32 *)((char *)matrix + 0x4), *(f32 *)((char *)matrix));
    } else {
        secondAngle = atan2Approx(-*(f32 *)((char *)matrix + 0x24), *(f32 *)((char *)matrix + 0x14));
        thirdAngle = 0.0f;
    }
    *(f32 *)angles = secondAngle;
    *(f32 *)((char *)angles + 0x4) = signedAngle;
    *(f32 *)((char *)angles + 0x8) = thirdAngle;
}

