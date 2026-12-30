#include "common.h"

f64 fmodDouble(f64, f64);

/* Computes sin and cos of an angle in radians with a polynomial, writing them to sinOut and cosOut. */
void angleSinCos(f32 radians, f32 *sinOut, f32 *cosOut) {
    f32 wrappedRadians;
    f32 sinArg;
    f32 sinArgSq;
    f32 cosArgSq;
    f32 period;
    f32 coefA, coefB, coefC, coefD, coefE;

    wrappedRadians = radians;
    if (25.132742f< radians || radians < (-25.132742f)) {
        wrappedRadians = (f32) fmodDouble(radians, 6.2831854820251465);
    }
    period = 6.2831855f;
    while (period < wrappedRadians) {
        wrappedRadians -= period;
    }
    while (wrappedRadians < 0.0f) {
        wrappedRadians += 6.2831855f;
    }
    radians = wrappedRadians;
    while (radians < 0.0f) {
        radians += 6.2831855f;
    }
    while (6.2831855f<= radians) {
        radians -= 6.2831855f;
    }
    if (3.1415927f<= radians) {
        if (4.712389f<= radians) {
            radians -= 4.712389f;
            sinArg = radians - 1.5707964f;
        } else {
            radians -= 3.1415927f;
            sinArg = -radians;
            radians -= 1.5707964f;
        }
    } else {
        cosArgSq = 1.5707964f;
        sinArg = radians;
        if (cosArgSq <= radians) {
            radians -= cosArgSq;
            sinArg = cosArgSq - radians;
            radians = -radians;
        } else {
            radians = cosArgSq;
            radians -= sinArg;
        }
    }
    do { sinArgSq = sinArg * sinArg; } while (0);
    cosArgSq = radians * radians;
    coefA = 2.7557319e-06f;
    coefB = 0.0001984127f;
    coefC = 0.008333334f;
    coefD = 0.1666666716f;
    coefE = 1.0f;
    *sinOut = ((((sinArgSq * coefA - coefB) * sinArgSq + coefC) * sinArgSq - coefD) * sinArgSq + coefE) * sinArg;
    *cosOut = ((((cosArgSq * coefA - coefB) * cosArgSq + coefC) * cosArgSq - coefD) * cosArgSq + coefE) * radians;
}
