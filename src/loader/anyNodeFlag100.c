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

/* Returns 1 if any node in the list starting at head (next pointer at +0x00) has the 0x100 bit set in its flag word at +0x12, else 0. */ s32 anyNodeFlag100(void *head) {
    s32 flags ;
    u32 flagsOr;
    void *node;

    node = head;
    flagsOr = 0;
    if (node != NULL) {
        do {
            flags = M2C_FIELD(node, u16 *, 0x12);
            node = M2C_FIELD(node, M2C_UNK **, 0);
            flagsOr |= flags;
        } while (node != NULL);
    }
    return (flagsOr >> 8) & 1;
}

