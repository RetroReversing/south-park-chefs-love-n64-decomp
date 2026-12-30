#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80106D98 in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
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

extern char pixelFormatTable[];

/* Takes the four channel fields of a pixel, each described by a pixelFormatTable entry, and packs them as bytes 0-3 of the result. */ s32 packPixelChannels(s32 pixel, s32 formatIndex) {
    s32 shiftByte2;
    s32 shiftByte1;
    s32 shiftByte0;
    s32 shiftByte3;
    u32 byte0;
    u32 byte1;
    u32 byte2;
    u32 byte3;
    void *format;

    format = (formatIndex * 0x34) + pixelFormatTable;
    shiftByte2 = M2C_FIELD(format, s32 *, 0x24);
    if (shiftByte2 < 0) {
        byte2 = (pixel & M2C_FIELD(format, s32 *, 0x14)) << -shiftByte2;
    } else {
        byte2 = (u32) (pixel & M2C_FIELD(format, s32 *, 0x14)) >> shiftByte2;
    }
    shiftByte1 = M2C_FIELD(format, s32 *, 0x28);
    if (shiftByte1 < 0) {
        byte1 = (pixel & M2C_FIELD(format, s32 *, 0x18)) << -shiftByte1;
    } else {
        byte1 = (u32) (pixel & M2C_FIELD(format, s32 *, 0x18)) >> shiftByte1;
    }
    shiftByte0 = M2C_FIELD(format, s32 *, 0x2C);
    if (shiftByte0 < 0) {
        byte0 = (pixel & M2C_FIELD(format, s32 *, 0x1C)) << -shiftByte0;
    } else {
        byte0 = (u32) (pixel & M2C_FIELD(format, s32 *, 0x1C)) >> shiftByte0;
    }
    shiftByte3 = M2C_FIELD(format, s32 *, 0x30);
    if (shiftByte3 < 0) {
        byte3 = (pixel & M2C_FIELD(format, s32 *, 0x20)) << -shiftByte3;
    } else {
        byte3 = (u32) (pixel & M2C_FIELD(format, s32 *, 0x20)) >> shiftByte3;
    }
    return (byte3 << 0x18) | (byte2 << 0x10) | (byte1 << 8) | byte0;
}

