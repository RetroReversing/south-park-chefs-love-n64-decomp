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
extern HeapBlock *heapAllocInBlock(HeapBlock *block, u32 userPtr, s32 size, s32 a3, s32 a4, s32 a5);

static inline s32 heapBinIndex(s32 size) {
    s32 bin = 0;

    size >>= 1;
    while (size > 0 && bin < 20) {
        size >>= 1;
        bin++;
    }
    return bin;
}

static inline void heapFindBestBlock(HeapBlock **outBlock, u32 *outData, s32 size, s32 alignShift) {
    HeapBlock *block;
    HeapBlock *best;
    u32 data;
    u32 bestData;
    s32 bestSize;
    u32 alignMask;
    s32 bin;

    alignMask = (1 << alignShift) - 1;
    bin = heapBinIndex(((size + 0xF) & ~0xF) + 0x20);
    size = (size + 0xF) & ~0xF;
    best = NULL;
    bestData = 0;
    bestSize = 0;
    for (; bin < 21; bin++) {
        for (block = heapBins[bin].next; block != (HeapBlock *) &heapBinSentinels[bin]; block = block->next) {
            if (block->size - 0x20 >= size) {
                data = (u32) block + 0x20;
                data = (data + alignMask) & ~alignMask;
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

/* Allocates size bytes from the best-fitting free heap block, aligned to 1 << alignShift. Returns the user pointer, or 0 if no block fits. */
s32 func_80107B64(s32 size, s32 alignShift, s32 arg2, s32 arg3, s32 arg4) {
    HeapBlock *block;
    u32 data;

    heapFindBestBlock(&block, &data, size, alignShift);
    if (block != NULL) {
        block = heapAllocInBlock(block, data, size, arg2, arg3, arg4);
        if (block != NULL) {
            return (s32) block + 0x20;
        }
    }
    return 0;
}

