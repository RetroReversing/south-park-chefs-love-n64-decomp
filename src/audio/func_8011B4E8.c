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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80118F6C(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK listAppendEntry(s32, M2C_UNK, s32);           /* extern */
M2C_UNK storeWordIfMode1(s32, M2C_UNK, s32);           /* extern */

/* Sets up entry `index` of the synth's table (0x4C bytes per entry, table at 0x34) and returns
 * the entry's 0x20 sub-block. */
s32 func_8011B4E8(void *synth, s16 index, M2C_UNK arg2, M2C_UNK arg3) {
    s32 offset;
    s32 entry;

    offset = index * 0x4C;
    func_80118F6C(M2C_FIELD(synth, s32 *, 0x34) + offset + 0x20, arg2, arg3);
    entry = M2C_FIELD(synth, s32 *, 0x34) + offset;
    storeWordIfMode1(entry + 0x20, 1, entry);
    listAppendEntry(M2C_FIELD(synth, s32 *, 0x30), 2, M2C_FIELD(synth, s32 *, 0x34) + offset + 0x20);
    return M2C_FIELD(synth, s32 *, 0x34) + offset + 0x20;
}
