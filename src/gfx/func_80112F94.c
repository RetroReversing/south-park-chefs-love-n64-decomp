#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_802A17D8 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BAD90 in WWF: Attitude (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800518B0 in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 clipXMin;
extern s32 clipXMax;
extern s32 clipYMin;
extern s32 clipYMax;

/* Copies the current clip box (min/max X and Y) out through the four pointers. */ void func_80112F94(s32 *xMin, s32 *yMin, s32 *xMax, s32 *yMax) {
    *xMin = clipXMin;
    *yMin = clipYMin;
    *xMax = clipXMax;
    *yMax = clipYMax;
}

