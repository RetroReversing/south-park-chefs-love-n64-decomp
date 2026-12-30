#include "common_local_source_1073741824322.h"

f64 fmodDouble(f64, f64);
/* Wraps value - base (plus a fixed offset) into one repeating period, then returns it shifted by a constant. */ f32 wrapDeltaToPeriod(f32 value, f32 base) {
    float limit;
    f32 period;
    f32 wrapped;
    value -= base;
    value += (*(f32 *)0x13A69C);
    wrapped = value;
    if (((*(f32 *)0x13A6A0) < value) || (value < (*(f32 *)0x13A6A4))) {
        wrapped = (f32) fmodDouble((f64) value, *(f64 *)0x13A6A8);
    }
    period = *(f32 *)0x13A6B0;
    if (period < wrapped) {
        do { wrapped -= period; } while (period < wrapped);
    }
    do { do { limit = 0.0f; } while (0); } while (0);
    if (wrapped < limit) {
        do { wrapped += *(f32 *)0x13A6B4; } while (wrapped < 0.0f);
    }
    return value = wrapped - *(f32 *)0x13A6B8;
}
