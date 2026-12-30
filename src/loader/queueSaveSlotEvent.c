#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void enqueueEventSorted(void *);
extern s32 D_800C4238;
extern struct { s32 unknown; s32 value; char rest[0x8C]; } saveSlots[];

/* Queues the event for a save slot whose state changed to newState. Going from idle to a state, or from a state back to idle, picks the matching event code. */
void queueSaveSlotEvent(s32 slot, s32 newState) {
    struct { s16 fields[4]; s32 value; s16 tail[4]; } ev;
    s16 code;
    s32 *var_v0;
    s32 curState;
    s32 oldState;

    curState = saveSlots[slot].value;
    code = 0;
    if (curState != newState) {
        if (curState == 0) {
            if (newState == 1) goto case_one;
            if (newState < 2) goto first_done;
            if (newState == 2) goto case_two;
            if (newState == 3) code = 0x14E;
            goto first_done;
case_one:
            code = 0x14A;
            goto first_done;
case_two:
            code = 0x14C;
first_done:;
        }
        var_v0 = &D_800C4238;
        if (newState == 0) {
            oldState = saveSlots[slot].value;
            if (oldState == 1) goto second_one;
            if (oldState < 2) goto second_done;
            if (oldState == 2) goto second_two;
            if (oldState == 3) goto second_three;
            goto second_done;
second_one:
            code = 0x149;
            goto second_done;
second_two:
            code = 0x14B;
            goto second_done;
second_three:
            code = 0x14D;
second_done:;
        }
        ev.fields[1] = slot;
        ev.fields[0] = 4;
        ev.fields[2] = 0;
        ev.fields[3] = code;
        ev.tail[0] = 0;
        ev.tail[1] = 0;
        ev.tail[2] = 0;
        ev.tail[3] = 0;
        ev.value = D_800C4238;
        enqueueEventSorted(&ev);
    }
}
