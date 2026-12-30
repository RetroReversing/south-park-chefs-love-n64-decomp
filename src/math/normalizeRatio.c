#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
/* Splits value into a signed mantissa in [0.5, 1) and a power-of-two exponent written to exponentOut (like frexp). */ f64 normalizeRatio(f64 value, s32 *exponentOut) {
    f64 mantissa;
    f64 one;
    f64 half;
    f64 minMantissa;

    *exponentOut = 0;
    if (value == 0.0) {
        return value;
    }
    one = *(f64 *)0x13AFF0;
    mantissa = fabs(value);
    if (one <= mantissa) {
        half = *(f64 *)0x13AFF8;
        do {
            mantissa *= half;
            *exponentOut += 1;
        } while (one <= mantissa);
    }
    minMantissa = *(f64 *)0x13B000;
    if (mantissa < minMantissa) {
        do {
            mantissa = mantissa + mantissa;
            *exponentOut -= 1;
        } while (mantissa < minMantissa);
    }
    if (!(value > 0.0)) {
        mantissa = -mantissa;
    }
    return mantissa;
}
