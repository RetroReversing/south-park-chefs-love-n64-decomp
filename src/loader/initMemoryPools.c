#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void initViTimeState(long long);
u32 func_8010B170(void);
u32 osCreateThread(u32 *, u32, u32 *, u32, u32 *, s32);
u32 osStartThread(u32 *);
s32 getOsMemSize(void);
s32 *initPoolTableDescriptor(void);
extern u32 D_00139BEC;
extern s32 D_800C5FA8;
extern s32 D_800C5FE8;
extern s32 packedRecordIndex;
extern s32 D_800D6368;
extern u32 D_800D6460;
extern s32 D_800D6468;
extern u32 D_800D7468;
extern s32 *poolTable;
extern s32 gPoolSlotMap[];
extern s32 D_800D7EA0;
extern u32 D_801047A8;

/* Boot-time setup: zeroes the BSS-range, fills the pool tables with the 0xAAAAAAAA pattern, marks the slot map and pool flags, then initialises the allocator. */ void initMemoryPools(void) {
    s32 *table;
    s32 *entry;
    s32 *bssCursor;
    s32 index;
    s32 lit_80000000;
    s32 flagIndex;
    s32 slotIndex;
    u32 fillCursor;
    u32 fillEnd;
    s32 *tableCursor;
    s32 *poolCursor;

    bssCursor = &packedRecordIndex;
    if ((u32)&packedRecordIndex < (u32)&D_801047A8) {
        do {
            *bssCursor = 0;
            bssCursor += 1;
        } while ((u32)bssCursor < (u32)&D_801047A8);
    }
    func_8010B170();
    initViTimeState(0);
    {
        s32 neg = -1;
        slotIndex = 9;
        do {
            gPoolSlotMap[slotIndex] = neg;
            slotIndex -= 1;
        } while (slotIndex >= 0);
    }
    table = initPoolTableDescriptor();
    poolTable = table;
    if (table == NULL) {
        poolTable = &D_800C5FA8;
        if (getOsMemSize() == 0x800000) {
            poolTable = &D_800C5FE8;
        }
    }
    index = 0;
    if (gPoolSlotMap[0] == -1) {
        do {
            gPoolSlotMap[((s32 *)((u8 *)poolTable + index * 8))[1]] = index;
            index += 1;
        } while (gPoolSlotMap[0] == -1);
    }
    flagIndex = 0;
    if (gPoolSlotMap[0] >= 0) {
        lit_80000000 = 0x80000000;
        entry = poolTable;
        do {
            *entry |= lit_80000000;
            flagIndex += 1;
            entry += 2;
        } while (gPoolSlotMap[0] >= flagIndex);
    }
    fillCursor = *(u32 *)((u8 *)poolTable + D_800D7EA0 * 8);
    fillEnd = *(u32 *)((u8 *)poolTable + D_800D7EA0 * 8 + 8);
    if (fillCursor < fillEnd) {
        do {
            *(u32 *)fillCursor = 0xAAAAAAAA;
            fillCursor += 4;
        } while (fillCursor < fillEnd);
    }
    tableCursor = &D_800D6368;
    if ((u32)&D_800D6368 < (u32)&D_800D6368 + 0x100) {
        do {
            *tableCursor = 0xAAAAAAAA;
            tableCursor += 1;
        } while ((u32)tableCursor < (u32)&D_800D6368 + 0x100);
    }
    poolCursor = &D_800D6468;
    if ((u32)&D_800D6468 < (u32)&D_800D6468 + 0x1000) {
        do {
            *poolCursor = 0xAAAAAAAA;
            poolCursor += 1;
        } while ((u32)poolCursor < (u32)&D_800D6468 + 0x1000);
    }
    osCreateThread(&D_800D7468, 0, &D_00139BEC, 0, &D_800D6460, 0xA);
    osStartThread(&D_800D7468);
}


