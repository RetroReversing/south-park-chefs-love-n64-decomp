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
extern List D_800C8168[];
extern s32 heapTagUsed[];
extern s32 heapMinBlockSize;
extern u8 D_13A9AC[];
void *heapAllocBestFit(s32 tag, s32 size, void *a2, s32 a3);
void func_8010F7F8(void *dst, void *src, s32 n);
void releaseHeapBlock(void *block);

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

static inline void listRemove(Node *n) {
    n->prev->next = n->next;
    n->next->prev = n->prev;
    n->next = 0;
    n->prev = 0;
}

static inline void heapFree(void *ptr) {
    if (ptr != (void *)-0x10 && ptr != 0) {
        releaseHeapBlock((u8 *)ptr - 0x20);
    }
}

/* Resizes an allocated heap block to size bytes: grows into the free block after it when possible, splitting off any leftover; otherwise allocates, copies and frees the old block. */ void *resizeHeapBlock(Node *block, s32 size) {
    Node *next;
    Node *rest;
    u8 *blockEnd;
    u8 *payload;
    u8 *end;
    s32 restSize;
    void *ptr;

    payload = (u8 *)block + 0x20;
    end = payload + size;
    next = block->prevBlock;
    if (next != 0 && next->isFree && next->start == block->start + block->extent) {
        blockEnd = next->start + next->extent;
        rest = (Node *)((s32)(end + 0xF) & ~0xF);
        if ((u8 *)rest < blockEnd) {
            listRemove(next);
            next->nextBlock->prevBlock = next->prevBlock;
            if (next->prevBlock != 0) {
                next->prevBlock->nextBlock = next->nextBlock;
            }
            restSize = blockEnd - (u8 *)rest;
            if (restSize >= heapMinBlockSize) {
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
                insertFree(rest);
            } else {
                block->extent = blockEnd - block->start;
            }
            heapTagUsed[block->tag] -= block->used;
            heapTagUsed[block->tag] += size;
            block->used = size;
            return (u8 *)block + 0x20;
        }
    }
    heapTagUsed[block->tag] -= block->used;
    ptr = heapAllocBestFit(block->tag, size, D_13A9AC, 0);
    heapTagUsed[block->tag] += block->used;
    if (ptr != 0) {
        func_8010F7F8(ptr, (u8 *)block + 0x20, block->used);
        heapFree((u8 *)block + 0x20);
        return ptr;
    }
    return 0;
}

