#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_802091B0 in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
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

/* Walks from node up its parent chain (the first field) and adds each level's offset (0x14 x, 0x16 y), writing the totals to outX and outY. */ void sumParentOffsets(M2C_UNK *node, s32 *outX, s32 *outY) {
    M2C_UNK *cur;
    int sumY ;
    int sumX ;

    cur = node;
    sumX = M2C_FIELD(cur, s16 *, 0x14);
    sumY = M2C_FIELD(cur, s16 *, 0x16);
    if (M2C_FIELD(cur, M2C_UNK **, 0) != NULL) {
        do {
            cur = *cur;
            sumX += M2C_FIELD(cur, s16 *, 0x14);
            sumY += M2C_FIELD(cur, s16 *, 0x16);
        } while (M2C_FIELD(cur, M2C_UNK **, 0) != NULL);
    }
    *outX = (s32) sumX;
    *outY = (s32) sumY;
}

