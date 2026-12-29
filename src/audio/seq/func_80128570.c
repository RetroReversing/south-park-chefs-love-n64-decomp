#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_802AFE90 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803CBB80 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E1BE0 in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D480 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B12D8 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800107D0 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetVol in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BDE0 in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099880 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80040FE0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetVol in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetVol in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetVol in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 alEvtqPostEvent(s32, void *, s32);

typedef struct {
    s16 type;
    s16 pad;
    s16 arg;
} SeqpVolEvt;

/* Posts a volume-change event (type 0xA) with the given volume to the sequence player's event queue. */ void func_80128570(s32 seqPlayer, s16 volume) {
    SeqpVolEvt evt;
    s32 pad[2];

    evt.arg = volume;
    evt.type = 0xA;
    alEvtqPostEvent(seqPlayer + 0x48, &evt, 0);
}

