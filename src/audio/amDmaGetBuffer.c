#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct AMDMABuffer {
    struct AMDMABuffer *next;
    struct AMDMABuffer *prev;
    u32 startAddr;
    s32 lastFrame;
    u8 *ptr;
} AMDMABuffer;

typedef struct {
    s32 initialized;
    AMDMABuffer *firstUsed;
    AMDMABuffer *firstFree;
} AMDMAState;

typedef struct { u8 pad[0x14]; } AMIOMsg;

extern void alLink(void *, void *);
extern void alUnlink(void *);
extern s32 queueDmaRequest(void *, s32, s32, u32, void *, s32, void *);
extern void *osVirtualToPhysical(void *);
extern s32 dmaFrameCount;
extern s32 dmaPendingCount;
extern s32 D_800D3064;
extern AMDMAState dmaBufState;
extern u8 dmaMsgQueue[];
extern AMIOMsg D_800D55D8[];

/* Audio DMA cache lookup: returns the physical address of a cached 0x300-byte buffer covering the requested ROM range. If none covers it, the first free buffer is taken, linked in, and filled from ROM. */ s32 amDmaGetBuffer(s32 romAddr, s32 length) {
    u8 *buf;
    s32 byteOffset;
    s32 endAddr;
    s32 bufEnd;
    AMDMABuffer *node;
    AMDMABuffer *prevNode;

    prevNode = 0;
    romAddr += D_800D3064;
    node = dmaBufState.firstUsed;
    endAddr = romAddr + length;

    while (node != 0) {
        bufEnd = node->startAddr + 0x300;
        if (node->startAddr > (u32)romAddr) {
            break;
        }
        if (endAddr <= bufEnd) {
            node->lastFrame = dmaFrameCount;
            buf = node->ptr + romAddr - node->startAddr;
            return osVirtualToPhysical(buf);
        }
        prevNode = node;
        node = node->next;
    }

    node = dmaBufState.firstFree;
    dmaBufState.firstFree = node->next;
    alUnlink(node);

    if (prevNode != 0) {
        alLink(node, prevNode);
    } else if (dmaBufState.firstUsed != 0) {
        prevNode = dmaBufState.firstUsed;
        dmaBufState.firstUsed = node;
        node->next = prevNode;
        node->prev = 0;
        prevNode->prev = node;
    } else {
        dmaBufState.firstUsed = node;
        node->next = 0;
        node->prev = 0;
    }

    buf = node->ptr;
    byteOffset = romAddr & 0x1;
    romAddr -= byteOffset;
    node->startAddr = romAddr;
    node->lastFrame = dmaFrameCount;

    queueDmaRequest(&D_800D55D8[dmaPendingCount++], 1, 0, romAddr, buf, 0x300, dmaMsgQueue);

    return (s32)osVirtualToPhysical(buf) + byteOffset;
}

