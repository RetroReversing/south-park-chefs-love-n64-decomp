#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80127ADC in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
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

/**
 * clamped cursor seek
 */
s32 seekCursorClamped(void *cursor, s32 delta, s32 whence) {
    s32 size;
    s32 target;
    s32 wasClamped;

    target = delta;
    if (whence != 1) {
        if ((whence >= 2)) {
            if ((whence == 2)) {
                target = M2C_FIELD(cursor, s32 *, 4) - target;
            }
        }
    } else {
        target += M2C_FIELD(cursor, s32 *, 8);
    }
    wasClamped = 0;
    if (target < 0) {
        wasClamped = 1;
        target = 0;
    }
    size = M2C_FIELD(cursor, s32 *, 4);
    if (size < target) {
        target = size;
        wasClamped = 1;
    }
    M2C_FIELD(cursor, s32 *, 8) = target;
    return wasClamped;
}

