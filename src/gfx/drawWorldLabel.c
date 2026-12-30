#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
void * getDebugViewport(void);
void screenPointToCell(s32, s32, s32 *, s32 *);
s32 debugFormatArgs(s32, s32 *);
void drawGridString(s32, s32, s32);
s32 cameraProjectPoint(void *, s32, s32, f32 *);
extern s32 gridCellBaseWidth;
extern s32 gridCellBaseHeight;
extern s32 gridOriginX;
extern s32 gridOriginY;
extern s32 gridHalfResValid;

/* Formats a printf-style label and draws it into the debug text grid at the grid cell under a world point. */ void drawWorldLabel(s32 arg0, s32 arg1, ...) {
    f32 sp10[4];
    s32 sp20[2];
    s32 *p, *q;
    s32 cellHeight;
    s32 cellWidth;
    s32 halfRes;
    char *varArgs;
    varArgs = __builtin_next_arg(arg1);
    q = &sp20[1];
    p = &sp20[0];
    cellWidth = gridCellBaseWidth;
    halfRes = gridHalfResValid;
    if (halfRes != 0) {
        cellWidth *= 2;
    }
    cellHeight = gridCellBaseHeight;
    if (halfRes != 0) {
        cellHeight *= 2;
    }
    cameraProjectPoint(getDebugViewport(), 0, arg0, sp10);
    screenPointToCell((s32) sp10[0], (s32) sp10[1], p, q);
    sp20[0] = ((s32) sp10[0] - gridOriginX) / cellWidth;
    sp20[1] = ((s32) sp10[1] - gridOriginY) / cellHeight;
    drawGridString(debugFormatArgs(arg1, (s32 *)varArgs), sp20[0], sp20[1]);
}

