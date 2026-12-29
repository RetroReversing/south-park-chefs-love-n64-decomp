#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct HeapBlock {
    struct HeapBlock *next;
    void *binLink;
    u8 pad8[0x14 - 0x8];
    s32 size;
} HeapBlock;

extern s32 heapBins[];

/* Inserts a free block at the head of the bin for its size class. The bin index is log2 of the size in units of 2, capped at 0x14 bins. */
void func_8010867C(HeapBlock *block) {
    s32 sizeClass;
    s32 binIndex;
    void **bin;
    sizeClass = block->size;
    sizeClass >>= 1;
    binIndex = 0;
    while (sizeClass > 0) {
        if (binIndex >= 0x14) break;
        sizeClass >>= 1;
        binIndex++;
    }
    bin = (void **)(heapBins + binIndex * 2);
    block->binLink = bin;
    block->next = *bin;
    *bin = block;
    block->next->binLink = block;
}
