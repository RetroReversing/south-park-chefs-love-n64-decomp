#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* adapted from similar verified C in func_80100C34 in NFL QBC 2000 (matched), with its names changed by decompdecomp */
/* identical to func_8010C6BC in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
typedef struct Node Node;
struct Node {
    Node *unk00;
    Node *unk04;
    Node *unk08;
    Node *unk0C;
    Node *unk10;
    s32 unk14;
    s32 unk18;
    u16 unk1C;
    u16 unk1E;
};
extern Node *heapBlockList;
extern s32 heapTagUsed[];
extern s32 gInvalidHandle;

typedef struct Node_inline {
    struct Node_inline *next;
    struct Node_inline *prev;
    struct Node_inline *link;
    struct Node_inline *parent;
    s32 f10;
    s32 f14;
    s32 f18;
    u16 flags;
} Node_inline;

static __inline__ void *func_80108800_inline(void *arg0) {
    Node_inline *a1;
    Node_inline *a2;
    Node_inline *v0;
    Node_inline *a3;
    s32 t;

    a3 = arg0;
    a1 = a3->parent;
    a2 = a3->link;
    if (a1 != NULL && (a1->flags != 0) && ((a1->f10 + a1->f14) == a3->f10)) {
        a1->prev->next = a1->next;
        a1->next->prev = a1->prev;
        a1->next = NULL;
        a1->prev = NULL;
        a1->link = a2;
        if (a2 != NULL) {
            a2->parent = a1;
        }
        a1->f14 = a1->f14 + a3->f14;
        a3 = a1;
    }
    if (a2 != NULL && (a2->flags != 0) && ((a3->f10 + a3->f14) == a2->f10)) {
        a2->prev->next = a2->next;
        a2->next->prev = a2->prev;
        v0 = a2->link;
        a2->next = NULL;
        a2->prev = NULL;
        a3->link = v0;
        if (v0 != NULL) {
            v0->parent = a3;
        }
        a3->f14 = a3->f14 + a2->f14;
    }
    return a3;
}

/* identical to func_801019AC in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D5EC in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
typedef struct Node_8010D5EC {
    struct Node_8010D5EC *f0;
    void *f4;
    u8 pad8[0x14 - 0x8];
    s32 f14;
} Node_8010D5EC;

extern s32 heapBins[];

static __inline__ void func_8010867C_inline(Node_8010D5EC *arg0) {
    s32 v;
    s32 i;
    void **temp;
    v = arg0->f14;
    v >>= 1;
    i = 0;
    while (v > 0) {
        if (i >= 0x14) break;
        v >>= 1;
        i++;
    }
    temp = (void **)(heapBins + i * 2);
    arg0->f4 = temp;
    arg0->f0 = *temp;
    *temp = arg0;
    arg0->f0->f4 = arg0;
}
/* Frees a heap block: unlinks it from the allocated list, merges it with free neighbours, then puts the result back in a size bin. */ void releaseHeapBlock(Node *arg0) {
    Node *next;
    Node *prev;
    s32 size;

    arg0->unk1C = 1;
    arg0->unk04->unk00 = arg0->unk00;
    arg0->unk00->unk04 = arg0->unk04;
    arg0->unk00 = NULL;
    arg0->unk04 = NULL;
    heapTagUsed[arg0->unk1E] -= arg0->unk18;
    size = arg0->unk14;
    prev = arg0->unk0C;
    next = arg0->unk08;
    arg0 = arg0->unk10;
    arg0->unk00 = NULL;
    arg0->unk04 = NULL;
    arg0->unk08 = NULL;
    arg0->unk0C = NULL;
    arg0->unk10 = arg0;
    arg0->unk14 = size;
    arg0->unk18 = 0;
    arg0->unk1C = 1;
    arg0->unk1E = 0;
    arg0->unk0C = prev;
    arg0->unk08 = next;
    if (next != NULL) {
        next->unk0C = arg0;
    }
    if (prev != NULL) {
        prev->unk08 = arg0;
    } else {
        heapBlockList = arg0;
    }
    gInvalidHandle += 1;
    arg0 = func_80108800_inline(arg0);
    func_8010867C_inline(arg0);
}

