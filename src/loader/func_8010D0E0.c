#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK debugAssertNoOp(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
s32 osSiDeviceBusy();                                /* extern */
extern M2C_UNK D_0013BB60;
extern M2C_UNK D_0013BB64;
extern M2C_UNK D_A0000000;

/* Reads the word at device address devAddr through the uncached segment into *out. Asserts on an unaligned devAddr or NULL out; returns -1 without reading when the device is busy, 0 on success. */
s32 func_8010D0E0(s32 devAddr, s32 *out) {
    

    if (devAddr & 3) {
        debugAssertNoOp(&D_0013BB60, &D_0013BB64, 0x33);
    }
    if (out == NULL) {
        debugAssertNoOp(&D_0013BB60, &D_0013BB64, 0x34);
    }
    if (osSiDeviceBusy() != 0) {
        return -1;
    }
    *out = *(s32 *)(devAddr | 0xA0000000);
    return 0;
}

