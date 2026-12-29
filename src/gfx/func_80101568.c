#include "decompdecomp_sync_59175f2c81deed1351d4.h"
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

/* Fills in an image descriptor from the given format, size, data layout and palette; flag bit 0 marks a palette, bit 1 marks a split image. */ void func_80101568(void *imageDesc, s8 imageFormat, s16 imageWidth, s16 imageHeight, s32 rowPitch, s32 rowCount, s32 hasPalette, s32 dataOffset, s32 dataSize, s32 isSplit, s32 paletteData, s32 paletteSize, s32 imageId) {
    M2C_FIELD(imageDesc, s8 *, 0) = imageFormat;
    M2C_FIELD(imageDesc, s16 *, 4) = imageWidth;
    M2C_FIELD(imageDesc, s16 *, 6) = imageHeight;
    M2C_FIELD(imageDesc, u8 *, 1) = 0U;
    M2C_FIELD(imageDesc, s16 *, 2) = (s16) imageId;
    M2C_FIELD(imageDesc, s16 *, 8) = (s16) rowPitch;
    M2C_FIELD(imageDesc, s16 *, 0xA) = (s16) rowCount;
    M2C_FIELD(imageDesc, s32 *, 0x18) = dataSize;
    M2C_FIELD(imageDesc, s32 *, 0xC) = dataOffset;
    M2C_FIELD(imageDesc, s32 *, 0x14) = paletteSize;
    M2C_FIELD(imageDesc, s32 *, 0x10) = paletteData;
    if (hasPalette != 0) {
        M2C_FIELD(imageDesc, u8 *, 1) = 1U;
    }
    if (isSplit != 0) {
        M2C_FIELD(imageDesc, u8 *, 1) = (u8) (M2C_FIELD(imageDesc, u8 *, 1) | 2);
    }
}

