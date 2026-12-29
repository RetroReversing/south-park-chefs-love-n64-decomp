#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
f64 ldexpDouble(f64, s32); /* extern */

/* exp(x) for doubles: splits x = k*ln2 + r, approximates exp(r) with a rational function, then scales by 2^k. Tiny x returns 1.0. */
f64 func_80104F7C(f64 x) {
    s32 k;
    f64 r;
    f64 half;
    f64 poly;
    f64 xScaled;
    f64 result;
    f64 __repair_phase_temp_ft1;

    if (!(!(*(f64 *)0x13A578 < x) || (result = *(f64 *)0x13A588, !(x < *(f64 *)0x13A580)))) {
        return result;
    }
    xScaled = x * *(f64 *)0x13A590;
    k = (s32) xScaled;
    if (k < 0) {
        k -= 1;
    }
    half = *(f64 *)0x13A598;
    if (half <= (xScaled - (f64) k)) {
        k += 1;
    }
    __repair_phase_temp_ft1 = (f64) k;
    r = (x - (__repair_phase_temp_ft1 * *(f64 *)0x13A5A0)) + (__repair_phase_temp_ft1 * *(f64 *)0x13A5A8);
    xScaled = r * r;
    poly = ((((xScaled * *(f64 *)0x13A5B0) + *(f64 *)0x13A5B8) * xScaled) + *(f64 *)0x13A5D0) * r;
    result = (poly / (((((xScaled * *(f64 *)0x13A5C0) + *(f64 *)0x13A5C8) * xScaled) + half) - poly)) + half;
    return ldexpDouble(result, k + 1);
}
