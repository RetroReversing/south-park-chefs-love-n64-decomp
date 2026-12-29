#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_802AFEF0 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqNew in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqNew in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80030780 in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010F890 in Shadowman (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK alLink(s32, void *);                        /* extern */

/* Initializes an event queue header and links each of eventCount events (0x1C bytes apart, from events) into it. */ void func_801182A0(void *evtq, s32 events, s32 eventCount) {
    s32 event;
    s32 i;

    i = 0;
    M2C_FIELD(evtq, s32 *, 0x10) = 0;
    M2C_FIELD(evtq, s32 *, 8) = 0;
    M2C_FIELD(evtq, s32 *, 0xC) = 0;
    M2C_FIELD(evtq, s32 *, 0) = 0;
    M2C_FIELD(evtq, s32 *, 4) = 0;
    if (eventCount > 0) {
        event = events;
        do {/*__repair_call_balance*/if(i){
            alLink(event, evtq);}else{
            alLink(event, evtq);}/*__repair_loop_weight*/do {
            i += 1;} while (0);
            event += 0x1C;
        } while (i < eventCount);
    }
}

