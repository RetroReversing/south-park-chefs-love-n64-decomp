#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_800A6A84 in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F198 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800706D8 in Knockout Kings 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800658C0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001EBA0 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005A38C in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F460 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E424 in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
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

/* Stores the component-wise difference lhs - rhs in dst, for three f32 components. */ void func_80105794(void *dst, void *lhs, void *rhs) {
    M2C_FIELD(dst, f32 *, 0) = (f32) (M2C_FIELD(lhs, f32 *, 0) - M2C_FIELD(rhs, f32 *, 0));
    M2C_FIELD(dst, f32 *, 4) = (f32) (M2C_FIELD(lhs, f32 *, 4) - M2C_FIELD(rhs, f32 *, 4));
    M2C_FIELD(dst, f32 *, 8) = (f32) (M2C_FIELD(lhs, f32 *, 8) - M2C_FIELD(rhs, f32 *, 8));
}

