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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 resetInstChan();

/* Clears the first word of each instrument channel record and resets every channel of the
 * state. The channel count is the byte at 0x34 and the records start at 0x60. */
void resetAllInstChans(void *state) {
    s32 chan;
    s32 unusedVal;

    chan = 0;
    if (M2C_FIELD(state, u8 *, 0x34) != 0) {
        do {
            *(s32 *)((chan * 0x10) + M2C_FIELD(state, s32 *, 0x60)) = 0;
            resetInstChan(state, chan);
            chan += 1;
        } while (chan < (s32) M2C_FIELD(state, u8 *, 0x34));
    }
}
