#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80127E54 in NFL QBC 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B30E4 in WWF: Attitude (matched), with its names changed by decompdecomp */
/* identical to func_8012A988 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* Partial candidate from function #1073741824825 in project #250; rechecked locally. */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern char D_800CEB80[];

/* Returns 1 if the flag bit for flagId (offset by 0x150) is set in the flag table word at wordIndex, otherwise 0. */ s32 func_80120240(s32 wordIndex, s16 flagId) {
    char *flagTable;
  int bitMask;
    bitMask = 1 << (flagId - 0x150);
    flagTable = D_800CEB80;
    return (*(s32 *)(((s32) (wordIndex << 0x10) >> 0xE) + flagTable) & bitMask) != 0;
}

