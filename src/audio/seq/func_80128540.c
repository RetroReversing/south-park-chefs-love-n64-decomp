#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_802AFE60 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803CBB50 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E1BB0 in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D400 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B1258 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800107A0 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetSeq in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BDB0 in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099850 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80040FB0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetSeq in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetSeq in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetSeq in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 alEvtqPostEvent(s32, void *, s32);

typedef struct {
    s16 type;
    s16 pad;
    s32 arg;
} SeqpEvt;

/* Posts a set-sequence event (type 0xD) carrying seq to the sequence player's event queue at +0x48. */ void func_80128540(s32 seqPlayer, s32 seq) {
    SeqpEvt ev;
    s32 pad[2];

    ev.arg = seq;
    ev.type = 0xD;
    alEvtqPostEvent(seqPlayer + 0x48, &ev, 0);
}

