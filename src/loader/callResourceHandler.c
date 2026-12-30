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

s32 (*findResourceHandler(u16))(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */

/* Looks up the handler for the resource's u16 type id at +0xE and calls it with the remaining arguments; returns 0 if no handler is registered. */ s32 callResourceHandler(void *resource, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 result;
    s32 (*temp_v0)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32);

    temp_v0 = findResourceHandler(M2C_FIELD(resource, u16 *, 0xE));
    if (temp_v0 == NULL) {
        result = 0;
    } else {
        result = temp_v0(resource, arg1, arg2, arg3, arg4);
    }
    return result;
}

