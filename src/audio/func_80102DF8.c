#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern f64 ldexpDouble(f64, s32);

/* exp(y) by argument reduction (k * ln2) and a rational approximation. */
static inline f64 expApprox(f64 y) {
    f64 scaled;
    f64 kf;
    f64 den;
    f64 num;
    f64 reduced;
    s32 k;

    if ((*(f64 *) 0x13A340 < y) && (y < *(f64 *) 0x13A348)) {
        return *(f64 *) 0x13A350;
    }
    scaled = y * *(f64 *) 0x13A358;
    k = (s32) scaled;
    if (k < 0) {
        k -= 1;
    }
    if (*(f64 *) 0x13A360 <= (scaled - (f64) k)) {
        k += 1;
    }
    kf = (f64) k;
    reduced = (y - (kf * *(f64 *) 0x13A368)) + (kf * *(f64 *) 0x13A370);
    scaled = reduced * reduced;
    num = ((((scaled * *(f64 *) 0x13A378) + *(f64 *) 0x13A380) * scaled) + *(f64 *) 0x13A398) * reduced;
    den = ((((scaled * *(f64 *) 0x13A388) + *(f64 *) 0x13A390) * scaled) + *(f64 *) 0x13A360);
    return ldexpDouble((num / (den - num)) + *(f64 *) 0x13A360, k + 1);
}

/* tanh(x), odd-symmetric: saturates to +-1 above 22, uses expApprox for mid |x|,
 * and a short rational polynomial near zero. */
f64 func_80102DF8(f64 x) {
    f64 absX;
    f64 result;
    f64 xSq;

    absX = x;
    if (x < 0.0) {
        absX = -x;
    }
    if (*(f64 *) 0x13A328 < absX) {
        result = *(f64 *) 0x13A330;
    } else if (*(f64 *) 0x13A338 < absX) {
        result = expApprox(2.0 * absX);
        result = *(f64 *) 0x13A3A8 - *(f64 *) 0x13A3A0 / (result + *(f64 *) 0x13A3A0);
        result = result + result;
    } else {
        if (absX < *(f64 *) 0x13A3B0) {
            result = absX;
        } else {
            xSq = absX * absX;
            result = absX + ((absX * (((((xSq * *(f64 *) 0x13A3B8) - *(f64 *) 0x13A3C0) * xSq) - *(f64 *) 0x13A3C8) * xSq)) / (((((xSq + *(f64 *) 0x13A3D0) * xSq) + *(f64 *) 0x13A3D8) * xSq) + *(f64 *) 0x13A3E0));
        }
    }
    if (x < 0.0) {
        result = -result;
    }
    return result;
}

