#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80206568 in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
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

/* Keeps the window fields of a list state in order: min/max bounds widened by the items on each side, then the visible range clamped to them. */ void updateListWindow(void *list) {
    u8 cur;
    u8 cur2;
    u8 lo;
    u8 hi;
    u8 lo2;
    u8 hi2;
    u8 cur3;
    u8 cur4;

    lo = M2C_FIELD(list, u8 *, 0x4B);
    if (lo < (u8) M2C_FIELD(list, u8 *, 0x4D)) {
        M2C_FIELD(list, u8 *, 0x4D) = lo;
    }
    hi = M2C_FIELD(list, u8 *, 0x4A);
    if (hi < (u8) M2C_FIELD(list, u8 *, 0x4C)) {
        M2C_FIELD(list, u8 *, 0x4C) = hi;
    }
    lo2 = M2C_FIELD(list, u8 *, 0x51);
    if ((u8) M2C_FIELD(list, u8 *, 0x4D) < lo2) {
        M2C_FIELD(list, u8 *, 0x4D) = lo2;
    }
    hi2 = M2C_FIELD(list, u8 *, 0x50);
    if ((u8) M2C_FIELD(list, u8 *, 0x4C) < hi2) {
        M2C_FIELD(list, u8 *, 0x4C) = hi2;
    }
    cur = M2C_FIELD(list, u8 *, 0x4D);
    if ((cur - M2C_FIELD(list, u8 *, 0x4F)) >= (M2C_FIELD(list, u8 *, 0x49) - M2C_FIELD(list, u8 *, 0x51))) {
        M2C_FIELD(list, u8 *, 0x4F) = (u8) ((cur - (M2C_FIELD(list, u8 *, 0x49) - M2C_FIELD(list, u8 *, 0x51))) + 1);
    }
    cur2 = M2C_FIELD(list, u8 *, 0x4C);
    if ((cur2 - M2C_FIELD(list, u8 *, 0x4E)) >= (M2C_FIELD(list, u8 *, 0x48) - M2C_FIELD(list, u8 *, 0x50))) {
        M2C_FIELD(list, u8 *, 0x4E) = (u8) ((cur2 - (M2C_FIELD(list, u8 *, 0x48) - M2C_FIELD(list, u8 *, 0x50))) + 1);
    }
    cur3 = M2C_FIELD(list, u8 *, 0x4D);
    if (cur3 < (u8) M2C_FIELD(list, u8 *, 0x4F)) {
        M2C_FIELD(list, u8 *, 0x4F) = cur3;
    }
    cur4 = M2C_FIELD(list, u8 *, 0x4C);
    if (cur4 < (u8) M2C_FIELD(list, u8 *, 0x4E)) {
        M2C_FIELD(list, u8 *, 0x4E) = cur4;
    }
}

