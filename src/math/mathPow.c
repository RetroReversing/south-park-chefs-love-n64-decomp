#include "common.h"

f64 ldexpDouble(f64, s32);
f64 mathLog(f64);

static inline f64 mathExp(f64 a) {
    f64 xn;
    f64 g;
    f64 z;
    f64 p;
    s32 n;

    if (a > -2.710505e-20 && a < 2.710505e-20) {
        return 1.0;
    }
    z = a * 1.4426950408889634;
    n = (s32)z;
    if (n < 0) {
        n--;
    }
    if (0.5 <= z - (f64)n) {
        n++;
    }
    xn = n;
    g = (a - xn * 0.693359375) + xn * 0.00021219444005469057;
    z = g * g;
    p = ((z * 1.6520330026827912e-05 + 0.006943600015117929) * z + 0.25) * g;
    return ldexpDouble(p / (((z * 0.0004958628849054413 + 0.05555386669690012) * z + 0.5) - p) + 0.5, n + 1);
}

// Returns base raised to exponent, computed as exp(exponent * log(base)) with
// special cases for zero, negative bases and integer exponents.
f64 mathPow(f64 base, f64 exponent) {
    s32 whole;
    f64 residual;
    f64 expArg;

    if (exponent == 0.0) {
        return 1.0;
    }
    if (base == 0.0) {
        if (exponent < 0.0) {
            return 1.7976931348623157e+308;
        }
        return 0.0;
    }
    if (base < 0.0) {
        whole = (s32)exponent;
        if ((f64)whole == exponent) {
            expArg = mathLog(-base) * exponent;
            if (whole & 1) {
                return -mathExp(expArg);
            }
            return mathExp(expArg);
        }
        whole = (s32)(1.0 / exponent);
        residual = exponent - (f64)whole * exponent;
        if (!(-2.710505e-20 < residual && residual < 2.710505e-20 && (whole & 1))) {
            return -1.7976931348623157e+308;
        }
        expArg = mathLog(-base) * exponent;
        return -mathExp(expArg);
    }
    expArg = mathLog(base) * exponent;
    return mathExp(expArg);
}
