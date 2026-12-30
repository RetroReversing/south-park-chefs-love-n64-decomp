#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
s32 debugFormatArgs(s32, s32 *);
s32 drawGridString(s32, s32, s32);
extern s32 gridHalfResValid;
extern s32 gridCellBaseHeight;
extern s32 gridOriginX;
extern s32 gridOriginY;
extern s32 gridCellBaseWidth;

/* Converts the point to its grid cell (doubled when the half-res grid is valid), formats the printf-style label, and draws it there. */ /* Converts the point to its grid cell (doubled when the half-res grid is invalid), formats the printf-style label, and draws it there. */ void drawGridFormatAtPoint(s32 pointX, s32 pointY, s32 format, ...) {
    s32 cellIndex[2];
    s32 *vaArgs;
    s32 cellH;
    s32 cellW;
    s32 pointYCopy;

    pointYCopy = pointY;
    vaArgs = (s32 *) __builtin_next_arg(format);
    cellW = gridCellBaseWidth;
    if (gridHalfResValid != 0) {
        cellW *= 2;
    }
    cellH = gridCellBaseHeight;
    if (gridHalfResValid != 0) {
        cellH *= 2;
    }
    cellIndex[0] = (s32) (pointX - gridOriginX) / cellW;
    cellIndex[1] = (s32) (pointYCopy - gridOriginY) / cellH;
    drawGridString(debugFormatArgs(format, vaArgs), cellIndex[0], cellIndex[1]);
}

