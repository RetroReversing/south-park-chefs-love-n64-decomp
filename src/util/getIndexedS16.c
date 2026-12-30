#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80121E38 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8012A928 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern char sIndexedS16Table[];

/* Returns the s16 entry at index in the global s16 table (index is scaled by 2 bytes). */ s16 getIndexedS16(s32 index) {
    char *table;
    table = sIndexedS16Table;
    return *(s16 *)(((s32) (index << 0x10) >> 0xF) + table);
}

