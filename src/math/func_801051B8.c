#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
/* Approximates atan(x) for any x: reduces |x| with atan(x) = pi/4 + atan((|x|-1)/(|x|+1)) and fits that remainder with a polynomial. */ f32 func_801051B8(f32 x) {
    f32 t2;
    f32 t;
    f32 one;
    f32 result;
    f32 absX;

    absX = x;
    if (x < 0.0f) {
        absX = -x;
    }
    one = *(f32 *)0x13A5F0;
    t = (absX - one) / (absX + one);
    t2 = t * t;
    result = (((((((((((((((t2 * *(f32 *)0x13A5F4) + *(f32 *)0x13A5F8) * t2) - *(f32 *)0x13A5FC) * t2) + *(f32 *)0x13A600) * t2) - *(f32 *)0x13A604) * t2) + *(f32 *)0x13A608) * t2) - *(f32 *)0x13A60C) * t2) + *(f32 *)0x13A610) * t) + *(f32 *)0x13A614;
    if (x < 0.0f) {
        result = -result;
    }
    return result;
}

