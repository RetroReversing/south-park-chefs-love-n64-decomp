#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8012C91C in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

s32 queueLock();
s32 queueUnlock();
extern char entryRing[];
extern s32 entryTail;
extern s32 entryCount;
extern char entryLock[];

typedef struct { s32 w[5]; } __repair_words5;
/* Pops the oldest 20-byte entry from the entry ring into out under entryLock; returns 1 if an entry was taken, 0 if the ring was empty. */ s32 func_80122284(void *out) {
    char *__base_D_8006AF88;
    s32 tail;
    s32 nextTail;
    s32 popped;
    void *slot;

    queueLock(entryLock);
    popped = 0;
    if (entryCount != 0) {
        __base_D_8006AF88 = entryRing;
        slot = ((tail = entryTail) * 0x14) + __base_D_8006AF88;
        M2C_FIELD(out, __repair_words5 *, 0x0) = *(__repair_words5 *) ((s8 *) slot + 0x0);
        nextTail = tail + 1;
        entryTail = nextTail;
        if (nextTail >= 0x100) {
            entryTail = tail - 0xFF;
        }
        popped = 1;
        entryCount -= 1;
    }
    queueUnlock(entryLock);
    return popped;
}

