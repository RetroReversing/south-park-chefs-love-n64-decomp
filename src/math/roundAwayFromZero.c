#include "common.h"

f64 roundAwayFromZero(f64, s32);

static inline f64 inl_floor(f64 x, s32 depth) {
    f64 twoTo52, rounded;
    if ((x != x) || (twoTo52 = 4503599627370496.0, (twoTo52 <= x))) { return x; }
    if (x < 0.0) return -roundAwayFromZero(-x, depth + 1);
    rounded = x + twoTo52;
    rounded -= twoTo52;
    return x < rounded ? rounded - 1.0 : rounded;
}

/* Rounds x to an integer, away from zero (ceil for positive x, floor for negative x). NaN and values of 2^52 or more are returned unchanged. */
f64 roundAwayFromZero(f64 x, s32 depth) {
    f64 twoTo52;
    f64 rounded;

    if ((x != x) || (twoTo52 = 4503599627370496.0, (twoTo52 <= x))) {
        return x;
    }
    if (x < 0.0) {
        return -inl_floor(-x, depth + 1);
    }
    rounded = x + twoTo52;
    rounded = rounded - twoTo52;
    if (!(rounded < x)) {
        return rounded;
    }
    return rounded + 1.0;
}
