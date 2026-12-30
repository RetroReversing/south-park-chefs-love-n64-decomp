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
extern Node *heapBlockList;
extern List D_800C8168[];
extern List heapTagLists[];
extern s32 heapTagUsed[];
extern s32 heapAllocCount;
extern s32 D_800C8390;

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
    push(&D_800C8168[i], n);
}

static inline void setUsed(Node *n, s32 size, s32 tag) {
    n->used = size;
    n->isFree = 0;
    n->tag = tag;
    push(&heapTagLists[tag], n);
    heapTagUsed[tag] += size;
}

/* Carves an allocation of size bytes for tag out of a free heap block, at userPtr, and returns the new used block; any leftover space before or after is put back on a free list. */ /* Carves an allocation of size bytes for tag out of a free heap block, at userPtr, and returns the new used block; any leftover space before or after is put back on a free list. */ void *heapAllocInBlock(Node *block, u8 *userPtr, s32 size, s32 tag) {
    Node tmp;
    Node *n;
    Node *frontNode;
    Node *backNode;
    Node *next;
    u8 *start;
    u8 *blockEnd;
    s32 frontSize;
    s32 backSize;

    start = block->start;
    blockEnd = start + block->extent;
    n = (Node *)(userPtr - 0x20);
    block->prev->next = block->next;
    block->next->prev = block->prev;
    block->next = 0;
    block->prev = 0;
    tmp = *block;
    frontSize = (u8 *)n - start;
    block = n;
    initNode(block, tmp.extent, tmp.start);
    block->prevBlock = tmp.prevBlock;
    heapAllocCount += 1;
    block->nextBlock = tmp.nextBlock;
    backNode = (Node *)(userPtr + ((size + 0xF) & ~0xF));
    backSize = blockEnd - (u8 *)backNode;
    if (block->prevBlock != 0) {
        block->prevBlock->nextBlock = block;
    }
    if (block->nextBlock != 0) {
        block->nextBlock->prevBlock = block;
    } else {
        heapBlockList = block;
    }
    setUsed(block, size, tag);
    if (frontSize >= D_800C8390) {
        frontNode = (Node *)block->start;
        initNode(frontNode, frontSize, (u8 *)frontNode);
        block->start = (u8 *)block;
        block->extent -= frontSize;
        frontNode->nextBlock = block->nextBlock;
        if (frontNode->nextBlock != 0) {
            frontNode->nextBlock->prevBlock = frontNode;
        } else {
            heapBlockList = frontNode;
        }
        frontNode->prevBlock = block;
        block->nextBlock = frontNode;
        insertFree(frontNode);
    }
    if (backSize >= D_800C8390) {
        initNode(backNode, backSize, (u8 *)backNode);
        block->extent -= backSize;
        next = block->prevBlock;
        backNode->prevBlock = next;
        if (next != 0) {
            next->nextBlock = backNode;
        }
        backNode->nextBlock = block;
        block->prevBlock = backNode;
        insertFree(backNode);
    }
    return block;
}

