#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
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

f32 angleTan(f32);                        /* extern */

/* When the view's dirty flag (bit 2) is set, recomputes its scale ratio and scale factor from the view extents, then returns both through outRatio and outScale. */ void updateViewScale(void *view, f32 *outRatio, f32 *outScale) {
    f32 deltaX;
    f32 deltaY;
    f32 ratio;
    s32 baseY;

    if (M2C_FIELD(view, u16 *, 0x1C6) & 2) {
        baseY = M2C_FIELD(view, s32 *, 0x11C);
        deltaX = (f32) (M2C_FIELD(view, s32 *, 0x120) - M2C_FIELD(view, s32 *, 0x118));
        deltaY = (f32) (M2C_FIELD(view, s32 *, 0x124) - baseY);
        ratio = *(f32 *)0x13AECC / angleTan(M2C_FIELD(view, f32 *, 0x12C) * *(f32 *)0x13AEC8);
        M2C_FIELD(view, f32 *, 0x148) = ratio;
        M2C_FIELD(view, u16 *, 0x1C6) = (u16) (M2C_FIELD(view, u16 *, 0x1C6) & 0xFFFD);
        M2C_FIELD(view, f32 *, 0x14C) = (f32) ((ratio / M2C_FIELD(view, f32 *, 0x128)) * (deltaX / deltaY));
    }
    *outRatio = M2C_FIELD(view, f32 *, 0x148);
    *outScale = M2C_FIELD(view, f32 *, 0x14C);
}

