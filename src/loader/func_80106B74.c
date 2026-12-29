#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct Node {
    struct Node *next;
    struct Node *prev;
    struct Node *nextInMem;
    struct Node *prevInMem;
    u32 addr;
    s32 size;
    s32 f18;
    u16 flags;
    u16 f1E;
} Node;
extern Node *heapBlockList;
extern s32 heapMinBlockSize;
extern Node *heapBins[];
void *coalesceFreeBlock(void *block);

static __inline__ void addToBin(Node *block) {
    s32 v;
    s32 i;
    Node **bin;

    v = block->size;
    v >>= 1;
    i = 0;
    while (v > 0) {
        if (i >= 0x14) break;
        v >>= 1;
        i++;
    }
    bin = &heapBins[i * 2];
    block->prev = (Node *)bin;
    block->next = *bin;
    *bin = block;
    block->next->prev = block;
}

/* Adds the free region [regionStart, regionStart + regionLen) to the heap, rounded to 16-byte blocks. It is kept in address order, merged with neighbours, and binned by size. */ void func_80106B74(s32 regionStart, s32 regionLen) {
    u32 blockAddr;
    s32 size;
    Node *block;
    Node *cursor;

    blockAddr = (regionStart + 0xF) & ~0xF;
    size = ((regionStart + regionLen) & ~0xF) - blockAddr;
    if (size >= 0x400 && size >= heapMinBlockSize) {
        block = (Node *)blockAddr;
        block->size = size;
        block->next = 0;
        block->prev = 0;
        block->nextInMem = 0;
        block->prevInMem = 0;
        block->addr = (u32)block;
        block->f18 = 0;
        block->flags = 1;
        block->f1E = 0;
        if (heapBlockList == 0) {
            heapBlockList = block;
        } else if (block < heapBlockList) {
            block->nextInMem = heapBlockList;
            heapBlockList->prevInMem = block;
            heapBlockList = block;
        } else {
            cursor = heapBlockList;
            while (cursor != 0) {
                if (block < cursor) {
                    block->nextInMem = cursor;
                    block->prevInMem = cursor->prevInMem;
                    block->prevInMem->nextInMem = block;
                    block->nextInMem->prevInMem = block;
                    break;
                }
                if (cursor->nextInMem == 0) {
                    cursor->nextInMem = block;
                    block->prevInMem = cursor;
                    break;
                }
                cursor = cursor->nextInMem;
            }
        }
        block = coalesceFreeBlock(block);
        addToBin(block);
    }
}

