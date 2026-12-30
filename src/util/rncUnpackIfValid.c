#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801298C0 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801280E8 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

/* Checks the RNC magic at the start of a packed block; if it is present, unpacks the data after the 0x12-byte header. Returns 0 when the magic is missing. */ s32 rncUnpackIfValid(u8 *block) {
    s32 unsetArg1;

    return ((M2C_FIELD(block, s32 *, 0) & ~0xFF) != 0x524E4300) ? 0 : unpackByMethod(block + 0x12, unsetArg1, M2C_FIELD(block, s32 *, 8), M2C_FIELD(block, s32 *, 4), (s32) M2C_FIELD(block, u8 *, 3));
}

