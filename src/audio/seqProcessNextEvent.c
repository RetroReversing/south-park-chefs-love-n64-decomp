#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_80031444 in All Star Baseball 99 (97% similar) by autopilot */
/* identical to func_8010B41C in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_8011A984 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8002B454 in PENNY RACERS (matched), with its names changed by decompdecomp */
void seqNextEvent(s32 a, u16 *b);
void seqpDispatchMidiEvent(void *a, u16 *b);
void seqApplyTempoEvent(void *a, u16 *b);
void alEvtqPostEvent(void *a, u16 *b, s32 c);
void seqScheduleNextEvent(void *a);
void debugAssertNoOp(const char *a, const char *b, s32 c);

/* Reads the next event of the sequence and dispatches it: codes 1-16 are not valid here, codes 17-19 are ignored, and anything else goes to the matching handler. */
void seqProcessNextEvent(void *seq) {
    struct { u16 v; s32 pad[3]; } event;
    s32 index;
#define eventCode event.v

    if (*(s32 *)((u8 *)seq + 0x18) != 0) {
        seqNextEvent(*(s32 *)((u8 *)seq + 0x18), &eventCode);
        index = (s16)(eventCode - 1);
        if ((u32)index < 0x14) {
            switch (index) {
            case 0:
                seqpDispatchMidiEvent(seq, &eventCode);
                break;
            case 1:
            case 4: case 5: case 6: case 7: case 8: case 9: case 10:
            case 11: case 12: case 13: case 14: case 15: case 16:
                goto err;
            case 2:
                seqApplyTempoEvent(seq, &eventCode);
                break;
            case 3:
                *(s32 *)((u8 *)seq + 0x2C) = 2;
                eventCode = 0x10;
                alEvtqPostEvent((u8 *)seq + 0x48, &eventCode, 0x7FFFFFFF);
                return;
            case 17:
            case 18:
            case 19:
                break;
            }
            seqScheduleNextEvent(seq);
        } else {
err:
            debugAssertNoOp("EX", "csplayer.c", 0x190);
        }
    }
}

