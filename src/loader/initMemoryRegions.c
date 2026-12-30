#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to initMemoryRegions in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80084424 in READY 2 RUMBLE (matched), with its names changed by decompdecomp */
/* identical to initMemoryRegions in Premier Manager 64 (matched), with its names changed by decompdecomp */
/* identical to initMemoryRegions in PGA European Tour (matched), with its names changed by decompdecomp */
/* identical to initMemoryRegions in NFL BLITZ SPECIAL ED (matched), with its names changed by decompdecomp */
/* identical to initMemoryRegions in Frogger2 (matched), with its names changed by decompdecomp */
/* identical to initMemoryRegions in NFL BLITZ 2001 (matched), with its names changed by decompdecomp */
/* identical to func_802A2104_code_802892D8 in Turok 2: Seeds of Ev (matched), with its names changed by decompdecomp */
/* identical to func_80107054 in NBA JAM 2000 (matched), with its names changed by decompdecomp */
/* identical to initMemoryRegions in Bust A Move '99 (matched), with its names changed by decompdecomp */
/* identical to initMemoryRegions in BRUNSWICKBOWLING (matched), with its names changed by decompdecomp */
/* identical to func_8003D554 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to initMemoryRegions in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    u32 start;
    u32 end;
    u32 attr;
} Region;

s32 disableInterrupts();
void restoreInterrupts();
void piWaitIdleStoreWord();
void func_8010D5C0();
extern u32 rdramMapTable[];
extern Region gMemRegions[];
extern u8 D_800CC078;
extern u8 D_800CC07A;

/* Rebuilds gMemRegions from the RDRAM map table, trimming the top entries for expansion-pak sizes, with interrupts masked. */
/* Rebuilds gMemRegions from the RDRAM map table, trimming the top entries for expansion-pak sizes, with interrupts masked. */ void initMemoryRegions(void) {
    u32 *mapEntry;
    u32 regionStart;
    u32 count;
    s32 savedInterrupts;

    savedInterrupts = disableInterrupts();
    func_8010D5C0();
    piWaitIdleStoreWord(0xB1FFFFF0, 0);
    piWaitIdleStoreWord(0xB1FFFFFC, 0);
    D_800CC078 = 1;
    D_800CC07A = 0xFF;
    count = *(u32 *)0x80000318;
    if (count > 0x3FFFFF && !(count & 0x1FFFF) && count <= 0x2000000) {
        count--;
        rdramMapTable[2] = count + 0x80000000;
        rdramMapTable[6] = count + 0xA0000000;
    }
    mapEntry = rdramMapTable;
    regionStart = 0x80000000;
    while (*mapEntry < regionStart) {
        mapEntry += 2;
    }
    count = 0;
    do {
        gMemRegions[count].start = regionStart;
        gMemRegions[count].end = *mapEntry++;
        gMemRegions[count].attr = *mapEntry++;
        regionStart = gMemRegions[count].end + 1;
        count++;
    } while (regionStart != 0);
    for (; count < 0x10; count++) {
        gMemRegions[count].start = -1;
        gMemRegions[count].attr = 0;
    }
    restoreInterrupts(savedInterrupts);
}
