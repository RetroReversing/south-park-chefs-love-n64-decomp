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

void *allocFromPool(M2C_UNK, M2C_UNK *, M2C_UNK);   /* extern */
M2C_UNK memsetBytes(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK D_20A848;
extern M2C_UNK D_80041178;
extern void *msgState;

/* Allocates a zeroed 0xDBC-byte message state block from the pool, stores it in msgState, and links its field at +0xC to D_80041178. */ void func_80206E58(void) {
    void *block;

    block = allocFromPool(0xDBC, &D_20A848, 0);
    msgState = block;
    memsetBytes(block, 0, 0xDBC);
    M2C_FIELD(msgState, M2C_UNK **, 0xC) = &D_80041178;
}

