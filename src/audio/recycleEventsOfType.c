#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_802B2B78 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803CE868_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E0398 in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010E4F0 in All-Star Baseball 20 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010F758 in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in _removeEvents in PENNY RACERS (matched), with its names changed by decompdecomp */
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

s32 osSetIntMask(s32);                             /* extern */
M2C_UNK alLink(void *, void *);              /* extern */
M2C_UNK alUnlink(void *);                      /* extern */

/* Walks eventList with interrupts masked; each event of eventType gives its delta time to the next event, then is moved to the front of eventList. */ void recycleEventsOfType(void *eventList, s32 eventType) {
    s32 savedIntMask;
    void *next;
    void *event;

    savedIntMask = osSetIntMask(1);
    event = M2C_FIELD(eventList, void **, 8);
    if (event != NULL) {
        __repair_rows: {
            next = M2C_FIELD(event, void **, 0);
            if (M2C_FIELD(event, s32 *, 0x10) == eventType) {
                if (next != NULL) {
                    M2C_FIELD(next, s32 *, 8) = (s32) (M2C_FIELD(next, s32 *, 8) + M2C_FIELD(event, s32 *, 8));
                }
                alUnlink(event);
                alLink(event, eventList);
            }
            event = next;
        }
if (event != NULL) goto __repair_rows;
    }
    osSetIntMask(savedIntMask);
}

