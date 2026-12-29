#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* fitted from the matched look-alike allocTlbSlot in Shadowman (100% similar) by autopilot */
/* adapted from similar verified C in func_80117538 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

extern u8 blockTemplate[];

typedef struct {
  char pad_0[0x1974];
  u16 m1C74;
} Rec_func_80117538_D_800639B0;
typedef struct {
  char pad_0[0x14CA];
  u8 m17CA;
  u8 m17CB;
  char pad_14CC[0xB8];
} Rec_func_80117538_temp_v1_2;

/* Advances the round-robin cursor (1..30), clears the two TLB entries the returned slot owns, and returns the slot. */ /* Takes the next slot from a round-robin cursor (1..30), marks its two entries unused, and returns the slot. */ /* Advances the round-robin cursor (1..30) and returns the new slot, after clearing its two TLB entries. */ s32 func_80125A10(void) {
    u8 *__base_D_800639B0;
char *__repair_addr;

    s32 slot;
    s32 cursorShifted;
    u16 nextCursor;
    u16 cursor;
    u8 slotA;
    u8 slotB;
    void *tlbEntry;

    __base_D_800639B0 = blockTemplate;
    cursor = (((Rec_func_80117538_D_800639B0 *) __base_D_800639B0)->m1C74);
    nextCursor = cursor + 1;
    (((Rec_func_80117538_D_800639B0 *) __base_D_800639B0)->m1C74) = nextCursor;
    if ((s16) nextCursor >= 0x1F) {
        (((Rec_func_80117538_D_800639B0 *) __base_D_800639B0)->m1C74) = 1U;
    }
    cursorShifted = cursor << 0x10;
    slot = cursorShifted >> 0x10;
    tlbEntry = (slot * 4) + __base_D_800639B0;
    slotA = (((Rec_func_80117538_temp_v1_2 *) tlbEntry)->m17CA);
    if (slotA != 0xFF) {
__repair_addr = (char *)(((slotA * 0x10) + __base_D_800639B0));

        M2C_FIELD(__repair_addr, u8 *, 0x833) = 0xFF;
        (((Rec_func_80117538_temp_v1_2 *) tlbEntry)->m17CA) = 0xFFU;
    }
    slotB = (((Rec_func_80117538_temp_v1_2 *) tlbEntry)->m17CB);
    if (slotB != 0xFF) {
        M2C_FIELD(((slotB * 0x10) + __base_D_800639B0), u8 *, 0x833) = 0xFF;
        (((Rec_func_80117538_temp_v1_2 *) tlbEntry)->m17CB) = 0xFFU;
    }
    return slot;
}

