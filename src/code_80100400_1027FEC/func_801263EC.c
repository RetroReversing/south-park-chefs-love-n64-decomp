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
extern s16 D_800D314C[];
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
void func_801263EC(void) {
    Node *node;
    Node *next;
    s32 *tbl;
    s32 voice;
    s32 old;
    s32 slot;
    Voice *v;
    char *player;
    char *lock;

    if (musicSysReady != 0) {
        semaphoreWait(soundSysState, 1);
        player = (char *)SND + 0x84;
        node = pendingSoundList.m4;
        tbl = *(s32 **)((char *)SND->m7C + 0xC);
        while (node != &pendingSoundList) {
            next = node->m4;
            if (node->m18 != 0) {
                if (--node->m18 == 0) {
                    node->m14 = SND->m1C34;
                    node->m40 = SND->m1C38++;
                    node->m7C = 0;
                }
            } else {
                if (SND->m1C34 - node->m14 >= 0x10) {
                    unlinkListNode(node);
                    listInsertAfterHead(freeSoundList, node);
                } else {
                    voice = (s16)findFreeMusicVoice(node->m38, node->m36, node->m34, (char *)node + 0x44, 0);
                    if (voice == -1 || voice == 0x10) {
                        break;
                    }
                    old = D_800D314C[voice];
                    if (old != -1) {
                        break;
                    }
                    D_800D314C[voice] = func_80118130(player, ((Tbl *)tbl)->m10[node->m36]);
                    if (D_800D314C[voice] == old) {
                        break;
                    }
                    v = (Voice *)((char *)SND + 0x104) + voice;
                    copyChunk(v, (char *)node + 8, 0x88);
                    v->m8 = node->m40;
                    v->m4 = D_800D314C[voice];
                    v->mC = SND->m1C34;
                    updateSwayVoice(v->m8, v->m3C, 0);
                    node->m40 = old;
                    node->m34 = old;
                                    unlinkListNode(node);
                    listInsertAfterHead(freeSoundList, node);
                }
            }
            node = next;
        }
        semaphorePost(soundSysState);
    }
}


