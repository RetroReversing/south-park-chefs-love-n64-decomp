#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
/* Rounds a float half away from zero and clamps it to the s16 range. The ROM constants are
   0.5 (rounding offset), 32767 and -32768 (the clamp limits). */
s16 roundClampToS16(f32 value) {
    s16 result;
    f32 rounded;

    if (value >= 0.0f) {
        rounded = value + *(f32 *)0x13B154;
        if (rounded > *(f32 *)0x13B158) {
            rounded = *(f32 *)0x13B15C;
        }
        result = (s16)(s32)rounded;
    } else {
        rounded = value - *(f32 *)0x13B160;
        if (rounded < *(f32 *)0x13B164) {
            rounded = *(f32 *)0x13B168;
        }
        result = (s16)(s32)rounded;
    }
    return result;
}

