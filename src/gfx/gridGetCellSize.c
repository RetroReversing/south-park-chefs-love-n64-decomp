#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 gridCellBaseWidth;
extern s32 gridCellBaseHeight;
extern s32 gridHalfResValid;

/* Writes the screen grid cell width and height to outW and outH (each optional), doubled when half resolution is active. */ void gridGetCellSize(s32 *outW, s32 *outH) {
    s32 cellW;
    s32 cellH;

    if (outW != NULL) {
        cellW = gridCellBaseWidth;
        if (gridHalfResValid != 0) {
            cellW *= 2;
        }
        *outW = cellW;
    }
    if (outH != NULL) {
        cellH = gridCellBaseHeight;
        if (gridHalfResValid != 0) {
            cellH *= 2;
        }
        *outH = cellH;
    }
}

