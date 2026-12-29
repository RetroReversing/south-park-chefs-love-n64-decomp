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

s32 __osDisableInt();                                /* extern */
M2C_UNK __osRestoreInt(s32);                         /* extern */
M2C_UNK osSendMesg(void *, M2C_UNK, M2C_UNK);    /* extern */

/* Increments a semaphore count with interrupts off; if a waiter is queued at +4 (count not positive) it is woken by sending a message. */ void func_8012E7AC(s32 *sema) {
    s32 savedInt;
    s32 newCount;

    savedInt = __osDisableInt();
    newCount = *sema + 1;
    *sema = newCount;
    if (newCount > 0) {
        __osRestoreInt(savedInt);
        return;
    }
    __osRestoreInt(savedInt);
    osSendMesg((s8 *) sema + 4, 0, 1);
}

