#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct TlbPair {
    u16 page;
    u8 even;
    u8 odd;
} TlbPair;

typedef struct SlotCache {
    u8 pad0[0x828];
    PageSlot slots[139];
    u8 msgQueue[0x1E8];
    u8 lru[8];
    u8 pad12C8[0x14C8 - 0x12C8];
    TlbPair tlb[32];
} SlotCache;

typedef struct SlotList {
    PageSlot *head;
    PageSlot **tail;
} SlotList;

extern u8 blockTemplate[];
extern SlotList D_800D29A8;
extern u8 func_80106000[];
extern s16 allocTlbSlot(void);
extern void func_801394B8(s32, s32, u32, u32, u32, s32);

static __inline__ void unlinkSlot(SlotList *list, PageSlot *slot) {
    if (slot->prev != NULL) {
        *slot->prev = slot->next;
    } else {
        list->head = slot->next;
        slot->next->prev = NULL;
    }
    if (slot->next != NULL) {
        slot->next->prev = slot->prev;
    } else {
        list->tail = slot->prev;
        *slot->prev = NULL;
    }
}

static __inline__ void appendSlot(SlotList *list, PageSlot *slot) {
    slot->next = NULL;
    slot->prev = list->tail;
    if (list->tail != NULL) {
        *list->tail = slot;
    }
    list->tail = (PageSlot **)slot;
    if (list->head == NULL) {
        list->head = slot;
    }
}

#define CACHE ((SlotCache *)blockTemplate)

// Binds a virtual page to a physical slot. Pages come in even/odd pairs that
// share one TLB entry; reuse the pair's entry if one is bound, otherwise
// allocate a TLB entry and move any paired slot onto it, then program the TLB.
void bindPageToSlot(s16 page, PageSlot *slot, u8 threadId, u8 *slotIndex) {
    u8 *slotPair;
    s16 tlbIndex;

    slotPair = slotIndex;
    if (page & 1) {
        slotPair = slotIndex - 1;
    }
    if (slotPair[0] != 0xFF && CACHE->slots[slotPair[0]].owner != 0xFF) {
        tlbIndex = CACHE->slots[slotPair[0]].owner;
        CACHE->tlb[tlbIndex].odd = slot->index;
    } else if (slotPair[1] != 0xFF && CACHE->slots[slotPair[1]].owner != 0xFF) {
        tlbIndex = CACHE->slots[slotPair[1]].owner;
        CACHE->tlb[tlbIndex].even = slot->index;
    } else {
        tlbIndex = allocTlbSlot();
        if (page & 1) {
            CACHE->tlb[tlbIndex].odd = slot->index;
            if (slotPair[0] != 0xFF) {
                PageSlot *other = &CACHE->slots[slotPair[0]];
                CACHE->tlb[tlbIndex].even = other->index;
                other->owner = tlbIndex;
                unlinkSlot((SlotList *)CACHE->lru, other);
                appendSlot(&D_800D29A8, other);
            }
        } else {
            CACHE->tlb[tlbIndex].even = slot->index;
            if (slotPair[1] != 0xFF) {
                PageSlot *other = &CACHE->slots[slotPair[1]];
                CACHE->tlb[tlbIndex].odd = other->index;
                other->owner = tlbIndex;
                unlinkSlot((SlotList *)CACHE->lru, other);
                appendSlot(&D_800D29A8, other);
            }
        }
        CACHE->tlb[tlbIndex].page = page & 0xFFFE;
    }
    slot->page = page;
    slot->owner = tlbIndex;
    *slotIndex = slot->index;
    func_801394B8(tlbIndex, 0, CACHE->tlb[tlbIndex].page << 12,
        CACHE->tlb[tlbIndex].even != 0xFF ? ((u32)func_80106000 & 0x3FFFFFF) + (CACHE->tlb[tlbIndex].even << 12) : -1,
        CACHE->tlb[tlbIndex].odd != 0xFF ? ((u32)func_80106000 & 0x3FFFFFF) + (CACHE->tlb[tlbIndex].odd << 12) : -1,
        7);
}
