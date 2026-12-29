#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 randSeed;

/* Advances the global LCG seed and returns an integer in [min, max]. */ s32 func_8010F2D4(s32 min, s32 max) {
    s32 seed;

    seed = (randSeed * 0x343FD) + 0x269EC3;
    randSeed = seed;
    return ((s32) ((seed >> 0x10) & 0x7FFF) % (s32) ((max - min) + 1)) + min;
}

