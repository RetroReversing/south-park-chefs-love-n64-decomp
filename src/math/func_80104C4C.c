#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
f32 sqrtf(f32);

/**
 * scale divided by square root
 */
f32 func_80104C4C(f32 value) {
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

