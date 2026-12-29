#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
f32 sqrtf(f32);

/* Approximates asin(x) for x clamped to [-1, 1]: pi/2 minus sqrt(1 - |x|) times a polynomial, negated for negative x. */ f32 func_80105288(f32 x) {
    float zero;
    f32 oneMinusAbs;
    f32 poly;
    f32 maxInput;
    f32 minInput;
    f32 clamped;
    f32 result;
    f32 root;
    s32 isNegative;

    clamped = x;
    maxInput = *(f32 *)0x13A618;
    if (maxInput < clamped) {
        clamped = maxInput;
    }
    minInput = *(f32 *)0x13A61C;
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
    poly = (((((((((clamped * *(f32 *)0x13A620) + *(f32 *)0x13A624) * clamped) - *(f32 *)0x13A628) * clamped) + *(f32 *)0x13A62C) * clamped) - *(f32 *)0x13A630) * clamped) + *(f32 *)0x13A634;
    if (oneMinusAbs <= 0.0f) {
        root = 0.0f;
    } else {
        root = sqrtf(oneMinusAbs);
    }
    result = *(f32 *)0x13A638 - (root * poly);
    if (isNegative != 0) {
        result = -result;
    }
    return result;
}

