#include "common.h"

/* adapted from similar verified C in func_8010F428 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* Converts a signed 64-bit integer to double by summing its unsigned high and low 32-bit halves. */ f64 s64ToDouble(s64 value) {
    s64 magnitude;
    s32 negative;
    f64 high;
    f64 low;
    f64 result;
    magnitude = value;
    negative = 0;
    if (value < 0) {
        magnitude = -magnitude;
        negative = 1;
    }
    high = (f64)(s32)(magnitude >> 32);
    if ((s32)(magnitude >> 32) < 0) {
        high += 4294967296.0;
    }
    high *= 65536.0;
    high *= 65536.0;
    low = (f64)(s32)magnitude;
    if ((s32)magnitude < 0) {
        low += 4294967296.0;
    }
    result = high + low;
    if (negative) {
        result = -result;
    }
    return result;
}
