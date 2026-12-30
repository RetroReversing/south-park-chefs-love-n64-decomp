#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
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

u8 * strToUpper(u8 *); /* matched callee */
M2C_UNK strncpy(u8 *, s32, M2C_UNK);               /* extern */
s32 strCompareNoCase(u8 *, s32);                       /* extern */

/* Searches the table at 0x30 (60-byte records, count at 0x42) for the key: returns the index of the first record whose compare with the key is zero, or -1 when none matches. */
s32 findWideEntryByKey(void *table, s32 key) {
    char keyBuf[0x10];
    s32 index;
    s32 offset;

    strncpy(keyBuf, key, 16);
    strToUpper(keyBuf);
    /*__repair_loop_weight*/do {do {do { index = 0; } while (0);} while (0);} while (0);
    if (M2C_FIELD(table, s16 *, 0x42) > 0) {
        offset = 0;
loop_2:
        if (strCompareNoCase(keyBuf, M2C_FIELD(table, s32 *, 0x30) + offset) != 0) {
            index += 1;
            offset += 60;
            if (index < M2C_FIELD(table, s16 *, 0x42)) {
                goto loop_2;
            } else {
                goto block_7;
            }
        }
        return index;
    }
block_7:
    return -1;
}

