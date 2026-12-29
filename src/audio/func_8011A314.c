#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp32, tried by autopilot */
/* Scales value by rate^(units / 8), where rate is a 16.16 fixed-point number (rateInt, rateFrac), computed by binary exponentiation. */ f32 func_8011A314(f32 value, s32 units, s32 rateInt, s32 rateFrac) {
    f32 result;
    f32 base;
    s32 exponent;
    s32 bit;
    s32 bitCount;

    exponent = units >> 3;
    bitCount = 0;
    if (exponent == 0) {
        return value;
    }
    result = *(f32 *)0x13B06C;
    base = ((f32) (rateInt << 0x10) + (f32) (rateFrac & 0xFFFF)) * *(f32 *)0x13B068;
loop_3:
    bit = exponent & 1;
    exponent = exponent >> 1;
    if (bit != 0) {
        result *= base;
    }
    bitCount += 1;
    if (exponent != 0) {
        base *= base;
        bit = exponent & 1;
        if (bitCount < 0x20) {
            goto loop_3;
        }
    }
    return value * result;
}

