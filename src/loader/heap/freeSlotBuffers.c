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

void freeAllocation(s32); /* matched callee */
M2C_UNK memsetBytes(void *, M2C_UNK, M2C_UNK);    /* extern */

/* Frees the two buffers held in a 0x5C-byte slot (at 0x30 and 0x14) and clears the whole slot. */ void freeSlotBuffers(void *slot) {
    s32 buf30;
    s32 buf14;

    buf30 = M2C_FIELD(slot, s32 *, 0x30);
    if (buf30 != 0) {
        freeAllocation(buf30);
    }
    buf14 = M2C_FIELD(slot, s32 *, 0x14);
    if (buf14 != 0) {
        freeAllocation(buf14);
    }
    memsetBytes(slot, 0, 0x5C);
}

