#include "common.h"

extern u8 jtbl_102190[];
s32 getViFrameCount(void);

#define SLOT_DP_FREE  1
#define SLOT_RSP_FREE 2
#define TASK_NEEDS_DP  0x1
#define TASK_NEEDS_RSP 0x2
#define TASK_WAIT_BOTH 0x20

typedef struct GfxTask {
    struct GfxTask *next;
    u32 flags;
    u32 kind;
    s32 frameStamp;
} GfxTask;

typedef struct GfxTaskQueues {
    u8 pad[0x264];
    GfxTask *rspQueue;
    GfxTask *taskQueue;
    s32 rspQueueTail;
    s32 taskQueueTail;
} GfxTaskQueues;
extern GfxTaskQueues gfxTaskQueues;

/* Picks queued GFX tasks for the free RSP (*rspTask) and DP (*dpTask) slots, as given by the bits in *slots.
 * Recurses until no further task can start. */
void gfxDispatchTasks(s32 *slots, GfxTask **rspTask, GfxTask **dpTask) {
    GfxTask *rspHead;
    GfxTask *taskHead;
    GfxTask *rspNext;
    GfxTask *taskHead1;
    GfxTask *taskHead2;
    GfxTask *taskHead3;
    GfxTask *taskNext1;
    GfxTask *taskNext2;
    GfxTask *taskNext3;
    s32 slotBits;
    s32 slotsIn;
    s32 clearRsp;
    s32 clearBoth;
    s32 clearDp;
    s32 frame;
    u32 kindIdx;

    slotsIn = *slots;
    slotBits = slotsIn;
    rspHead = gfxTaskQueues.rspQueue;
    taskHead = gfxTaskQueues.taskQueue;
    if (rspHead != NULL && (slotsIn & SLOT_RSP_FREE)) {
        clearRsp = -3;
        *rspTask = gfxTaskQueues.rspQueue;
        rspNext = gfxTaskQueues.rspQueue->next;
        slotBits &= clearRsp;
        gfxTaskQueues.rspQueue = rspNext;
        if (rspNext == NULL) {
            gfxTaskQueues.rspQueueTail = 0;
        }
    } else if (taskHead != NULL) {
        frame = getViFrameCount();
        if (taskHead->frameStamp != frame) {
            kindIdx = (taskHead->kind & 7) - 1;
            if (kindIdx < 7) {
                switch (kindIdx) {
                case 2:
                    if (taskHead->flags & TASK_WAIT_BOTH) {
                        if (!(slotBits & SLOT_RSP_FREE)) break;
                        *rspTask = taskHead;
                        slotBits &= ~SLOT_RSP_FREE;
                        if (taskHead->flags & TASK_NEEDS_DP) {
                            *dpTask = taskHead;
                            slotBits &= ~SLOT_DP_FREE;
                        }
                        taskHead1 = gfxTaskQueues.taskQueue;
                        taskNext1 = taskHead1->next;
                        gfxTaskQueues.taskQueue = taskNext1;
                        if (taskNext1 != NULL) goto L_check;
                        gfxTaskQueues.taskQueueTail = 0;
                        goto L_check;
                    }
                    if (slotBits != 3) break;
                    *dpTask = taskHead;
                    *rspTask = taskHead;
                    clearBoth = -4;
                    slotBits &= clearBoth;
                    taskHead2 = (&gfxTaskQueues)->taskQueue;
                    taskNext2 = taskHead2->next;
                    (&gfxTaskQueues)->taskQueue = taskNext2;
                    if (taskNext2 != NULL) goto L_check;
                    (&gfxTaskQueues)->taskQueueTail = 0;
                    goto L_check;
                case 1:
                case 5:
                case 6:
                    if (taskHead->flags & TASK_NEEDS_RSP) {
                        if (!(slotBits & SLOT_RSP_FREE)) break;
                        *rspTask = taskHead;
                        slotBits &= ~SLOT_RSP_FREE;
                        break;
                    }
                    if (!(taskHead->flags & TASK_NEEDS_DP)) break;
                    if (!(slotBits & SLOT_DP_FREE)) break;
                    *dpTask = taskHead;
                    clearDp = -2;
                    slotBits &= clearDp;
                    taskHead3 = (&gfxTaskQueues)->taskQueue;
                    taskNext3 = taskHead3->next;
                    (&gfxTaskQueues)->taskQueue = taskNext3;
                    if (taskNext3 != NULL) goto L_check;
                    (&gfxTaskQueues)->taskQueueTail = 0;
                    goto L_check;
                case 0:
                case 3:
                case 4:
                    break;
                }
            }
        }
    }
    goto L_check;
L_check:
    if (slotBits != *slots) {
        gfxDispatchTasks(&slotBits, rspTask, dpTask);
    }
    *slots = slotBits;
}
