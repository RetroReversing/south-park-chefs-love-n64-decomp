#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8013A078 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

extern s32 slotTable;

/* Stores key, value0 and value1 in the first slot whose first word is nonzero, skipping zero slots, and returns its index (8 if every slot is zero, which writes past the table). */ s32 storeInFirstNonZeroSlot(s32 key, s32 value0, s32 value1) {
    s32 *table;
    s32 *slot;
    char *entry;
    s32 index;
    s32 unusedWord;

    /*__repair_loop_weight*/do { index = 0; } while (0);
    table = &slotTable;
    entry = table;
    for (;;) {
        unusedWord = index * 2;
        if (*(s32 *)entry == 0) {
            do { index += 1; } while (0);
            do { entry += 0xC; } while (0);
            if (index >= 8) {
                unusedWord = index * 2;
            } else {
                continue;
            }
        }
        break;
    }
    slot = (s32 *)(index * 12 + (s32)table);
    M2C_FIELD(slot, s32 *, 0) = key;
    M2C_FIELD(slot, s32 *, 4) = value0;
    M2C_FIELD(slot, s32 *, 8) = value1;
    return index;
}

