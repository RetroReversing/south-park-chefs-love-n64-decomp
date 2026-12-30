#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8011C828 in NFL QBC 2000 (matched), with its names changed by decompdecomp */
/* identical to func_800BAA04 in WWF: Attitude (matched), with its names changed by decompdecomp */
/* identical to func_8010701C in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 pixelWriteIndex;
extern s32 pixelWriteBase;
extern u16 D_800C6066;

/* Stores the 16-bit value D_800C6066 at pixelWriteBase + 2 * pixelWriteIndex. */ void writePixelAtIndex(void) {
    *(s16 *)((pixelWriteIndex * 2) + pixelWriteBase) = D_800C6066;
}

