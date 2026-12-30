#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct Node8012D724 {
    struct Node8012D724 *next;
    void *mq;
} Node8012D724;

typedef struct Unk8006B4D8 {
    char pad0[0x260];
    Node8012D724 *unk260;
    s32 unk264;
    char pad268[0xC];
    struct Unk274 *unk274;
    char pad278[0x4];
    s32 unk27C;
} Unk8006B4D8;

struct Unk274 {
    s32 unk0;
    s32 unk4;
    char pad8[0x8];
    s32 unk10;
};

extern Unk8006B4D8 gfxTaskQueues;
extern s32 osSendMesg(void *mq, void *msg, s32 flags);
extern void spSetSignal0(void);

/* Bumps the task counter, flags a pending task on the gfx thread if one is waiting, then sends the queue to every registered waiter's message queue. */
void signalGfxTaskWaiters(void) {
    Node8012D724 *waiter;
    Unk8006B4D8 *queues;

    gfxTaskQueues.unk27C++;
    if ((gfxTaskQueues.unk264 != 0) && (gfxTaskQueues.unk274 != NULL)) {
        if (gfxTaskQueues.unk274->unk10 == 1) {
            gfxTaskQueues.unk274->unk4 |= 0x10;
            spSetSignal0();
        }
    }
    queues = &gfxTaskQueues;
    waiter = queues->unk260;
    if (waiter != NULL) {
        do {
            osSendMesg(waiter->mq, queues, 0);
            waiter = waiter->next;
        } while (waiter != NULL);
    }
}
