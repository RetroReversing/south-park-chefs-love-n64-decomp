#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801306B4 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_801395D0 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 emitTextureLoadCommands();
extern char gfxDlCursor[];

/* Writes the state word to the display list cursor when it is nonzero; always returns 0. */ s32 emitOptionalRenderState(s32 state) {
    if (state != 0) {
        emitTextureLoadCommands(state, gfxDlCursor);
    }
    return 0;
}

