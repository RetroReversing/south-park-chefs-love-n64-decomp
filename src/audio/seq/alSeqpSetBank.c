#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
s32 alEvtqPostEvent(void *arg0, void *arg1, s32 arg2);

typedef union {
    s16 vol;
    s32 seq;
    void *bank;
    s32 pad[3];
} ALEventMsg;

typedef struct {
    u16 type;
    ALEventMsg msg;
} ALEvent;

/* Posts a set-bank event (type 0xE) carrying bank to the sequence player's event queue at +0x48. */
void alSeqpSetBank(s32 seqPlayer, s32 bank) {
    ALEvent evt;

    evt.type = 0xE;
    evt.msg.bank = (void *)bank;
    alEvtqPostEvent((void *)(seqPlayer + 0x48), &evt, 0);
}
