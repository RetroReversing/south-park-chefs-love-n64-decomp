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

void *findPageEntry(u32);                           /* extern */

/* For a node of type 4, finds the page entry for the node's address (address >> 12) and returns its word at +0xC; returns 0 for other types or when no page entry exists. */ s32 getPagedEntryValue(void *node) {
    s32 value;
    void *pageEntry;

    value = 0;
    if (M2C_FIELD(node, u8 *, 0x18) == 4) {
        pageEntry = findPageEntry((u32) M2C_FIELD(node, u32 *, 0) >> 0xC);
        if (pageEntry == NULL) {
            return 0;
        }
        value = M2C_FIELD(pageEntry, s32 *, 0xC);
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return value;
    }
    return value;
}

