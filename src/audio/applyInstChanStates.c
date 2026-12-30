#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8010D614 in All-Star Baseball 20 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK __setInstChanState(void *, s32, s32);       /* extern */
M2C_UNK resetInstChan(void *, s32);                 /* extern */

/* Finds the first nonzero state word in source, then applies it to every channel of synth and to the extra channel 9 when source has a state there. */ void applyInstChanStates(void *synth, const void *source) {
    s32 state;
    s32 chan;
    void *cursor;

    cursor = source;
    do {
        state = M2C_FIELD(cursor, const s32 *, 0xC);
        cursor = (unsigned char *) cursor + 4;
    } while (state == 0);
    chan = 0;
    if (M2C_FIELD(synth, const u8 *, 0x34) != 0) {
        do {
            resetInstChan(synth, chan);
            __setInstChanState(synth, state, chan);
            chan += 1;
        } while (chan < (s32) M2C_FIELD(synth, const u8 *, 0x34));
    }
    if (M2C_FIELD(source, const s32 *, 8) != 0) {
        resetInstChan(synth, chan);
        __setInstChanState(synth, M2C_FIELD(source, const s32 *, 8), 9);
    }
}

