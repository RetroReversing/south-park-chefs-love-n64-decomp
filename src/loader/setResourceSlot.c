#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_800B9498 in WWF: Attitude (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80204D98 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

extern u8 *gResourceTable;

/* Finds the slot for id in gResourceTable (or the first free slot). Binds it to data, extra and flags when data is nonzero, otherwise frees it. */ void setResourceSlot(s32 id, s32 data, s32 extra, s32 flags) {
    s32 entryId;
    s32 slot;
    s32 freeId;
    s32 var_v1;
    void *boundEntry;
    void *freedEntry;
    u8 *entry;

    slot = -1;
    /*__repair_loop_weight*/do { var_v1 = 0; } while (0);
    freeId = -1;
    entry = gResourceTable;
    for (;;) {
        entryId = M2C_FIELD(entry, s32 *, 0x1C);
        if (entryId == id) {
            slot = var_v1;
        } else {
            if ((entryId == freeId) && (slot == entryId)) {
                slot = var_v1;
            }
            do { var_v1 += 1; } while (0);
            do { entry += 0x14; } while (0);
            if (var_v1 < 0x40) {
                continue;
            }
        }
        break;
    }
    if (data != 0) {
        boundEntry = gResourceTable + (slot * 0x14);
        M2C_FIELD(boundEntry, s32 *, 0x1C) = id;
        M2C_FIELD(boundEntry, s32 *, 0x20) = data;
        M2C_FIELD(boundEntry, s32 *, 0x28) = extra;
        M2C_FIELD(boundEntry, s32 *, 0x24) = 0;
        M2C_FIELD(boundEntry, s32 *, 0x2C) = flags;
        return;
    }
    freedEntry = gResourceTable + (slot * 0x14);
    M2C_FIELD(freedEntry, s32 *, 0x1C) = -1;
    M2C_FIELD(freedEntry, s32 *, 0x20) = 0;
    M2C_FIELD(freedEntry, s32 *, 0x28) = 0;
    M2C_FIELD(freedEntry, s32 *, 0x24) = 0;
}

