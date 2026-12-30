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

/* Returns the s16 at offset 6 of an entry in table: the record at recordIndex (0x3C bytes each) gives a base index at +0x18, and entries are 0x14 bytes, starting at the table's +0x34 array. */ s16 getTableEntryS16(void *table, s32 recordIndex, s32 entryIndex) {
    return M2C_FIELD((((M2C_FIELD(((recordIndex * 0x3C) + M2C_FIELD(table, s32 *, 0x30)), s16 *, 0x18) + entryIndex) * 0x14) + M2C_FIELD(table, s32 *, 0x34)), s16 *, 6);
}

