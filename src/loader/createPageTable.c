#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801242F8 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80106F38 in Shadowman (matched), with its names changed by decompdecomp */
s32 osSendMesg(s32, s32, s32);
s32 memsetBytes(void *, s32, s32);
extern s32 pageEntryList[];

/* Handles a page-table request: sizes a table for the requested bytes, marks every entry unmapped, links it into pageEntryList and replies with the free span in bytes. */ void createPageTable(void *request) {
    s8 *table;
    s32 *entry;
    s32 *prev;
    s32 tableBytes;
    s32 pageCount;
    s32 roundedBytes;
    u32 freeSpan;
    s32 sizeBytes;

    freeSpan = 0;
    sizeBytes = *(s32 *)((s8 *)request + 4);
    roundedBytes = sizeBytes + 0xFFF;
    if (roundedBytes < 0) {
        roundedBytes = sizeBytes + 0x1FFE;
    }
    pageCount = roundedBytes >> 12;
    tableBytes = (pageCount + 1) & ~1;
    table = *(s8 **)((s8 *)request + 8);
    if (*(s32 *)(table + 8) & 1) {
        *(s8 **)(table + 0x10) = table + 0x18 + (pageCount << 2);
    } else {
        *(s8 **)(table + 0x10) = table + 0x18;
    }
    entry = (s32 *)pageEntryList;
    prev = NULL;
    if (entry != NULL) {
        do {
            prev = entry;
            entry = *(s32 **)prev;
            freeSpan = *(u16 *)((s8 *)prev + 4) + *(u16 *)((s8 *)prev + 6);
        } while (entry != NULL);
    }
    if (freeSpan & 1) {
        freeSpan += 1;
    }
    if (freeSpan < 0x800U) {
        freeSpan = 0x800;
    }
    *(u16 *)(table + 4) = freeSpan;
    *(s16 *)(table + 6) = (s16)pageCount;
    *(s32 *)table = 0;
    *prev = (s32)table;
    memsetBytes(*(void **)(table + 0x10), 0xFF, tableBytes);
    osSendMesg(*(s32 *)((s8 *)request + 0xC), freeSpan << 12, 1);
}

