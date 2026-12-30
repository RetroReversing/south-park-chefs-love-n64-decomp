#include "common_local_source_1073741825186.h"

extern s32 screenGrid[];

/* Returns the grid buffer width and height stored in screenGrid. */
void getGridBufferSize(s32 *width, s32 *height) {
    s32 *base = screenGrid;
    *width = base[0x17C / 4];
    *height = base[0x180 / 4];
}
