#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_802AFE10 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803CBB00 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E2710 in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B11C8 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetChlFXMix in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetChlFXMix in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetChlFXMix in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 alEvtqPostEvent(s32, s16 *, s32);

typedef struct {
    s16 a;
    s32 b;
    u8 c;
    u8 d;
    u8 e;
} Blk;

/* Posts a control-change event that sets a sequence channel's effect (reverb) mix level, controller 0x5B. */ void alSeqpSetChlFXMix(s32 seqp, s32 channel, s8 fxMix) {
    Blk event;

    event.a = 2;
    event.b = 0;
    event.c = channel | 0xB0;
    event.d = 0x5B;
    event.e = fxMix;
    alEvtqPostEvent(seqp + 0x48, (s16 *)&event, 0);
}

