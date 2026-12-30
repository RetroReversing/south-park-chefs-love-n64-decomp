#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8006313C in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018D594 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047B8C in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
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

/* Copies the object's position vector (three floats at +0x30) into outPos. */ void copyObjPosition(void *obj, void *outPos) {
    M2C_FIELD(outPos, f32 *, 0) = (f32) M2C_FIELD(obj, f32 *, 0x30);
    M2C_FIELD(outPos, f32 *, 4) = (f32) M2C_FIELD(obj, f32 *, 0x34);
    M2C_FIELD(outPos, f32 *, 8) = (f32) M2C_FIELD(obj, f32 *, 0x38);
}

