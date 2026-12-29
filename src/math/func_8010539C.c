#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
f32 sqrtf(f32);

/* Approximates acos(x) for x clamped to [-1, 1]: sqrt(1 - |x|) times a polynomial, reflected around pi/2 for negative x. */ /* Approximates acos(x) for x clamped to [-1, 1]: sqrt(1 - |x|) times a polynomial, reflected around pi/2 for negative x. */ f32 func_8010539C(f32 x) {
    float zero;
    f32 oneMinusAbs;
    f32 poly;
    f32 maxInput;
    f32 minInput;
    f32 halfPi;
    f32 clamped;
    f32 result;
    f32 root;
    s32 isNegative;

    clamped = x;
    maxInput = *(f32 *)0x13A63C;
    if (maxInput < clamped) {
        clamped = maxInput;
    }
    minInput = *(f32 *)0x13A640;
    if (clamped < minInput) {
        clamped = minInput;
    }
    isNegative = 0;
    do { do { do { zero = 0.0f; } while (0); } while (0); } while (0);
    if (clamped < zero) {
        isNegative = 1;
        clamped = -clamped;
    }
    oneMinusAbs = maxInput - clamped;
    poly = (((((((((clamped * *(f32 *)0x13A644) + *(f32 *)0x13A648) * clamped) - *(f32 *)0x13A64C) * clamped) + *(f32 *)0x13A650) * clamped) - *(f32 *)0x13A654) * clamped) + *(f32 *)0x13A658;
    if (oneMinusAbs <= 0.0f) {
        root = 0.0f;
    } else {
        root = sqrtf(oneMinusAbs);
    }
    halfPi = *(f32 *)0x13A65C;
    result = halfPi - (root * poly);
    if (isNegative != 0) {
        result = -result;
    }
    return halfPi - result;
}

