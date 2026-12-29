#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { s32 enabled; s32 state; u8 pfs[0x68]; s32 f70; s32 f74; s32 f78; s32 f7C; s32 f80; s32 f84; s32 f88; u8 rest[8]; } SaveSlotRec;
typedef struct { u16 type; u8 status; u8 err; } PadRec;
typedef struct { s16 fields[4]; s32 value; s16 tail[4]; } SaveEvent;
typedef struct { s32 w[2]; } QueueNode;
extern SaveSlotRec saveSlots[];
extern PadRec contPadRecs[];
extern u8 D_800CEBB0[][6];
extern char contMsgQueue[];
extern char D_800CEB68[];
extern char soundThreadMsgQueue[];
extern s32 D_800C03BC;
extern s32 D_800C4238;
void initMesgQueue(void *, void *, s32);
void osSetEventMesg(s32, void *, s32);
void osContInit(void *, u8 *, void *);
void memsetBytes(void *, s32, s32);
void enqueueEventSorted(void *);
void updateSaveSlotState(s32);
void queueSaveSlotEvent(s32, s32);
void gfxTaskQueuePush(void *, void *);
void osRecvMesg(void *, void *, s32);
void pollControllers(void);
void func_8011F61C(void *);
void removeQueuedEntry(void *);
void readControllerPakBlock(void *);
void osSetThreadPri(void *, s32);

static inline void sendEvent(s32 slot) {
    SaveEvent e;
    e.fields[0] = 4;
    e.fields[1] = slot;
    e.fields[2] = 0;
    e.fields[3] = saveSlots[slot].enabled ? 0x148 : 0x147;
    e.tail[0] = 0;
    e.tail[1] = 0;
    e.tail[2] = 0;
    e.tail[3] = 0;
    e.value = D_800C4238;
    enqueueEventSorted(&e);
}

void func_8011F94C(void) {
    QueueNode node;
    u8 pattern;
    s16 *msg;
    s32 quit = 0;
    s32 i;

    initMesgQueue(contMsgQueue, D_800CEB68, 2);
    osSetEventMesg(5, contMsgQueue, 1);
    if (D_800C03BC != 0) {
        while (1) {
        }
    }
    osContInit(contMsgQueue, &pattern, contPadRecs);
    for (i = 0; i < 4; i++) {
        memsetBytes(D_800CEBB0[i], 0, 6);
        saveSlots[i].enabled = 0;
        saveSlots[i].state = 0;
        saveSlots[i].f70 = 0;
        saveSlots[i].f84 = 0;
        saveSlots[i].f74 = 0;
        saveSlots[i].f78 = 0;
        saveSlots[i].f80 = 0;
        saveSlots[i].f7C = 0;
        saveSlots[i].f88 = -3;
        saveSlots[i].enabled = contPadRecs[i].err != 8;
        sendEvent(i);
        if (saveSlots[i].enabled != 0 && contPadRecs[i].status == 1) {
            updateSaveSlotState(i);
            queueSaveSlotEvent(i, 0);
        }
    }
    gfxTaskQueuePush(&node, soundThreadMsgQueue);
    while (!quit) {
        osRecvMesg(soundThreadMsgQueue, &msg, 1);
        if (msg[0] == 4 || (s32) msg == 0xFF) {
            quit = 1;
        } else if (msg[0] == 1) {
            pollControllers();
        } else {
            func_8011F61C(msg);
        }
    }
    removeQueuedEntry(&node);
    for (i = 0; i < 4; i++) {
        if (saveSlots[i].f70 != 0) {
            readControllerPakBlock(saveSlots[i].pfs);
        }
    }
    osSetThreadPri(0, 0);
    while (1) {
    }
}

