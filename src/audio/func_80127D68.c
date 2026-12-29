#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801418E8 in Re-Volt (matched), with its names changed by decompdecomp */
/* identical to func_802AE8E0 in Turok: Rage Wars (matched), with its names changed by decompdecomp */
/* identical to func_80115DE0 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_8028F910_code_8024E5F0 in Turok 2: Seeds of Ev (matched), with its names changed by decompdecomp */
/* identical to func_800E2620 in Turok 3: Shadow of O (matched), with its names changed by decompdecomp */
/* identical to func_8010A088 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_801195F0 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* identical to func_80030020 in All Star Baseball 99 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __alCSeqNextDelta in PENNY RACERS (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

/* Finds the soonest pending delta among the sequence's active tracks, subtracting elapsed time when the flag at 0x14 is set; returns 0 if no tracks are active. */ /* Finds the soonest pending delta among the sequence's active tracks, subtracting elapsed time when the flag at 0x14 is set; returns 0 if no tracks are active. */ s32 func_80127D68(void *seq, u32 *nextDelta) {
    u32 delta;
    u32 trackIndex;
    u32 minTrackDelta;
    void *trackDelay;

    s32 elapsed = M2C_FIELD(seq, s32 *, 0x10);
    minTrackDelta = -1U;
    if (M2C_FIELD(seq, u32 *, 4) == 0) {
        return 0;
    }
    trackIndex = 0;
    trackDelay = seq;
    __repair_rows: {
        if (((u32) M2C_FIELD(seq, u32 *, 4) >> trackIndex) & 1) {
            if (M2C_FIELD(seq, s32 *, 0x14) != 0) {
                M2C_FIELD(trackDelay, u32 *, 0xB8) = (u32) (M2C_FIELD(trackDelay, u32 *, 0xB8) - elapsed);
            }
            delta = M2C_FIELD(trackDelay, u32 *, 0xB8);
            if (delta < minTrackDelta) {
                minTrackDelta = delta;
            }
        }
        trackIndex += 1;
        trackDelay += 4;
    }
if (trackIndex < 0x10U) goto __repair_rows;
    M2C_FIELD(seq, s32 *, 0x14) = 0;
    *nextDelta = minTrackDelta;
    return 1;
}

