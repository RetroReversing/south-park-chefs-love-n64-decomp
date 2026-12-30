#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8011C9C4 in NFL QBC 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BABA0 in WWF: Attitude (matched), with its names changed by decompdecomp */
/* identical to func_801071B8 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 nibbleIndex;
extern s32 nibbleBuf;
extern u8 nibbleValue;

/* Stores the current nibble value (a byte) into the nibble buffer at the current nibble index. */ void writeNibbleToBuffer(void) {
    *(s8 *)(nibbleBuf + nibbleIndex) = nibbleValue;
}

