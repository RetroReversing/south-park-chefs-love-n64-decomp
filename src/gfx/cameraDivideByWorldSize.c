#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80124D9C in NFL QBC 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801140A0 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* Partial candidate from function #1494648620778 in project #348; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 projectWorldSize();

/* Divides numerator by the on-screen size of worldSize at worldPos, returning 0 when that size is zero. */ f32 cameraDivideByWorldSize(s32 camera, s32 worldPos, s32 worldSize, f32 numerator) {
    f32 screenSize;

    screenSize = projectWorldSize(camera, worldPos, worldSize);
    if (screenSize == 0.0f) {
        return 0.0f;
    }
    return numerator / screenSize;
}

