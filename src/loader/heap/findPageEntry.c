#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8012B2FC in All-Star Baseball 20 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

extern M2C_UNK pageEntryList;

/* Walks the pageEntryList linked list (next pointer at +0) and returns the first entry whose address range (start at +4, length at +6) contains addr, or NULL. */ M2C_UNK *findPageEntry(u32 addr) {
    M2C_UNK *entry;

    entry = &pageEntryList;
    if (&pageEntryList != NULL) {
      u16 entryStart;
loop_1:
        entryStart = M2C_FIELD(entry, u16 *, 4);
        if ((addr < entryStart) || (addr >= (u32) (entryStart + M2C_FIELD(entry, u16 *, 6)))) {
            entry = M2C_FIELD(entry, M2C_UNK **, 0);
            if (entry != NULL) {
                goto loop_1;
            }
        }
    }
    return entry;
}

