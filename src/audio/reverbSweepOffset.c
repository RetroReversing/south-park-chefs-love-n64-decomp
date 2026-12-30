#include "common.h"

typedef struct { u32 input; u32 output; s16 ffcoef; s16 fbcoef; s16 gain; f32 rsinc; f32 rsval; s32 rsdelta; f32 rsgain; } ReverbDelay;

/* Advances the delay sweep by count samples, folds its position back into the -2..2 range, and returns rsgain times the distance from the sweep position to 1 in magnitude. */
f32 reverbSweepOffset(ReverbDelay *d, s32 count) {
    f32 offset;
    f32 *sweep;

    d->rsval += d->rsinc * count;
    sweep = &d->rsval;
    *sweep = (*sweep > 2.0) ? *sweep - 4.0 : *sweep;
    offset = d->rsval;
    if (offset < 0) {
        offset = -offset;
    }
    offset -= 1.0;
    return d->rsgain * offset;
}
