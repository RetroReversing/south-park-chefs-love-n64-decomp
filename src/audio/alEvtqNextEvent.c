#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* Partial candidate from function #85899348230 in project #20; rechecked locally. */
/* adapted from similar verified C in alEvtqNextEvent in PENNY RACERS (matched), with its names changed by decompdecomp */
s32 osSetIntMask(s32);
s32 alLink(void *, void *);
s32 alUnlink(void *);
s32 copyBytes(void *, s16 *, s32);

/* Interrupt-safe pop of the queue's first event into evt; returns its delta, or marks evt empty (-1) and returns 0 if the queue is empty */ s32 alEvtqNextEvent(void *queue, s16 *evt) {
    s32 savedMask;
    s32 result;
    s32 *next;

    savedMask = osSetIntMask(1);
    next = *(s32 **)((s8 *)queue + 8);
    if (next != NULL) {
        alUnlink(next);
        copyBytes((s8 *)next + 0xC, evt, 0x10);
        alLink(next, queue);
        result = *(s32 *)((s8 *)next + 8);
    } else {
        *evt = -1;
        result = 0;
    }
    osSetIntMask(savedMask);
    return result;
}

