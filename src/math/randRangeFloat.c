#include "common_local_source_1073741824522.h"

extern s32 randSeed;

/* Advances the shared LCG seed and returns a float in [min, max) built from the seed's upper 15 bits. */ f32 randRangeFloat(f32 min, f32 max) {
    s32 nextSeed;

    nextSeed = (randSeed * 0x343FD) + 0x269EC3;
    randSeed = nextSeed;
    return (((f32) ((nextSeed >> 0x10) & 0x7FFF) / *(f32 *)0x13AB30) * (max - min)) + min;
}
