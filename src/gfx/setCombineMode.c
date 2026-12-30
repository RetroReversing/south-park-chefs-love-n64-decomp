#include "common.h"

#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
#define gDPSetCycleType(pkt, type) gSPSetOtherMode(pkt, 0xE3, 20, 2, type)
#define G_CYC_1CYCLE 0
extern Gfx *gfxDlCursor;
extern s32 curCombineMode;
extern s32 pipeSyncEmitted;
extern s32 renderSecondaryFlag;

#define CMB(a, b) { Gfx *_g = gfxDlCursor++; _g->words.w0 = (a); _g->words.w1 = (b); }

/* Sets the RDP color combiner for the given combine mode (1-6), choosing the
   secondary-pass variant when renderSecondaryFlag is set. Does nothing if the
   mode is already current. */
void setCombineMode(s32 combineMode) {
    if (combineMode != curCombineMode) {
        curCombineMode = combineMode;
        if (pipeSyncEmitted == 0) {
            pipeSyncEmitted = 1;
            gDPPipeSync(gfxDlCursor++);
        }
        gDPSetCycleType(gfxDlCursor++, G_CYC_1CYCLE);
        switch (combineMode) {
        case 1:
            if (renderSecondaryFlag != 0) {
                CMB(0xFC12B225, 0xFF67DBED);
            } else {
                CMB(0xFC12FE25, 0xFFFFFDFE);
            }
            break;
        case 2:
            if (renderSecondaryFlag != 0) {
                CMB(0xFC12FE25, 0xFFFFF7FB);
            } else {
                CMB(0xFC12FE25, 0xFFFFFDFE);
            }
            break;
        case 3:
            CMB(0xFC12FE25, 0xFFFFFDFE);
            break;
        case 4:
            if (renderSecondaryFlag != 0) {
                CMB(0xFC121824, 0xFF33FFFF);
            } else {
                CMB(0xFC127E24, 0xFFFFFDFE);
            }
            break;
        case 5:
            if (renderSecondaryFlag != 0) {
                CMB(0xFC50D2A1, 0x33A5B6DB);
            } else {
                CMB(0xFC50D2A1, 0x33A5B6DB);
            }
            break;
        case 6:
            if (renderSecondaryFlag != 0) {
                CMB(0xFCFFFFFF, 0xFFFE793C);
            } else {
                CMB(0xFCFFFFFF, 0xFFFE7D3E);
            }
            break;
        }
    }
}
