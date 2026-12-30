#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
extern s32 gridCellBaseWidth;
extern s32 gridCellBaseHeight;
extern s32 gridOriginX;
extern s32 gridOriginY;
extern s32 gridHalfResValid;

/* Converts a screen point to grid cell coordinates. Cells are twice as large when the grid is
 * drawn at half resolution. */
void screenPointToCell(s32 screenX, s32 screenY, s32 *cellX, s32 *cellY) {
    s32 cellW;
    s32 cellH;

    cellW = gridCellBaseWidth;
    if (gridHalfResValid != 0) {
        cellW *= 2;
    }
    cellH = gridCellBaseHeight;
    if (gridHalfResValid != 0) {
        cellH *= 2;
    }
    *cellX = (s32) (screenX - gridOriginX) / cellW;
    *cellY = (s32) (screenY - gridOriginY) / cellH;
}
