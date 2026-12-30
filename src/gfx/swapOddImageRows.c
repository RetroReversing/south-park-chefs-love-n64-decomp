#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8012F6E0 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_801386A8 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

s32 getPixelFormatWord();                                /* extern */
M2C_UNK copyChunk(void *, void *, s32);         /* extern */
extern s32 rowSwapEnabled;

/* Converts an image's pixel rows in place: odd rows have their 8-byte pairs reversed, and even rows are copied from the source row to the destination row. */ void swapOddImageRows(void *image) {
    int var_a2 ;
    int var_a2_2 ;
    int var_a2_3 ;
    s32 rowBytes;
    s32 format;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_a0;
    s32 row;
    s32 pairsPerRow;
    s32 var_v0;
    u8 *dstRow;
    u8 *srcRow;

    if ((rowSwapEnabled != 0) && (M2C_FIELD(image, s16 *, 8) != 0) && (M2C_FIELD(image, s16 *, 0xA) != 0)) {
        format = getPixelFormatWord();
        switch (format) {
            case 4:
                pairsPerRow = 0;
                var_a2 = M2C_FIELD(image, s16 *, 8);
                if (var_a2 < 0) {
                    var_a2 += 0xF;
                }
                pairsPerRow = var_a2 >> 4;
                break;
            case 8:
                var_a2_3 = M2C_FIELD(image, s16 *, 8);
                if (var_a2_3 < 0) {
                    var_a2_3 += 7;
                }
                pairsPerRow = var_a2_3 >> 3;
                break;
            case 0x10:
                pairsPerRow = 0;
                var_a2_2 = M2C_FIELD(image, s16 *, 8);
                if (var_a2_2 < 0) {
                    var_a2_2 += 3;
                }
                pairsPerRow = var_a2_2 >> 2;
                break;
            default:
                pairsPerRow = 0;
                break;
        }
        /*__repair_loop_weight*/do {do {do { row = 0; } while (0);} while (0);} while (0);
        srcRow = M2C_FIELD(image, M2C_UNK **, 0x18);
        dstRow = srcRow;
        if (M2C_FIELD(image, s16 *, 0xA) > 0) {
            rowBytes = pairsPerRow * 8;
do {
                if ((row & 1) != 0) {
                    var_a0 = 0;
                    if (pairsPerRow > 0) {
                        do {
                            temp_v1 = *(s32 *)srcRow;
                            srcRow += 4;
                            temp_v0_2 = *(s32 *)srcRow;
                            srcRow += 4;
                            var_a0 += 1;
                            *(s32 *)dstRow = temp_v0_2;
                            dstRow += 4;
                            *(s32 *)dstRow = temp_v1;
                            dstRow += 4;
                        } while (var_a0 < pairsPerRow);
                    }
                } else {
                    if (srcRow != dstRow) {
                        copyChunk(dstRow, srcRow, pairsPerRow * 8);
                    }
                    dstRow += rowBytes;
                    srcRow += rowBytes;
                }
                row += 1;
            } while (row < M2C_FIELD(image, s16 *, 0xA));
        }
    }
}
