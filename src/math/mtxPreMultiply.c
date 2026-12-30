#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 mtxMultiply();

/* Computes mtx = lhs * mtx by writing the product back into mtx. */ void mtxPreMultiply(s32 mtx, s32 lhs) {
    mtxMultiply(mtx, lhs, mtx);
}

