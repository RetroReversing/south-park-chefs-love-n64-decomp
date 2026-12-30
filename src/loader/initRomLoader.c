#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct LruNode { u8 pad0[0xA]; u8 slot; u8 padB[5]; } LruNode;
typedef struct { u16 key; u8 a; u8 b; } Slot;
typedef struct Region {
    struct Region *next;
    u16 base;
    u16 count;
    s32 type;
    s32 rom;
    u8 *table;
    s32 pad14;
} Region;
typedef struct {
    u8 pad0[0x2C];
    u8 q0[0x18];
    s32 m0[0x21];
    u8 padC8[0x828 - 0xC8];
    LruNode nodes[0x40];
    u8 padC28[0x10D8 - 0xC28];
    u8 q1[0x18];
    s32 m1[8];
    u8 q2[0x18];
    s32 m2[8];
    u8 q3[0x18];
    s32 m3[0x20];
    u8 pad11E0[0x12C0 - 0x11E0];
    s32 lru[2];
    u8 pageTable[0x200];
    Slot slots[0x1F];
    u8 pad1544[0x1544 - 0x1544];
    Region regions[2];
} Block;
typedef struct { u16 pad0[6]; u16 count; u16 padE[2]; } Header;
typedef struct { u8 pad0[0x48]; s32 start; s32 end; } NmiBuffer;
typedef struct { u8 pad0[0x1C]; } Msg;
typedef struct { u8 pad0[0x108]; Msg msgs[8]; } QueueBlock;

extern Block blockTemplate;
extern u8 D_800D29B0[];
extern u8 pageSlotTable[];
extern u8 D_8000031C[];
extern s32 D_800D2C58[];
extern u16 D_800D305C;
extern QueueBlock D_800D27C0;
void initMesgQueue(void *, void *, s32);
void lruAppend(void *, void *);
void osUnmapTLBAll(void);
void sendRequestAndWait(s32, void *, s32);
void buildOffsetTable(s32 *, s32, u16 *, s32);
s32 getOsMemSize(void);
void func_80139600(void *, void *, s32, s32);
void func_801394B8(s32, u32, void *, u32, u32, s32);
void osWritebackDCacheAll(void);
void osInvalDCache(void *, s32);
void func_8010B470(void *, s32);
s32 osSendMesg(void *, void *, s32);
void startSystemThreads(void);

static inline void clear(u8 *p, u32 n) {
    while (n-- > 0) {
        *p++ = 0;
    }
}
static inline void fill(s32 c, u8 *p, u32 n) {
    while (n-- > 0) {
        *p++ = c;
    }
}

void initRomLoader(void) {
    Header romHeader;
    NmiBuffer *nmiBuffer;
    u16 entrySizes[0x200];
    s32 romStart;
    s32 romEnd;
    u32 pageCount;
    s32 mappedPages;
    s32 entryCount;
    s32 tableOffset;
    u32 i;

    clear((u8 *)&blockTemplate, 0x1978);
    fill(0xFF, D_800D29B0, 0x200);
    fill(0xFF, pageSlotTable, 0x400);
    osUnmapTLBAll();
    for (i = 0; i < 0x1F; i++) {
        blockTemplate.slots[i].key = 0xFFFF;
        blockTemplate.slots[i].a = 0xFF;
        blockTemplate.slots[i].b = 0xFF;
    }
    blockTemplate.lru[1] = 0;
    blockTemplate.lru[0] = 0;
    for (i = 0; i < 0x40; i++) {
        lruAppend(blockTemplate.lru, &blockTemplate.nodes[i]);
        blockTemplate.nodes[i].slot = i;
    }
    initMesgQueue(blockTemplate.q0, blockTemplate.m0, 0x21);
    initMesgQueue(blockTemplate.q1, blockTemplate.m1, 8);
    initMesgQueue(blockTemplate.q2, blockTemplate.m2, 8);
    initMesgQueue(blockTemplate.q3, blockTemplate.m3, 0x20);
    nmiBuffer = (NmiBuffer *)D_8000031C;
    romStart = nmiBuffer->start;
    romEnd = nmiBuffer->end;
    if (romStart == 0 || romStart == romEnd) {
        pageCount = 0;
        entryCount = 0;
        mappedPages = 0;
    } else {
        pageCount = (u32)(romEnd - romStart + 0xFFF) >> 12;
        mappedPages = (pageCount + 1) & ~1;
        sendRequestAndWait(romEnd, &romHeader, 0x14);
        entryCount = romHeader.count;
    }
    blockTemplate.regions[0].base = 0x200;
    blockTemplate.regions[0].rom = romStart;
    blockTemplate.regions[0].count = pageCount;
    blockTemplate.regions[0].table = blockTemplate.pageTable;
    blockTemplate.regions[0].type = 0;
    if (entryCount != 0) {
        blockTemplate.regions[0].next = &blockTemplate.regions[1];
        blockTemplate.regions[1].base = mappedPages + 0x200;
        blockTemplate.regions[1].type = 1;
        blockTemplate.regions[1].rom = romEnd;
        blockTemplate.regions[1].count = entryCount;
        blockTemplate.regions[1].table = blockTemplate.pageTable + mappedPages;
        blockTemplate.regions[1].next = 0;
    } else {
        blockTemplate.regions[0].next = 0;
    }
    tableOffset = 0;
    if (entryCount != 0) {
        sendRequestAndWait(romEnd, &romHeader, 0x14);
        { char *base = (char *)(&romHeader - 1); tableOffset = romEnd + ((char *)&romHeader - base); }
        sendRequestAndWait(tableOffset, entrySizes, romHeader.count * 2);
        tableOffset += romHeader.count * 2;
        buildOffsetTable(D_800D2C58, tableOffset, entrySizes, romHeader.count);
    }
    if (pageCount != 0 && getOsMemSize() > 0x5FFFFF) {
        sendRequestAndWait(blockTemplate.regions[0].rom, (void *)0x80600000, blockTemplate.regions[0].count << 12);
        if (entryCount != 0) {
            u8 *dstPtr = (u8 *)(((mappedPages << 12) + 0x600000) | 0x80000000);
            s32 srcOffset = tableOffset;
            u16 *sizePtr = entrySizes;
            for (i = 0; i < blockTemplate.regions[1].count; i++) {
                s32 entrySize = *sizePtr;
                s32 alignedSize = (entrySize + 1) & ~1;
                sendRequestAndWait(srcOffset, dstPtr + 0x1000, alignedSize);
                func_80139600(dstPtr + 0x1000, dstPtr, entrySize, 0x1000);
                sizePtr++;
                srcOffset += alignedSize;
                dstPtr += 0x1000;
            }
        }
        func_801394B8(0, 0x1FE000, (void *)0x200000, 0x600000, 0x700000, 7);
        D_800D305C = 1;
    }
    osWritebackDCacheAll();
    osInvalDCache((void *)0x80000000, 0x800000);
    func_8010B470((void *)0x80000000, 0x800000);
    for (i = 0; i < 8; i++) {
        osSendMesg(&D_800D27C0, &D_800D27C0.msgs[i], 1);
    }
    startSystemThreads();
}
