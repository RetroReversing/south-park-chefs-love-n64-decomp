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

void func_80124930(void) {
    Header header;
    NmiBuffer *nmi;
    u16 sizes[0x200];
    s32 start;
    s32 end;
    u32 pages;
    s32 mapped;
    s32 count;
    s32 offset;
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
    nmi = (NmiBuffer *)D_8000031C;
    start = nmi->start;
    end = nmi->end;
    if (start == 0 || start == end) {
        pages = 0;
        count = 0;
        mapped = 0;
    } else {
        pages = (u32)(end - start + 0xFFF) >> 12;
        mapped = (pages + 1) & ~1;
        sendRequestAndWait(end, &header, 0x14);
        count = header.count;
    }
    blockTemplate.regions[0].base = 0x200;
    blockTemplate.regions[0].rom = start;
    blockTemplate.regions[0].count = pages;
    blockTemplate.regions[0].table = blockTemplate.pageTable;
    blockTemplate.regions[0].type = 0;
    if (count != 0) {
        blockTemplate.regions[0].next = &blockTemplate.regions[1];
        blockTemplate.regions[1].base = mapped + 0x200;
        blockTemplate.regions[1].type = 1;
        blockTemplate.regions[1].rom = end;
        blockTemplate.regions[1].count = count;
        blockTemplate.regions[1].table = blockTemplate.pageTable + mapped;
        blockTemplate.regions[1].next = 0;
    } else {
        blockTemplate.regions[0].next = 0;
    }
    offset = 0;
    if (count != 0) {
        sendRequestAndWait(end, &header, 0x14);
        { char *base = (char *)(&header - 1); offset = end + ((char *)&header - base); }
        sendRequestAndWait(offset, sizes, header.count * 2);
        offset += header.count * 2;
        buildOffsetTable(D_800D2C58, offset, sizes, header.count);
    }
    if (pages != 0 && getOsMemSize() > 0x5FFFFF) {
        sendRequestAndWait(blockTemplate.regions[0].rom, (void *)0x80600000, blockTemplate.regions[0].count << 12);
        if (count != 0) {
            u8 *dst = (u8 *)(((mapped << 12) + 0x600000) | 0x80000000);
            s32 src = offset;
            u16 *p = sizes;
            for (i = 0; i < blockTemplate.regions[1].count; i++) {
                s32 size = *p;
                s32 n = (size + 1) & ~1;
                sendRequestAndWait(src, dst + 0x1000, n);
                func_80139600(dst + 0x1000, dst, size, 0x1000);
                p++;
                src += n;
                dst += 0x1000;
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

