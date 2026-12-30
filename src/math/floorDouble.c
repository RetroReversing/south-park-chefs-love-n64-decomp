#include "common.h"

f64 roundAwayFromZero(f64, s32);

static inline f64 inl_floor(f64 x, s32 depth) {
    f64 c, t;
    if ((x != x) || (c = 4503599627370496.0, (c <= x))) { return x; }
    if (x < 0.0) return -roundAwayFromZero(-x, depth + 1);
    t = x + c;
    t -= c;
    return x < t ? t - 1.0 : t;
}

/* Returns the largest integer not above value, using the 2^52 add-and-subtract trick and handling negatives via inl_floor. */ f64 floorDouble(f64 value) {
    f64 c;
    f64 t;

    if ((value != value) || (c = 4503599627370496.0, (c <= value))) {
        return value;
    }
    if (value < 0.0) {
        return -inl_floor(-value, 1);
    }
    t = value + c;
    t = t - c;
    if (!(t < value)) {
        return t;
    }
    return t + 1.0;
}
