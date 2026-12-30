#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern f32 atan2Approx(f32, f32);
extern f32 sdkSqrtf(f32);
extern f32 sqrtf(f32);
extern s16 sinTable[];

/* Extracts Euler angles from a row-major 4x4 rotation matrix into angles[0..2], using a polynomial acos and atan2Approx. */ void matrixToEulerAngles(void *matrix, void *angles) {
    f32 oneMinusAbs;
    f32 acosPoly;
    f32 kPi;
    f32 thirdAngle;
    f32 angle;
f32 __repair_temp_fv0_1;
    f32 sinValue;
    f32 absY;
    f32 atanY;
    f32 atanX;
    f32 secondAngle;
    f32 clampedY;
    f32 sqrtTerm;
    f32 signedAngle;
    f32 limitHi;
    f32 limitLo;
    s32 negative;

    clampedY = *(f32 *)((char *)matrix + 0x24);
    limitHi = *(f32 *)0x13A4AC;
    if (limitHi < clampedY) {
        clampedY = limitHi;
    }
    limitLo = *(f32 *)0x13A4B0;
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
    acosPoly = (((((((absY * *(f32 *)0x13A4B4) + *(f32 *)0x13A4B8) * absY - *(f32 *)0x13A4BC) * absY + *(f32 *)0x13A4C0) * absY - *(f32 *)0x13A4C4) * absY) + *(f32 *)0x13A4C8);
    if (oneMinusAbs <= 0.0f) {
        sqrtTerm = 0.0f;
    } else {
        sqrtTerm = sqrtf(oneMinusAbs);
    }
    kPi = *(f32 *)0x13A4CC;
    angle = kPi - (sqrtTerm * acosPoly);
    if (negative != 0) {
        angle = -angle;
    }
    signedAngle = angle;
    __repair_temp_fv0_1 = (f32) sinTable[(s32) ((signedAngle + kPi) * *(f32 *)0x13A4D0) & 0xFFF] * *(f32 *)0x13A4D4;
    sinValue = *(f32 *)0x13A4D8;
    if ((sinValue < __repair_temp_fv0_1) || (__repair_temp_fv0_1 < sinValue)) {
        secondAngle = atan2Approx(*(f32 *)((char *)matrix + 0x20), *(f32 *)((char *)matrix + 0x28));
        atanY = *(f32 *)((char *)matrix + 0x4);
        atanX = *(f32 *)((char *)matrix + 0x14);
    } else {
        atanY = *(f32 *)((char *)matrix + 0x8);
        atanX = *(f32 *)matrix;
        secondAngle = 0.0f;
    }
    thirdAngle = atan2Approx(atanY, atanX);
    *(f32 *)angles = signedAngle;
    *(f32 *)((char *)angles + 0x4) = secondAngle;
    *(f32 *)((char *)angles + 0x8) = thirdAngle;
}

