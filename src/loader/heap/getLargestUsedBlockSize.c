#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8010160C in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D244 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

extern void *heapBlockList;

/* Returns the largest size among heap blocks in heapBlockList whose flag (0x1C) is 1. */ u32 getLargestUsedBlockSize(void) {
    u32 largestSize;
    void *block;

    block = heapBlockList;
    largestSize = 0;
    if (block != NULL) {
        do {
            if (M2C_FIELD(block, u16 *, 0x1C) == 1) {
                if (largestSize < M2C_FIELD(block, u32 *, 0x14)) {
                    largestSize = M2C_FIELD(block, u32 *, 0x14);
                }
            }
            block = M2C_FIELD(block, M2C_UNK **, 8);
        } while (block != NULL);
    }
    return largestSize;
}

