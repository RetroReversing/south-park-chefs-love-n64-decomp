#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern u8 blockTemplate[];
extern u8 romDmaQueues[];
extern s32 D_800C4C68;
FaultThread *getFaultedThread(void);
PageEntry *findPageEntry(u32);
void lruUnlink(void *, void *);
void bindPageToSlot(s16, void *, u8, u8 *);
void lruAppend(void *, void *);
void osRecvMesg(void *, void *, s32);
PageSlot *reclaimSlot(void);
void osSendMesg(void *, void *, s32);
void osStartThread(void *);

/* Handles a TLB modification or load-miss exception on a ROM page. A resident page is
   remapped and the thread resumed. A non-resident page takes a free message and a
   reclaimed slot, and the page is queued for loading (raw or RNC-compressed).
   Faults outside the page table set D_800C4C68 to -1 and resume the thread. */
void handleTlbFault(void) {
    FaultThread *thread;
    PageEntry *entry;
    PageMsg *msg;
    PageSlot *slot;
    u32 page;
    u8 *slotIndex;
    s32 compressed;
    s32 cause;

    thread = getFaultedThread();
    cause = thread->cause & 0x7C;
    if (cause == 4 || cause == 8) {
        ((PageCache *)blockTemplate)->faults++;
        page = thread->badvaddr >> 12;
        entry = findPageEntry(page);
        if (entry != 0) {
            ((PageCache *)blockTemplate)->addr = thread->badvaddr;
            slotIndex = entry->slotIndex + (page - entry->firstPage);
            compressed = entry->compressed;
            if (*slotIndex != 0xFF) {
                slot = &((PageCache *)blockTemplate)->slots[*slotIndex];
                if (slot->owner == 0xFF) {
                    lruUnlink(((PageCache *)blockTemplate)->lru, slot);
                    bindPageToSlot(page, slot, thread->id, slotIndex);
                    lruAppend(((PageCache *)blockTemplate)->lru, slot);
                }
                thread->flags = 2;
                osStartThread(thread);
                return;
            } else {
                osRecvMesg(((PageCache *)blockTemplate)->msgQueue, &msg, 1);
                if (compressed) {
                    ((PageCache *)blockTemplate)->packed++;
                    {
                        u32 start = entry->pageOffsets[page - entry->firstPage];
                        s32 prev = entry->firstPage - 1;
                        u32 end = entry->pageOffsets[page - prev];
                        msg->type = 1;
                        msg->src = start & ~1;
                        msg->size = (end & ~1) - start;
                    }
                } else {
                    ((PageCache *)blockTemplate)->raw++;
                    msg->src = entry->romBase + ((page - entry->firstPage) << 12);
                    msg->size = 0x1000;
                    msg->type = 0;
                }
                msg->slot = reclaimSlot();
                msg->page = page;
                msg->entry = slotIndex;
                msg->thread = thread;
                osSendMesg(romDmaQueues, msg, 1);
                return;
            }
        }
    }
    D_800C4C68 = -1;
    thread->flags = 2;
    osStartThread(thread);
}
