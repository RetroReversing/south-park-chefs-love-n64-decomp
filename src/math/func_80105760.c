#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_800A694C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F164 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800706A4 in Knockout Kings 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006588C in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001EB6C in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005A358 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F42C in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E3F0 in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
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

/* Component-wise sum of two 3-float vectors: dst = lhs + rhs. */ void func_80105760(void *dst, void *lhs, void *rhs) {
    M2C_FIELD(dst, f32 *, 0) = (f32) (M2C_FIELD(lhs, f32 *, 0) + M2C_FIELD(rhs, f32 *, 0));
    M2C_FIELD(dst, f32 *, 4) = (f32) (M2C_FIELD(lhs, f32 *, 4) + M2C_FIELD(rhs, f32 *, 4));
    M2C_FIELD(dst, f32 *, 8) = (f32) (M2C_FIELD(lhs, f32 *, 8) + M2C_FIELD(rhs, f32 *, 8));
}

