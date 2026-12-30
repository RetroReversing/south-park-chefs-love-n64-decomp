#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct AudLink {
    struct AudLink *next;
    struct AudLink *prev;
} AudLink;

typedef struct AudDmaBuf {
    AudLink node;
    u32 startAddr;
    u32 lastFrame;
    u8 *ptr;
} AudDmaBuf;

typedef struct {
    u8 initialized;
    AudDmaBuf *firstUsed;
    AudDmaBuf *firstFree;
} AudDmaState;

extern u32 dmaFrameCount;
extern u32 dmaPendingCount;
extern AudDmaState dmaBufState;
extern u8 dmaMsgQueue[];
void alUnlink(void *);
void alLink(void *, void *);
void osRecvMesg(void *, s32 *, s32);

/* Drains the DMA completion messages, then moves every used buffer that finished more than a frame
 * ago back to the free list. Advances the frame counter. */
void reclaimDmaBuffers(void) {
    s32 msg;
    u32 i;
    AudDmaBuf *buf;
    AudDmaBuf *next;

    msg = 0;
    for (i = 0; i < dmaPendingCount; i++) {
        osRecvMesg(dmaMsgQueue, &msg, 1);
    }
    buf = dmaBufState.firstUsed;
    while (buf != NULL) {
        next = (AudDmaBuf *)buf->node.next;
        if (buf->lastFrame + 1 < dmaFrameCount) {
            if (dmaBufState.firstUsed == buf) {
                dmaBufState.firstUsed = next;
            }
            alUnlink(buf);
            if (dmaBufState.firstFree != NULL) {
                alLink(buf, dmaBufState.firstFree);
            } else {
                dmaBufState.firstFree = buf;
                buf->node.next = NULL;
                buf->node.prev = NULL;
            }
        }
        buf = next;
    }
    dmaPendingCount = 0;
    dmaFrameCount++;
}

