#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct Node Node;
struct Node {
    Node *next;
    Node *prev;
    Node *prevBlock;
    Node *nextBlock;
    u8 *start;
    s32 extent;
    s32 used;
    u16 isFree;
    u16 tag;
};
typedef struct {
    Node *next;
    Node *prev;
} List;
extern List D_800C8168_l[];
extern List heapBins[];
extern s32 heapTagUsed[];
extern s32 heapMinBlockSize;

static inline void initNode(Node *n, s32 extent, u8 *start) {
    n->next = 0;
    n->prev = 0;
    n->prevBlock = 0;
    n->nextBlock = 0;
    n->start = start;
    n->extent = extent;
    n->used = 0;
    n->isFree = 1;
    n->tag = 0;
}

static inline void push(List *list, Node *n) {
    n->prev = (Node *)list;
    n->next = list->next;
    list->next = n;
    n->next->prev = n;
}

static inline void insertFree(Node *n) {
    s32 size = n->extent;
    s32 i;
    size >>= 1;
    i = 0;
    while (size > 0 && i < 20) {
        size >>= 1;
        i++;
    }
    push(&heapBins[i], n);
}

/* Marks a free block as used for size bytes and splits the rest off as a new free block.
 * Returns the payload pointer, which is the block header plus 0x20. */
void *func_80107D00(Node *block, s32 size) {
    Node *rest;
    Node *prevFree;
    u8 *blockEnd;
    u8 *payload;
    s32 restSize;

    blockEnd = block->start + block->extent;
    heapTagUsed[block->tag] -= block->used;
    payload = (u8 *)block + 0x20;
    heapTagUsed[block->tag] += size;
    block->used = size;
    rest = (Node *)((s32)(payload + size + 0xF) & ~0xF);
    restSize = blockEnd - (u8 *)rest;
    if (restSize < heapMinBlockSize) {
        return payload;
    }
    {
        block->extent = (u8 *)rest - block->start;
        initNode(rest, restSize, (u8 *)rest);
        if (block->prevBlock != 0) {
            rest->prevBlock = block->prevBlock;
            rest->nextBlock = block;
            block->prevBlock->nextBlock = rest;
        } else {
            rest->prevBlock = 0;
            rest->nextBlock = block;
        }
        block->prevBlock = rest;
        prevFree = rest->prevBlock;
        if (prevFree != 0 && prevFree->isFree && prevFree->start == blockEnd) {
            prevFree->prev->next = prevFree->next;
            prevFree->next->prev = prevFree->prev;
            prevFree->next = 0;
            prevFree->prev = 0;
            rest->extent += rest->prevBlock->extent;
            rest->prevBlock = rest->prevBlock->prevBlock;
            if (rest->prevBlock != 0) {
                rest->prevBlock->nextBlock = rest;
            }
        }
        insertFree(rest);
    }
    return payload;
}

