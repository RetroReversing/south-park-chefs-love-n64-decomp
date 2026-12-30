#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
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

/* Sets (set != 0) or clears flag bit in the u16 at +0x10 of every entry (0x3C bytes each, from +0x30) of the group. */ void setGroupFlagBit(void *group, s32 bit, s32 set) {
    s16 var_v0;
    s32 mask;
    s32 var_a3;
    s32 i;
    void *var_v1;
  void *clearEntry;
  void *setEntry;

    i = 0;
    if (M2C_FIELD(group, s16 *, 0x42) > 0) {
        mask = 1 << bit;
        do {
            if (set == 0) {
                clearEntry = (i * 0x3C) + M2C_FIELD(group, s32 *, 0x30);
                M2C_FIELD(clearEntry, s16 *, 0x10) = M2C_FIELD(clearEntry, u16 *, 0x10) & ~mask;
            } else {
                setEntry = (i * 0x3C) + M2C_FIELD(group, s32 *, 0x30);
                M2C_FIELD(setEntry, s16 *, 0x10) = M2C_FIELD(setEntry, u16 *, 0x10) | mask;
            }
            i += 1;
        } while (i < M2C_FIELD(group, s16 *, 0x42));
    }
}

