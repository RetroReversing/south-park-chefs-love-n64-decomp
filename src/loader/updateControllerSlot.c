#include "decompdecomp_sync_168d3a849caddfa939ce.h"
#line 1 "func.c"
void enqueueEventSorted(EventEntry *ev);
void updateSaveSlotState(s32 slot);
extern s32 D_800C4238;

typedef struct { s32 flag; u8 pad[0x90]; } SaveSlot;
extern SaveSlot saveSlots[];

/* Applies one controller's new status to its slot: connect/disconnect events are queued and the slot handler runs when anything changed. */
void updateControllerSlot(s32 slot, ContStatus *cur, ContStatus *next) {
    EventEntry ev;
    SaveSlot *base_1;
    SaveSlot *entry_1;
    SaveSlot *base_2;
    SaveSlot *entry_2;
    s32 changed;

    changed = 0;
    do {
        if (next->errCode == 0) {
            base_1 = saveSlots;
            entry_1 = base_1 + slot;
            if (entry_1->flag == 0) {
                entry_1->flag = 1;
                ev.kind = EVENT_KIND_CONTROLLER;
                ev.channel = slot;
                ev.zero = 0;
                ev.code = (entry_1->flag != 0) ? EVENT_CODE_CONTROLLER_CONNECT : EVENT_CODE_CONTROLLER_DISCONNECT;
                ev.extra[0] = 0;
                ev.extra[1] = 0;
                ev.extra[2] = 0;
                ev.extra[3] = 0;
                ev.frame = D_800C4238;
                enqueueEventSorted(&ev);
                changed = 1;
            }
            if (cur->status != next->status) {
                changed = 1;
            }
        } else {
            base_2 = saveSlots;
            entry_2 = base_2 + slot;
            if (entry_2->flag == 1) {
                entry_2->flag = 0;
                ev.kind = EVENT_KIND_CONTROLLER;
                ev.channel = slot;
                ev.zero = 0;
                ev.code = (entry_2->flag != 0) ? EVENT_CODE_CONTROLLER_CONNECT : EVENT_CODE_CONTROLLER_DISCONNECT;
                ev.extra[0] = 0;
                ev.extra[1] = 0;
                ev.extra[2] = 0;
                ev.extra[3] = 0;
                ev.frame = D_800C4238;
                enqueueEventSorted(&ev);
                changed = 1;
            }
        }
    } while (0);
    *cur = *next;
    if (changed != 0) {
        updateSaveSlotState(slot);
    }
}
