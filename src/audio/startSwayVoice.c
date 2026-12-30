#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern void *unlinkListNode(void *);
extern void listInsertAfterHead(void *, void *);
extern void copyChunk(void *, void *, s32);
extern u8 swayVoiceTemplates[];

typedef struct {
    u8 pad0[4];
    void *next;
} List;

extern List freeSoundList;
extern List pendingSoundList;

typedef struct {
    u8 pad0[0x18];
    s32 unk18;
    u8 pad1C[0x18];
    s16 unk34;
    u8 pad36[0xA];
    s32 unk40;
    f32 unk44;
    f32 unk48;
    f32 unk4C;
} Node;

typedef struct {
    u8 pad0[4];
    void *next;
    u8 pad8[0x2C];
    s16 unk34;
} ItNode;

typedef struct {
    u8 pad0[0x988];
    s32 unk988;
    s32 unk98C;
    u8 pad990[0x20];
    s16 unk9B0;
    s16 unk9B2;
} Unk80065688;
extern Unk80065688 swayState;

/* Starts a sway voice: takes a free sound node, copies the sway template for templateIndex
   into it, sets its parameters and inserts it into pendingSoundList ordered by priority.
   Then resets swayState. */
void startSwayVoice(s32 templateIndex, s32 arg1, f32 *arg2) {
    u8 *src;
    Node *node;
    void *it;
    s32 node34;

    src = &swayVoiceTemplates[templateIndex * 0x88];
    if (freeSoundList.next != &freeSoundList) {
        node = unlinkListNode(freeSoundList.next);
        copyChunk((u8 *)node + 8, src, 0x88);
        node->unk40 = arg1;
        node->unk44 = arg2[0];
        node->unk48 = arg2[1];
        node->unk4C = arg2[2];
        node->unk18 = 0;
        it = pendingSoundList.next;
        node34 = node->unk34;
        if (it != &pendingSoundList) {
            for (;;) {
                if (((ItNode *)it)->unk34 >= node34) {
                    it = ((ItNode *)it)->next;
                    if (it != &pendingSoundList) {
                        continue;
                    }
                }
                break;
            }
        }
        listInsertAfterHead(it, node);
    }
    swayState.unk9B2 = -1;
    swayState.unk9B0 = 0;
    swayState.unk98C = -1;
    swayState.unk988 = -1;
}

