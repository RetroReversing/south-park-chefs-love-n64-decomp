#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80203264 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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


typedef struct {
    char pad0[0x27C];
    s16 m27C;
    char pad27E[0x2];
    s32 m280;
    s32 m284;
    char pad288[0x4];
    s32 m28C;
} Rec_func_80203264_D_8006EC90;
extern Rec_func_80203264_D_8006EC90 gOverlayState;

/* Returns the word at entry index of the overlay's value table, or 0 when the overlay is not loaded or index is -1. */ s32 getOverlayTableValue(s32 index) {
    if ((gOverlayState.m27C == 0) || (M2C_FIELD(((gOverlayState.m284 * 8) + gOverlayState.m280), s32 *, 4) == 0)) {
        return 0;
    }
    if (index == -1) {
        return 0;
    }
    return *(s32 *)((index * 4) + gOverlayState.m28C);
}

