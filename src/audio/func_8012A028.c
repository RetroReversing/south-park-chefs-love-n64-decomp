#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80143F20 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80030D4C in PENNY RACERS (matched), with its names changed by decompdecomp */
extern char seqpAssertInfo[];
extern char seqpSourceFile[];

void alEvtqPostEvent(void *a0, s16 *a1, s32 a2);
void seqpHandleMidiEvent(void *a0, s16 *a1);
void seqpHandleTempoMeta(void *a0, s16 *a1);
void seqpQueueNextEvent(void *a0);
void parseMidiEvent(void *a0, s16 *a1);
void debugAssertNoOp(char *a0, char *a1, s32 a2);

/* Reads the next event from the sequence's track and dispatches it: note-level events are handled, end-of-track marks the player done and posts a message, and unknown events assert. */ void func_8012A028(void *seqp) {
    s16 event[8];

    if (*(void **)((u8 *)seqp + 0x18) != NULL) {
        parseMidiEvent(*(void **)((u8 *)seqp + 0x18), event);
        switch (event[0]) {
        case 1:
            seqpHandleMidiEvent(seqp, event);
            seqpQueueNextEvent(seqp);
            return;
        case 3:
            seqpHandleTempoMeta(seqp, event);
            seqpQueueNextEvent(seqp);
            return;
        case 4:
            *(s32 *)((u8 *)seqp + 0x2C) = 2;
            event[0] = 0x10;
            alEvtqPostEvent((u8 *)seqp + 0x48, event, 0x7FFFFFFF);
            return;
        default:
            debugAssertNoOp(seqpAssertInfo, seqpSourceFile, 412);
            break;
        }
    }
}

