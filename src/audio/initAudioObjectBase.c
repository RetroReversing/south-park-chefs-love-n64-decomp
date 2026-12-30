#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80141590 in FIFA: RTWC 98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093E20 in OLYMPIC HOCKEY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E4030 in BEAST WARS US (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024280 in NBA IN THE ZONE '99 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

/* Zeroes the link word and two 16-bit fields of an audio object, then stores the two pointers and the 0x10 parameter. */ void initAudioObjectBase(void *obj, s32 ptr4, s32 ptr8, s32 param10) {
    M2C_FIELD(obj, s32 *, 0) = 0;
    M2C_FIELD(obj, s32 *, 4) = ptr4;
    M2C_FIELD(obj, s32 *, 8) = ptr8;
    M2C_FIELD(obj, s16 *, 0xC) = 0;
    M2C_FIELD(obj, s16 *, 0xE) = 0;
    M2C_FIELD(obj, s32 *, 0x10) = param10;
}

