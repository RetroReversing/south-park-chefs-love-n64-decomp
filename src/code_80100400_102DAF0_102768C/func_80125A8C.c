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

void func_80125A8C(s16 page, PageSlot *slot, u8 threadId, u8 *slotIndex) {
    u8 *pair;
    s16 index;

    pair = slotIndex;
    if (page & 1) {
        pair = slotIndex - 1;
    }
    if (pair[0] != 0xFF && CACHE->slots[pair[0]].owner != 0xFF) {
        index = CACHE->slots[pair[0]].owner;
        CACHE->tlb[index].odd = slot->index;
    } else if (pair[1] != 0xFF && CACHE->slots[pair[1]].owner != 0xFF) {
        index = CACHE->slots[pair[1]].owner;
        CACHE->tlb[index].even = slot->index;
    } else {
        index = allocTlbSlot();
        if (page & 1) {
            CACHE->tlb[index].odd = slot->index;
            if (pair[0] != 0xFF) {
                PageSlot *other = &CACHE->slots[pair[0]];
                CACHE->tlb[index].even = other->index;
                other->owner = index;
                unlinkSlot((SlotList *)CACHE->lru, other);
                appendSlot(&D_800D29A8, other);
            }
        } else {
            CACHE->tlb[index].even = slot->index;
            if (pair[1] != 0xFF) {
                PageSlot *other = &CACHE->slots[pair[1]];
                CACHE->tlb[index].odd = other->index;
                other->owner = index;
                unlinkSlot((SlotList *)CACHE->lru, other);
                appendSlot(&D_800D29A8, other);
            }
        }
        CACHE->tlb[index].page = page & 0xFFFE;
    }
    slot->page = page;
    slot->owner = index;
    *slotIndex = slot->index;
    func_801394B8(index, 0, CACHE->tlb[index].page << 12,
        CACHE->tlb[index].even != 0xFF ? ((u32)func_80106000 & 0x3FFFFFF) + (CACHE->tlb[index].even << 12) : -1,
        CACHE->tlb[index].odd != 0xFF ? ((u32)func_80106000 & 0x3FFFFFF) + (CACHE->tlb[index].odd << 12) : -1,
        7);
}

