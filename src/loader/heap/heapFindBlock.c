#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct HeapBlock {
    struct HeapBlock *next;
    struct HeapBlock *prev;
    u32 unk8;
    u32 unkC;
    u32 start;
    s32 size;
} HeapBlock;
typedef struct { HeapBlock *next; HeapBlock *prev; } HeapLink;
extern HeapLink heapBins[21];
extern HeapLink heapBinSentinels[21];

static inline s32 heapBinIndex(s32 size) {
    s32 bin = 0;

    size >>= 1;
    while (size > 0 && bin < 20) {
        size >>= 1;
        bin++;
    }
    return bin;
}

/* Finds the smallest free block in the heap bins that holds size bytes at an address aligned to
 * 1 << shift, after a 0x20-byte block header. Stores the block and its data address in the
 * outputs; both are NULL/0 when nothing fits. */
void heapFindBlock(HeapBlock **outBlock, u32 *outData, s32 size, s32 shift) {
    HeapBlock *block;
    HeapBlock *best;
    u32 data;
    u32 bestData;
    s32 bestSize;
    u32 mask;
    s32 i;

    mask = (1 << shift) - 1;
    i = heapBinIndex(((size + 0xF) & ~0xF) + 0x20);
    size = (size + 0xF) & ~0xF;
    best = NULL;
    bestData = 0;
    bestSize = 0;
    for (; i < 21; i++) {
        for (block = heapBins[i].next; block != (HeapBlock *) &heapBinSentinels[i]; block = block->next) {
            if (block->size - 0x20 >= size) {
                data = (u32) block + 0x20;
                data = (data + mask) & ~mask;
                if (data + size <= block->start + block->size) {
                    if (block->size < bestSize || bestData == 0) {
                        bestSize = block->size;
                        bestData = data;
                        best = block;
                    }
                }
            }
        }
    }
    *outBlock = best;
    *outData = bestData;
}
