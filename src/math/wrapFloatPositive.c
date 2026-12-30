#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
f64 fmodDouble(f64, f64);                        /* extern */

/* Returns value modulo period, always in the range [0, period) for a positive period. */ f32 wrapFloatPositive(f32 value, f32 period) {
    f32 result;

    result = (f32) fmodDouble((f64) value, (f64) period);
    if (result < 0.0f) {
        result += period;
    }
    return result;
}
