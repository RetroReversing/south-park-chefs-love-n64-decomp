#include "common.h"

/* Stores value at obj+0x130, raised to at least 10.0, and secondValue at obj+0x134. */ void setClampedPair(void *obj, f32 value, f32 secondValue) {
    if (value < 10.0f) {
        *(f32 *)((s8 *)obj + 0x130) = 10.0f;
    } else {
        *(f32 *)((s8 *)obj + 0x130) = value;
    }
    *(f32 *)((s8 *)obj + 0x134) = secondValue;
}
