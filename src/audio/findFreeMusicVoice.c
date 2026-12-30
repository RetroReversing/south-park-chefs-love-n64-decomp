#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801255DC in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80117DFC in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
typedef struct { u8 pad0[4]; void *next; } List;
typedef struct { u8 pad0[4]; void *next; u8 pad8[0x2C]; s16 unk34; } ItNode;
typedef struct { u8 pad0[0x2C]; s16 unk2C; u8 pad2E[0x5A]; } Rec;

extern List pendingSoundList;
extern u8 sndVoices[];
extern s32 musicReqSeq;
s32 sndVoiceBindTableEntry(s16);
void alSndpStop(void *);

/* Finds a music voice for a request of priority arg2: a free voice index, or else the lowest-priority voice it may steal. Returns -1 when none qualifies and 0x10 after stopping the chosen voice. */
s16 findFreeMusicVoice(s32 arg0, s32 arg1, s16 arg2) {
    s32 i;
    s32 victim;
    s32 lowestPrio;
    s32 prio;
    s16 *voiceOwner;
    Rec *voiceRec;
    ItNode *head;

    voiceOwner = (s16 *)sndVoices;
    lowestPrio = arg2;
    victim = -1;
    voiceRec = (Rec *)(sndVoices + 0x88);
    for (i = 0; i < 16; i++) {
        if (musicReqSeq >= 0 && i >= 7) {
            break;
        }
        if (voiceOwner[i + 0x30] == -1) {
            return (s16)i;
        }
        prio = voiceRec->unk2C;
        if (prio < arg2 && lowestPrio >= prio && prio != 100) {
            lowestPrio = prio;
            victim = i;
        }
        voiceRec++;
    }
    if (victim == -1) {
        return -1;
    }
    if (*(s16 *)((s32)voiceOwner + (victim << 1) + 0x60) == -1) {
        head = pendingSoundList.next;
        if (head != (ItNode *)&pendingSoundList && head->unk34 > arg2) {
            return -1;
        }
        return (s16)victim;
    }
    {
        u8 *voiceState = sndVoices;
        u8 *voiceHandle = voiceState + 8;
        if (sndVoiceBindTableEntry((s16)victim) != 0) {
            alSndpStop(voiceHandle);
        }
        if (*(s32 *)(voiceState + 0x910) != -1) {
            return -1;
        }
    }
    return 0x10;
}
