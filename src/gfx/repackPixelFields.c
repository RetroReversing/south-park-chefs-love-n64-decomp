#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80106E84 in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK packPixelFields(s32, M2C_UNK);           /* extern */
extern u8 pixelFormatTable[];

/* Splits srcWord into four bytes using srcFormat's masks and shifts, then repacks them with packPixelFields for dstFormat. */ /* Splits srcWord into four bytes using srcFormat's masks and shifts, then repacks them with packPixelFields for dstFormat. */ void repackPixelFields(s32 srcWord, s32 srcFormat, M2C_UNK dstFormat) {
    s32 shift2;
    s32 shift1;
    s32 shift0;
    s32 shift3;
    u32 byte0;
    u32 byte1;
    u32 byte2;
    u32 byte3;
    void *srcEntry;

    srcEntry = (srcFormat * 0x34) + pixelFormatTable;
    shift2 = M2C_FIELD(srcEntry, s32 *, 0x24);
    if (shift2 < 0) {
        do { byte2 = (srcWord & M2C_FIELD(srcEntry, s32 *, 0x14)) << -shift2; } while (0);
    } else {
        byte2 = (u32) (srcWord & M2C_FIELD(srcEntry, s32 *, 0x14)) >> shift2;
    }
    shift1 = M2C_FIELD(srcEntry, s32 *, 0x28);
    if (shift1 < 0) {
        byte1 = (srcWord & M2C_FIELD(srcEntry, s32 *, 0x18)) << -shift1;
    } else {
        byte1 = (u32) (srcWord & M2C_FIELD(srcEntry, s32 *, 0x18)) >> shift1;
    }
    shift0 = M2C_FIELD(srcEntry, s32 *, 0x2C);
    if (shift0 < 0) {
        byte0 = (srcWord & M2C_FIELD(srcEntry, s32 *, 0x1C)) << -shift0;
    } else {
        byte0 = (u32) (srcWord & M2C_FIELD(srcEntry, s32 *, 0x1C)) >> shift0;
    }
    shift3 = M2C_FIELD(srcEntry, s32 *, 0x30);
    if (shift3 < 0) {
        byte3 = (srcWord & M2C_FIELD(srcEntry, s32 *, 0x20)) << -shift3;
    } else {
        byte3 = (u32) (srcWord & M2C_FIELD(srcEntry, s32 *, 0x20)) >> shift3;
    }
    do { packPixelFields((byte3 << 0x18) | (byte2 << 0x10) | (byte1 << 8) | byte0, dstFormat); } while (0);
}

