#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8011B94C in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8011683C in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
s32 memsetBytes(s32, s32, s32);
extern s32 gridBufs[];
extern s32 gridHalfBufs[];
extern s32 gridCols;
extern s32 gridRows;
extern s32 gridBufIndex;
extern s32 gridParity;
extern s32 gridHalfResValid;
/* Flips to the other grid buffer pair and clears both of its buffers, marking the half-resolution grid as not yet valid. */ void swapAndClearGrid(void) {
    gridParity = 1 - gridParity;
    gridBufIndex = 1 - gridBufIndex;
    memsetBytes(gridBufs[gridBufIndex], 0, (gridCols + 1) * gridRows);
    memsetBytes(gridHalfBufs[gridBufIndex], 0, (((s32) gridCols / 2) + 1) * ((s32) gridRows / 2));
    gridHalfResValid = 0;
}

