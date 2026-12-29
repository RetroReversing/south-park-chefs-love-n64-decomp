#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
f64 roundAwayFromZero(f64, s32);

/* Splits x into its floor (stored in *intPart) and the fractional part x - floor(x), which is returned. NaN and values of 2^52 or more pass through unchanged. */
f64 func_80104E68(f64 x, f64 *intPart) {
    f64 twoTo52;
    f64 rounded;
    f64 floorVal;

    if ((x != x) || (twoTo52 = *(f64 *)0x13A560, (twoTo52 <= x))) {
        floorVal = x;
    } else if (x < 0.0) {
        floorVal = -roundAwayFromZero(-x, 1);
    } else {
        rounded = x + twoTo52;
        rounded = rounded - twoTo52;
        if (!(!(x < rounded))) {
            floorVal = rounded - *(f64 *)0x13A568;
        } else {
            floorVal = rounded;
        }
    }
    *intPart = floorVal;
    return x - floorVal;
}
