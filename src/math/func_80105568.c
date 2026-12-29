#include "decompdecomp_sync_6dae1afb6e768c6dd2b6.h"
#line 1 "func.c"
f64 fmodDouble(f64, f64);

/* Offsets the value by a constant, wraps it into the table's period range, and returns the result shifted by the final constant. */ f32 func_80105568(f32 value) {
    float zero;
    f32 period;
    f32 wrapped;

    value += *(f32 *)0x13A678;
    wrapped = value;
    if ((*(f32 *)0x13A67C < value) || (value < *(f32 *)0x13A680)) {
        wrapped = (f32) fmodDouble((f64) value, *(f64 *)0x13A688);
    }
    period = *(f32 *)0x13A690;
    if (period < wrapped) {
        do { wrapped -= period; } while (period < wrapped);
    }
    do { do { zero = 0.0f; } while (0); } while (0);
    if (wrapped < zero) {
        do { wrapped += *(f32 *)0x13A694; } while (wrapped < 0.0f);
    }
    return value = wrapped - *(f32 *)0x13A698;
}

