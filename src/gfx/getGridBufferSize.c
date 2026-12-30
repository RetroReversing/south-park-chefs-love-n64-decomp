#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
extern s32 screenGrid[];

/* Returns the grid buffer width and height stored in screenGrid. */
void getGridBufferSize(s32 *width, s32 *height) {
    s32 *base = screenGrid;
    *width = base[0x17C / 4];
    *height = base[0x180 / 4];
}
