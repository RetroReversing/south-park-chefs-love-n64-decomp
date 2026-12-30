#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80122C1C in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_8012D4A0 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

s32 osSetIntMask(s32);                             /* extern */

typedef struct {
    char pad0[0x260];
    void *m260;
} Rec_func_8012D4A0_D_8006B4D8;
extern Rec_func_8012D4A0_D_8006B4D8 gfxTaskQueues;

/* Unlinks entry from the queue list (interrupts masked for the walk); if it is absent, the list is left alone */ void removeQueuedEntry(s32 entry) {
    M2C_UNK *node;
    M2C_UNK *prev;
    s32 savedMask;

    node = gfxTaskQueues.m260;
    prev = NULL;
    savedMask = osSetIntMask(1);
    if (node != NULL) {
        for (;;) {
            if ((s32)node == (s32)entry) {
                if (prev != NULL) {
                *prev = *node;
            } else {
                gfxTaskQueues.m260 = (M2C_UNK *) *node;
            }
            } else {
                prev = node;
                node = *node;
                if (node != NULL) {
                    continue;
                }
            }
            break;
        }
    }
    osSetIntMask(savedMask);
}

