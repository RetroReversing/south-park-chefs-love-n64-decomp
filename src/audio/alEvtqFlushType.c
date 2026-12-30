#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
s32 osSetIntMask(s32);
void alLink(void *, void *);
void alUnlink(void *);

/* Flushes every queued event whose msg type is `type`: each one moves to the free list, and its
 * delay is added to the next queued event so the timing of later events is kept. Interrupts are
 * masked for the duration. */
void alEvtqFlushType(void *queue, s16 type) {
    s32 savedMask;
    void *next;
    void *event;

    savedMask = osSetIntMask(1);
    event = *(void **)((s8 *)queue + 8);
    while (event != NULL) {
        next = *(void **)event;
        if (*(s16 *)((s8 *)event + 0xC) == type) {
            if (next != NULL) {
                *(s32 *)((s8 *)next + 8) += *(s32 *)((s8 *)event + 8);
            }
            alUnlink(event);
            alLink(event, queue);
        }
        event = next;
    }
    osSetIntMask(savedMask);
}
