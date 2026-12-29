#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
f64 roundAwayFromZero(f64, s32);

/* Returns x rounded down to an integer. NaN and values of 2^52 or more come back unchanged; negative x is handled through roundAwayFromZero on -x. */
f64 func_801069F8(f64 x, s32 depth) {
    f64 twoTo52;
    f64 rounded;

    if ((x != x) || (twoTo52 = *(f64 *)0x13A710, (twoTo52 <= x))) {
        return x;
    }
    if (x < 0.0) {
        return -roundAwayFromZero(-x, depth + 1);
    }
    rounded = x + twoTo52;
    rounded = rounded - twoTo52;
    if (!(x < rounded)) {
        return rounded;
    }
    return rounded - *(f64 *)0x13A718;
}

