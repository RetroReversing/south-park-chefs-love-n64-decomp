#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 memmoveBytes();

/* Copies n bytes from src to dst with memmoveBytes when n is non-zero; returns dst. */ s32 func_8010F7F8(s32 dst, s32 src, s32 n) {
    s32 var_v0;

    src = dst;
    if (n != 0) {
        src = memmoveBytes();
    }
    return src;
}

