#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
f64 fmodDouble(f64, f64);                        /* extern */

/* Sine of arg0: reduces the angle to [-pi, pi], then evaluates an odd polynomial, flipping the sign for the second half-cycle. */ f32 func_80102A10(f32 arg0) {
    float zero;
    f32 angleSq;
    f32 wrapPeriod;
    f32 lowerBound;
    f32 upperBound;
    f32 angle;
    f32 result;
    f32 wrapped;
    s32 sign;

    angle = arg0;
    sign = 1;
    wrapped = angle;
    if ((*(f32 *)0x13A2A0 < angle) || (angle < *(f32 *)0x13A2A4)) {
        wrapped = (f32) fmodDouble((f64) angle, *(f64 *)0x13A2A8);
    }
    wrapPeriod = *(f32 *)0x13A2B0;
    if (wrapPeriod < wrapped) {
        do {
            wrapped -= wrapPeriod;
        } while (wrapPeriod < wrapped);
    }
    do { do { zero = 0.0f; } while (0); } while (0);
    if (wrapped < zero) {
        do {
            wrapped += *(f32 *)0x13A2B4;
        } while (wrapped < 0.0f);
    }
    lowerBound = *(f32 *)0x13A2B8;
    if (angle < lowerBound) {
        do {
            angle += *(f32 *)0x13A2BC;
        } while (angle < lowerBound);
    }
    upperBound = *(f32 *)0x13A2C0;
    if (upperBound < angle) {
        do {
            angle -= *(f32 *)0x13A2C4;
        } while (upperBound < angle);
    }
    if (*(f32 *)0x13A2C8 < angle) {
        sign = -1;
        angle -= *(f32 *)0x13A2CC;
    }
    angleSq = angle * angle;
    result = (((((((angleSq * *(f32 *)0x13A2D0) - *(f32 *)0x13A2D4) * angleSq) + *(f32 *)0x13A2D8) * angleSq) - *(f32 *)0x13A2DC) * angleSq * angle) + angle;
    if (sign < 0) {
        result = -result;
    }
    return result;
}

