#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
s32 sndVoiceBindTableEntry(s32);
void listInsertAfterHead(void **, void *);
s32 unlinkListNode(void *);
void sndVoiceSetEntryIndex(void *, s16);
s32 sndVoiceGetEntryParam(void *);
void semaphorePost(s32 *);
M2C_UNK alSndpStop(void *);
M2C_UNK semaphoreWait(s32 *, M2C_UNK);
extern s32 musicSysReady;
extern M2C_UNK sndVoices;
extern s32 soundSysState;
extern M2C_UNK pendingSoundList;
extern void *freeSoundList;

typedef struct { char pad[4]; void *next; } Rec08;
typedef struct { char pad00[0x60]; s16 ids[0x14]; } Sub7;

/* Stops every pending and active voice playing soundId and returns how many voices it stopped. */ s32 stopSoundVoices(s32 soundId) {
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    Sub7 *s;
    s32 voiceIndex;
    s32 noSoundId;
    s32 stoppedCount;
    char *voiceEntry;
    char *voiceTable;
    void *nextNode;
    char *voiceParam;
    void *node;
    char *voiceBase;

    stoppedCount = 0;
    if (musicSysReady == 0) return stoppedCount;
    if (soundId == -1) return 0;
        semaphoreWait(&soundSysState, 1);
        node = ((Rec08 *)&pendingSoundList)->next;
        if (node != (void *)&pendingSoundList) {
            do {
                nextNode = ((Rec08 *)node)->next;
                if (*(s16 *)((char *)node + 0x38) == soundId) {
                    unlinkListNode(node);
                    listInsertAfterHead(&freeSoundList, node);
                }
                node = nextNode;
            } while (node != (void *)(Rec08 *)&pendingSoundList);
        }
        s = (Sub7 *)&sndVoices;
        voiceTable = (char *)s - 0x7C;
        voiceIndex = 0;
        noSoundId = -1;
        voiceBase = voiceTable;
        do {
            if (*(s16 *)((char *)(voiceBase + voiceIndex * 0x88) + 0x134) == soundId) {
                { char *temp; temp = voiceTable + 0x104; voiceEntry = (void *) (voiceIndex * 0x88 + (s32) temp); }
                stoppedCount += 1;
                if (voiceIndex == 0x10) {
                    *(s32 *)((char *)voiceEntry + 0) = noSoundId;
                    *(s16 *)((char *)voiceEntry + 0x2C) = 0;
                    *(s16 *)((char *)voiceEntry + 0x2E) = noSoundId;
                    *(s32 *)((char *)voiceEntry + 8) = noSoundId;
                    *(s32 *)((char *)voiceEntry + 4) = noSoundId;
                } else {
                    if (*(s32 *)((char *)voiceEntry + 0x74) > 0) {
                        *(s32 *)((char *)voiceEntry + 0x74) = 0;
                        *(s32 *)((char *)voiceEntry + 0x7C) &= ~0x10;
                    }
                    { if (s->ids[voiceIndex] != noSoundId) {
                        char *idxbase = (char *)&sndVoices + (s16)voiceIndex * 2;
                        voiceParam = voiceTable + 0x84;
                        sndVoiceSetEntryIndex(voiceParam, ((Sub7 *)idxbase)->ids[0]);
                        sndVoiceGetEntryParam(voiceParam);
                        alSndpStop(voiceParam);
                        if (sndVoiceBindTableEntry((s16)voiceIndex) != 0) {
                            alSndpStop(voiceParam);
                        }
                    }
                }
                }
            }

             voiceIndex += 1;
            dead_count_1++;
            dead_count_2++;
        } while (voiceIndex < 0x11);
        semaphorePost(&soundSysState);
    return stoppedCount;
}

