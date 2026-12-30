#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80000DB0 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801243D8 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_801159D8 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80107018 in Shadowman (matched), with its names changed by decompdecomp */
typedef struct Node { struct Node *next; u16 key; u16 cnt; u32 pad[2]; u8 *list; } Node;
extern Node pageEntryList;
extern char pageSlotTable[];
extern s32 releaseSlotMapping();
extern s32 osSendMesg();

/* Message type 2 handler: unlinks the page entry for msg[1]'s page from pageEntryList, frees its slot mappings, and replies with the entry. */ void releasePageEntry(s32 *msg) {
    Node *entry;
    Node *prevEntry;
    u8 *slotRef;
    s32 slotIdx;
    char *slotEntry;
    u32 key = (u32)msg[1] >> 12;

    entry = &pageEntryList;
    prevEntry = 0;
    while (entry != 0) {
        if (entry->key == key) break;
        prevEntry = entry;
        entry = entry->next;
    }
    prevEntry->next = entry->next;
    slotRef = entry->list;
    slotIdx = 0;
    if (entry->cnt != 0) {
        do {
            if (*slotRef != 0xFF) {
                releaseSlotMapping(*slotRef * 16 + pageSlotTable);
                slotEntry = (char *)(*slotRef * 16 + (pageSlotTable - 0x828));
                *(u16 *)(slotEntry + 0x830) = 0xFFFF;
            }
            slotRef++;
            slotIdx++;
        } while (slotIdx < entry->cnt);
    }
    osSendMesg(msg[2], entry, 1);
}

