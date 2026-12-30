#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { s32 w[4]; } words4;
f64 scaleByPow2(f64 base, s32 exponent);
f64 normalizeRatio(f64 value, s32 *exponentOut);
extern u8 expCoeffs[];

/* Per-step ratio from base to target over steps: returns the integer part of the
 * fixed-point result and writes its 16-bit fraction to fracOut. */
s16 computeRatioStep(f64 base, f64 target, s32 steps, u16 *fracOut) {
    f64 coeffs[8];
    s32 expOut;
    f64 minValue = *(f64 *) 0x13B048;
    f64 stepRatio = minValue / (f64) steps;
    s32 exponent;
    s32 bit;
    s32 intPart;
    f64 valueDelta;
    f64 logBase;
    f64 accum;
    f64 base2;
    f64 powered;
    f64 fracPart;
    words4 *src;
    words4 *dst;
    words4 *end;

    if (steps == 0) {
        if (base <= target) {
            *fracOut = 0xFFFF;
            return 0x7FFF;
        }
        *fracOut = 0;
        return 0;
    }
    if (target < minValue) {
        target = minValue;
    }
    if (base <= 0.0) {
        base = minValue;
    }
    dst = (words4 *) coeffs;
    src = (words4 *) expCoeffs;
    end = (words4 *) (expCoeffs + 0x40);
    do {
        *dst = *src;
        dst++;
        src++;
    } while (src != end);

    exponent = (s32) scaleByPow2(stepRatio, 0x1E);
    valueDelta = (coeffs[(s32) scaleByPow2(normalizeRatio(target / base, &expOut), 4) - 8] + (f64) expOut) * *(f64 *) 0x13B050;
    logBase = *(f64 *) 0x13B058;
    valueDelta = valueDelta / scaleByPow2(logBase, 0x1E);
    accum = logBase;
    base2 = valueDelta + accum;
    if (exponent != 0) {
        bit = exponent & 1;
        do {
            if (bit != 0) {
                accum = accum * base2;
            }
            exponent >>= 1;
            base2 = base2 * base2;
            bit = exponent & 1;
        } while (exponent != 0);
    }
    powered = accum * accum;
    powered = powered * powered;
    powered = powered * powered;
    intPart = (s32) powered;
    fracPart = (f64) (f32) (s16) intPart;
    fracPart = powered - fracPart;
    *fracOut = (u16) (s32) (fracPart * *(f64 *) 0x13B060);
    return (s16) intPart;
}

