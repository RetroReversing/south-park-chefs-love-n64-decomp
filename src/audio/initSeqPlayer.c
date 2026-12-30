#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
s32 alSynAddPlayer(void *, void *);
void alEvtqNew(void *, void *, s32);
s32 alEvtqNextEvent(void *, s16 *);
void alEvtqPostEvent(void *, s16 *, s32);
void *alHeapDBAlloc(s32, s32, void *, s32, s32);
extern s32 synthDrvr;
extern s32 D_12B8E8;

/* Initialises a sequence player from its config: allocates the sequence and event tables from the config heap, registers the player with the synth driver and queues the first start event. */
void initSeqPlayer(void *player, void *config)
{
    s16 startEvent[8];
    u32 i;
    u32 count;
    void *p;
    void *evtq;

    count = *(u32 *)((char *)config + 0);
    *(s32 *)((char *)player + 0x3C) = -1;
    *(s32 *)((char *)player + 0x48) = 0x3E80;
    *(u32 *)((char *)player + 0x44) = count;
    p = alHeapDBAlloc(0, 0, *(void **)((char *)config + 8), 1, *(u32 *)((char *)config + 0) * 0x30);
    *(void **)((char *)player + 0x40) = p;
    for (i = 0; i < *(u32 *)((char *)config + 0); i++) {
        *(s32 *)((char *)p + 0x1C) = 0;
        p = (char *)p + 0x30;
    }
    alEvtqNew((evtq = (char *)player + 0x14), alHeapDBAlloc(0, 0, *(void **)((char *)config + 8), 1, *(s32 *)((char *)config + 4) * 0x1C), *(s32 *)((char *)config + 4));
    *(s32 *)((char *)player + 0x38) = synthDrvr;
    *(s32 *)((char *)player + 0) = 0;
    *(void **)((char *)player + 4) = player;
    *(void **)((char *)player + 8) = &D_12B8E8;
    alSynAddPlayer(*(void **)((char *)player + 0x38), player);
    startEvent[0] = 5;
    alEvtqPostEvent(evtq, startEvent, *(s32 *)((char *)player + 0x48));
    *(s32 *)((char *)player + 0x4C) = alEvtqNextEvent(evtq, (s16 *)((char *)player + 0x28));
}
