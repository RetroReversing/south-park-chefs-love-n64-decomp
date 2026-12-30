#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
/* Partial candidate from function #1490353653814 in project #347; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void screenPointToCell(s32, s32, s32 *, s32 *); /* matched callee */
void * getDebugViewport(void); /* matched callee */
M2C_UNK cameraProjectPoint(void *, M2C_UNK, s32, f32 *); /* extern */
extern s32 gridCellBaseWidth;
extern s32 gridCellBaseHeight;
extern s32 gridOriginX;
extern s32 gridOriginY;
extern s32 gridHalfResValid;

/* Converts a world point to its debug grid cell, scaled by the grid size and origin. */ void worldPointToCell(s32 worldPoint, s32 *cellX, s32 *cellY) {
    f32 sp10[3];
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
    cameraProjectPoint(getDebugViewport(), 0, worldPoint, sp10);
    screenPointToCell((s32) sp10[0], (s32) sp10[1], cellX, cellY);
    *cellX = (s32) ((s32) sp10[0] - gridOriginX) / cellW;
    *cellY = (s32) ((s32) sp10[1] - gridOriginY) / cellH;
}

