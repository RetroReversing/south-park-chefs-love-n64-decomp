#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80132020 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_801067B8 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

extern s32 pixelWriteIndex;
extern s32 pixelWriteValue;
extern s32 pixelMask0;
extern s32 pixelMask1;
extern s32 pixelMask2;
extern s32 pixelMask3;
extern s32 pixelShift0;
extern s32 pixelShift1;
extern s32 pixelShift2;
extern s32 pixelShift3;
extern void (*pixelFlushFn)(void);
extern void *pixelSurface;

typedef struct {
    char pad0[0x8];
    s16 m8;
} Rec_func_801067B8_D_800614B0;

/* Splits a 32-bit word into four bytes, moves each into its bit-field with that field's mask and shift, sets the bits outside the fields, then stores the address and value and calls the flush hook. */ void pixelWritePacked(s32 base, s32 row, u32 word) {
    u32 byteAt16;
    u32 byteAt8;
    u32 byteAt0;
    u32 unusedBits;

    byteAt16 = (word >> 0x10) & 0xFF;
    byteAt8 = (word & 0xFF00) >> 8;
    byteAt0 = word & 0xFF;
    word >>= 0x18;

    if (pixelShift0 < 0) {
        byteAt16 = (byteAt16 >> -pixelShift0) & pixelMask0;
    } else {
        byteAt16 = (byteAt16 << pixelShift0) & pixelMask0;
    }
    if (pixelShift1 < 0) {
        byteAt8 = (byteAt8 >> -pixelShift1) & pixelMask1;
    } else {
        byteAt8 = (byteAt8 << pixelShift1) & pixelMask1;
    }
    if (pixelShift2 < 0) {
        byteAt0 = (byteAt0 >> -pixelShift2) & pixelMask2;
    } else {
        byteAt0 = (byteAt0 << pixelShift2) & pixelMask2;
    }
    if (pixelShift3 < 0) {
        word = (word >> -pixelShift3) & pixelMask3;
    } else {
        word = (word << pixelShift3) & pixelMask3;
    }
    unusedBits = ~((pixelMask0 | pixelMask1 | pixelMask2) | pixelMask3);
    pixelWriteIndex = base + (row * (((Rec_func_801067B8_D_800614B0 *) pixelSurface)->m8));
    pixelWriteValue = byteAt16 | byteAt8 | byteAt0 | word | unusedBits;
    pixelFlushFn();
}
