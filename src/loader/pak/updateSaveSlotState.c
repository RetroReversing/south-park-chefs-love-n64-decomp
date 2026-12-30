#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { s32 flag; s32 state; u8 pfs[0x80]; s32 pakError; u8 rest[8]; } SaveSlotRec;
typedef struct { u16 type; u8 status; u8 err; } PadRec;
extern SaveSlotRec saveSlots[];
extern PadRec contPadRecs[];
extern char contMsgQueue[];
s32 osMotorInit();
s32 osPfsIsPlug();
void queueSaveSlotEvent(s32 slot, s32 newState);

static inline s32 isPlugged(s32 slot) {
    u8 pattern;
    if (osPfsIsPlug(contMsgQueue, &pattern) != 0) {
        return 0;
    }
    return (pattern >> slot) & 1;
}

/* Advances one controller-pak save slot: a disabled slot goes idle, an idle slot starts its pak once the pad is ready, and a running slot goes idle when its pad is no longer ready. Each state change is queued as an event. */
void updateSaveSlotState(s32 slot) {
    SaveSlotRec *slots = saveSlots;
    SaveSlotRec *rec = slots + slot;
    s32 prevState = rec->state;
    s32 pluggedNow;

    if (rec->flag == 0) {
        if (prevState != 0) {
            rec->state = 0;
            queueSaveSlotEvent(slot, prevState);
        }
    } else if (prevState == 0) {
        if (contPadRecs[slot].status == 1) {
            if (osMotorInit(contMsgQueue, saveSlots[slot].pfs, slot) == 0) {
                rec->state = 2;
            } else {
                pluggedNow = isPlugged(slot);
                rec->pakError = pluggedNow ? -1 : -3;
                if (pluggedNow) {
                    saveSlots[slot].state = 1;
                } else {
                    saveSlots[slot].state = 3;
                }
            }
            queueSaveSlotEvent(slot, prevState);
        }
    } else if (contPadRecs[slot].status != 1) {
        rec->state = 0;
        queueSaveSlotEvent(slot, prevState);
    }
}
