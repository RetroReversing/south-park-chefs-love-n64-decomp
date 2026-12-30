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

M2C_UNK initTextureSlot(s32, s32);
s32 getSecondaryBufferSize(s32);
s32 getPrimaryBufferSize(s32);
M2C_UNK swapOddImageRows(s32);

/* Loads spec into slot, first initializing slot when it is not already spec. Then swaps the odd rows (swapOddImageRows) when the image is too big for one load: 0x801 bytes or more with a secondary buffer, 0x1001 or more without. */
s32 loadTextureSlot(s32 slot, s32 spec, f32 unused_parameter) {
    s32 var_s1;
    s32 secondarySize;
    s32 primarySize;
    s32 needsRowSwap;

    var_s1 = spec;
    if (slot != var_s1) {
        initTextureSlot(slot, var_s1);
    }
    var_s1 = slot;
    secondarySize = getSecondaryBufferSize(var_s1);
    primarySize = getPrimaryBufferSize(var_s1);
    needsRowSwap = 0;
    if (secondarySize > 0) {
        needsRowSwap = primarySize >= 0x801;
    }
    if ((secondarySize == 0) && (primarySize >= 0x1001)) {
        needsRowSwap = 1;
    }
    if (needsRowSwap != 0) {
        swapOddImageRows(var_s1);
    }
    return 0;
}

