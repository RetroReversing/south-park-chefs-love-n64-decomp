#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
f64 fmodDouble(f64, f64);                        /* extern */

/* Wraps an angle in radians into the range [0, 2*pi), using fmod for values far outside it. */ f32 func_801054B4(f32 angle) {
    float lower;
    f32 twoPi;
    f32 value;

    value = angle;
    if ((*(f32 *)0x13A660 < value) || (value < *(f32 *)0x13A664)) {
        value = (f32) fmodDouble((f64) value, *(f64 *)0x13A668);
    }
    twoPi = *(f32 *)0x13A670;
    if (twoPi < value) {
        do {
            value -= twoPi;
        } while (twoPi < value);
    }
    do { do { lower = 0.0f; } while (0); } while (0);
    if (value < lower) {
        do {
            value += *(f32 *)0x13A674;
        } while (value < 0.0f);
    }
    return value;
}

