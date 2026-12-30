#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 memsetBytes();

/* Zeroes a 0x1C8-byte block during shutdown. */ void clearShutdownBlock(s32 block) {
    memsetBytes(block, 0, 0x1C8);
}

