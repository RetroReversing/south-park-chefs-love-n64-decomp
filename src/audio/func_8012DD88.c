#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern f32 curveTable[];

/* Returns the curve value for arg0. Maps arg0 to a table position, (arg0 + 6000) / 60, then linearly interpolates between the two nearest entries of curveTable. */
f32 func_8012DD88(f32 value) {
    f32 pos;
    f32 whole;
    s32 index;

    pos = (value + *(f32 *)0x0013B778) / *(f32 *)0x0013B77C;
    index = (s32) pos;
    whole = (f32) (s16) index;
    if (whole != pos) {
        s32 nextIndex;
        f32 lo;

        nextIndex = index + 1;
        lo = *(f32 *)(((s16) index * 4) + (u32) curveTable);
        return lo + ((pos - whole) * (*(f32 *)(((nextIndex << 0x10) >> 0xE) + (u32) curveTable) - lo));
    }
    return *(f32 *)(((s16) index * 4) + (u32) curveTable);
}

