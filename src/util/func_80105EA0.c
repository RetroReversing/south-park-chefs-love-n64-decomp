#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8013740C in All-Star Baseball 20 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010B49C in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

typedef struct { s32 w[4]; } __repair_words4;
/* Copies 64 bytes from src to dst, four words per loop step. */ void func_80105EA0(void *dst, void *src) {
    s32 srcEnd;
    u8 *dstPos;
    u8 *srcPos;

    dstPos = dst;
    srcPos = src;
    srcEnd = srcPos + 0x40;
    do {
        M2C_FIELD(dstPos, __repair_words4 *, 0x0) = *(__repair_words4 *) ((s8 *) srcPos + 0x0);
        srcPos += 0x10;
        dstPos += 0x10;
    } while ((s32)srcPos != (s32)srcEnd);
}

