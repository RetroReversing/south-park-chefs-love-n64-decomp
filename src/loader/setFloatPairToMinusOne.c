#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
/* Stores -1.0f in both output floats. */ void setFloatPairToMinusOne(f32 *outA, f32 *outB) {
    f32 minusOne;

    minusOne = *(f32 *)0x20A9E8;
    *outA = minusOne;
    *outB = minusOne;
}

