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
extern HeapBlock *heapAllocInBlock(HeapBlock *block, u32 userPtr, s32 size, s32 tag, s32 a4, s32 a5);

static inline s32 heapBinIndex(s32 size) {
    s32 bin = 0;

    size >>= 1;
    while (size > 0 && bin < 20) {
        size >>= 1;
        bin++;
    }
    return bin;
}

static inline void findBlock(HeapBlock **outBlock, u32 *outData, s32 size, s32 shift) {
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

/* Allocates size bytes from the free block that fits best (smallest usable size, 16-byte aligned
   data after a 0x20-byte header). Returns the user pointer, -0x10 for a zero size, or 0 on failure. */
s32 heapAllocBestFit(s32 tag, s32 size, s32 arg2, s32 arg3) {
    HeapBlock *block;
    u32 data;

    if (size == 0) {
        return -0x10;
    }
    findBlock(&block, &data, size, 4);
    if (block != NULL) {
        block = heapAllocInBlock(block, data, size, tag, arg2, arg3);
        if (block != NULL) {
            return (s32) block + 0x20;
        }
    }
    return 0;
}
