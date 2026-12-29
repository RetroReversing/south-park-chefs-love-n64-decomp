#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 gFontTable;

/* Returns the address of the font record at fontIndex in gFontTable (records are 0x49C bytes each). */ s32 func_80205F64(s32 fontIndex) {
    return gFontTable + (fontIndex * 0x49C);
}

