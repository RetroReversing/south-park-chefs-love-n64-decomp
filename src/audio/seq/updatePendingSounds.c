#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct {
    char pad0[4];
    s32 m4;
    s32 m8;
    s32 mC;
    char pad10[0x2C];
    char m3C[0x4C];
} Voice;
typedef struct {
    char pad0[0x7C];
    void *m7C;
    char pad80[0x1BB4];
    s32 m1C34;
    s32 m1C38;
} Snd;
typedef struct { char pad[0x10]; s32 m10[1]; } Tbl;
typedef struct Node {
    char pad0[4];
    struct Node *m4;
    char pad8[0xC];
    s32 m14;
    s32 m18;
    char pad1C[0x18];
    s16 m34;
    s16 m36;
    s16 m38;
    char pad3A[6];
    s32 m40;
    char pad44[0x38];
    s32 m7C;
} Node;
extern s32 musicSysReady;
extern char sndPlayer[];
extern char soundSysState[];
extern s16 voiceHandles[];
#define D_800D30F4 ((char *)soundSysState - 0x1BBC)
extern Node pendingSoundList;
extern char freeSoundList[];
void semaphoreWait(void *, s32);
void semaphorePost(void *);
s32 findFreeMusicVoice(s32, s32, s32, void *, s32);
void unlinkListNode(void *);
void listInsertAfterHead(void *, void *);
s32 func_80118130(void *, s32);
void copyChunk(void *, void *, s32);
void updateSwayVoice(s32, void *, s32);

#define SND ((Snd *)(soundSysState - 0x1C40))
/* Works through the pending sound list once per update. An entry counts down its delay; when the delay has run out and a music voice is free, the sound is started on that voice, and the entry is moved to the free list. Entries that are still waiting stay on the pending list. */
void updatePendingSounds(void) {
    Node *pending;
    Node *nextPending;
    s32 *soundTable;
    s32 voiceIndex;
    s32 oldHandle;
    s32 slot;
    Voice *dstVoice;
    char *playerState;
    char *lock;

    if (musicSysReady != 0) {
        semaphoreWait(soundSysState, 1);
        playerState = (char *)SND + 0x84;
        pending = pendingSoundList.m4;
        soundTable = *(s32 **)((char *)SND->m7C + 0xC);
        while (pending != &pendingSoundList) {
            nextPending = pending->m4;
            if (pending->m18 != 0) {
                if (--pending->m18 == 0) {
                    pending->m14 = SND->m1C34;
                    pending->m40 = SND->m1C38++;
                    pending->m7C = 0;
                }
            } else {
                if (SND->m1C34 - pending->m14 >= 0x10) {
                    unlinkListNode(pending);
                    listInsertAfterHead(freeSoundList, pending);
                } else {
                    voiceIndex = (s16)findFreeMusicVoice(pending->m38, pending->m36, pending->m34, (char *)pending + 0x44, 0);
                    if (voiceIndex == -1 || voiceIndex == 0x10) {
                        break;
                    }
                    oldHandle = voiceHandles[voiceIndex];
                    if (oldHandle != -1) {
                        break;
                    }
                    voiceHandles[voiceIndex] = func_80118130(playerState, ((Tbl *)soundTable)->m10[pending->m36]);
                    if (voiceHandles[voiceIndex] == oldHandle) {
                        break;
                    }
                    dstVoice = (Voice *)((char *)SND + 0x104) + voiceIndex;
                    copyChunk(dstVoice, (char *)pending + 8, 0x88);
                    dstVoice->m8 = pending->m40;
                    dstVoice->m4 = voiceHandles[voiceIndex];
                    dstVoice->mC = SND->m1C34;
                    updateSwayVoice(dstVoice->m8, dstVoice->m3C, 0);
                    pending->m40 = oldHandle;
                    pending->m34 = oldHandle;
                    unlinkListNode(pending);
                    listInsertAfterHead(freeSoundList, pending);
                }
            }
            pending = nextPending;
        }
        semaphorePost(soundSysState);
    }
}

