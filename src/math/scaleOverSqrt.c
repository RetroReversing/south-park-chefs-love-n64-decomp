#include "common.h"

f32 sqrtf(f32);

/**
 * scale divided by square root
 */
f32 scaleOverSqrt(f32 value) {
    f32 x;
    f32 root;

    x = value;
    if (x == 0.0f) {
        x = *(f32 *)0x13A530;
    }
    if (x <= 0.0f) {
        root = 0.0f;
    } else {
        root = sqrtf(x);
    }
    return *(f32 *)0x13A534 / root;
}
