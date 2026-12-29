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
extern s32 heapAllocBestFit(s32 a0, s32 a1, s32 a2, s32 a3);

static inline s32 heapBinIndex(s32 size) {
    s32 bin = 0;

    size >>= 1;
    while (size > 0 && bin < 20) {
        size >>= 1;
        bin++;
    }
    return bin;
}

/* Allocates size bytes at userPtr from a free block that covers that range; with userPtr 0 it falls back to best-fit. Returns 0 when no block fits. */ s32 func_801084A4(u32 userPtr, s32 size, s32 arg2, s32 arg3, s32 arg4) {
    HeapBlock *block;
    u32 end;
    s32 binIndex;

    if (userPtr == 0) {
        return heapAllocBestFit(arg2, size, arg3, arg4);
    }
    binIndex = heapBinIndex(((size + 0xF) & ~0xF) + 0x20);
    if (binIndex < 21) {
        end = userPtr + ((size + 0xF) & ~0xF);
        for (; binIndex < 21; binIndex++) {
            for (block = heapBins[binIndex].next; block != (HeapBlock *) &heapBinSentinels[binIndex]; block = block->next) {
                u32 blockStart = (u32) block + 0x20;
                u32 blockEnd = block->start + block->size;
                if (userPtr >= blockStart && blockEnd >= end) {
                    block = heapAllocInBlock(block, userPtr, size, arg2, arg3, arg4);
                    if (block != 0) {
                        return (s32) block + 0x20;
                    }
                    goto none;
                }
            }
        }
    }
none:
    return 0;
}

