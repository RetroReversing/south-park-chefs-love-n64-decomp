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

void freeAllocation(s32); /* matched callee */
M2C_UNK noOpShutdownHook();                            /* extern */
M2C_UNK clearOverlayActive();                            /* extern */
M2C_UNK freeMsgState();                            /* extern */
M2C_UNK resourcePopTop();                            /* extern */
extern void *gResourceTable;

/* Shuts down the resource table: pops queued entries, runs the shutdown callback (message 0xE05), frees the table and its buffer, then clears the global. */ void shutdownResourceTable(void) {
    M2C_UNK (*temp_v0)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 temp_s0;

    temp_s0 = M2C_FIELD(gResourceTable, s32 *, 8);
    if (M2C_FIELD(gResourceTable, s32 *, 4) >= temp_s0) {
        do {
            M2C_FIELD(gResourceTable, s32 *, 0x530) = 1;
            resourcePopTop();
        } while (M2C_FIELD(gResourceTable, s32 *, 4) >= temp_s0);
    }
    temp_v0 = M2C_FIELD(gResourceTable, M2C_UNK (**)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK), 0);
    if (temp_v0 != NULL) {
        temp_v0(0xE05, 0, 0, 0);
    }
    freeAllocation(M2C_FIELD(gResourceTable, s32 *, 0xC));
    freeAllocation((s32) gResourceTable);
    gResourceTable = NULL;
    freeMsgState();
    noOpShutdownHook();
    clearOverlayActive();
}

