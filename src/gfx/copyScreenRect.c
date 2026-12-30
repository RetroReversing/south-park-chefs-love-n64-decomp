#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8011DE04 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_801132D8 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

typedef struct { s32 w[2]; } __repair_words2;
typedef struct { s32 w[4]; } __repair_words4;
/* Copies a 0x1C8-byte screen rect from src to dst, 16 bytes at a time, with the final 8 bytes copied separately. */ void copyScreenRect(u8 *dst, u8 *src) {
    s32 srcEnd;
    u8 *dstCursor;
    u8 *srcCursor;

    dstCursor = dst;
    srcCursor = src;
    srcEnd = srcCursor + 0x1C0;
    loop_0: {
        *(__repair_words4 *) ((s8 *) dstCursor + 0x0) = *(__repair_words4 *) ((s8 *) srcCursor + 0x0);
        srcCursor += 0x10;
        dstCursor += 0x10;
    } if ((s32)srcCursor != (s32)srcEnd) { goto loop_0; }
    M2C_FIELD(dstCursor, __repair_words2 *, 0x0) = *(__repair_words2 *) ((s8 *) srcCursor + 0x0);
}

