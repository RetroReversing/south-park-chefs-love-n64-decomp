#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct Node {
    struct Node *next;          /* free list */
    struct Node *prev;
    struct Node *nextInMem;     /* address-ordered neighbours */
    struct Node *prevInMem;
    s32 addr;
    s32 size;
    s32 f18;
    u16 flags;                  /* non-zero when the block is free */
} Node;

/* Merges a freed block with the free blocks directly before and after it in memory, unlinking
 * the absorbed blocks from the free list. Returns the block that now holds the merged range. */
void *coalesceFreeBlock(void *block) {
    Node *prev;
    Node *next;
    Node *after;
    Node *cur;

    cur = block;
    prev = cur->prevInMem;
    next = cur->nextInMem;
    if (prev != NULL && (prev->flags != 0) && ((prev->addr + prev->size) == cur->addr)) {
        prev->prev->next = prev->next;
        prev->next->prev = prev->prev;
        prev->next = NULL;
        prev->prev = NULL;
        prev->nextInMem = next;
        if (next != NULL) {
            next->prevInMem = prev;
        }
        prev->size = prev->size + cur->size;
        cur = prev;
    }
    if (next != NULL && (next->flags != 0) && ((cur->addr + cur->size) == next->addr)) {
        next->prev->next = next->next;
        next->next->prev = next->prev;
        after = next->nextInMem;
        next->next = NULL;
        next->prev = NULL;
        cur->nextInMem = after;
        if (after != NULL) {
            after->prevInMem = cur;
        }
        cur->size = cur->size + next->size;
    }
    return cur;
}

