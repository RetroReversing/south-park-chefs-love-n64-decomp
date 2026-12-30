#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80134C04 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
extern s32 curCombineState;
extern s32 pipeSyncEmitted;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gSPSetOtherMode
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
#endif
extern Gfx *gfxDlCursor;

/* Switches the RDP combiner to one of the preset color/alpha combine modes (0x15-0x17), emitting a pipe sync and a SetOtherMode command only when the mode changes. */ void setCombineState(s32 combineState, s32 twoCycle) {
    s32 modeHi = 0;
    s32 modeLo = 0;

    if (combineState != curCombineState) {
        curCombineState = combineState;
        if (pipeSyncEmitted == 0) {
            pipeSyncEmitted = 1;
            gDPPipeSync(gfxDlCursor++);
        }
        if (twoCycle != 0) {
            switch (combineState) {
                case 0x15:
                    modeHi = 0x404A50;
                    modeLo = 0x104A50;
                    break;
                case 0x16:
                    modeHi = 0x442230;
                    modeLo = 0x112230;
                    break;
                case 0x17:
                    modeHi = 0x443078;
                    modeLo = 0x113078;
                    break;
            }
        } else {
            switch (combineState) {
                case 0x15:
                    modeHi = 0x404240;
                    modeLo = 0x104240;
                    break;
                case 0x16:
                    modeHi = 0x0C084000;
                    modeLo = 0x03024000;
                    break;
                case 0x17:
                    modeHi = 0x443048;
                    modeLo = 0x113048;
                    break;
            }
        }
        gSPSetOtherMode(gfxDlCursor++, 0xE2, 3, 29, modeHi | modeLo);
    }
}

