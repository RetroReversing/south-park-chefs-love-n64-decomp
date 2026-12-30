#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { u32 start; u32 end; s32 flags; } MemRegion;
u32 tlbDumpEntries(void);
extern u32 pageMaskTable[];
extern MemRegion gMemRegions[];
extern u32 savedTlbEntries[];

/* Fills memory regions 16-47 from the saved TLB entries, one per mapped page pair. Write bits are dropped for entries owned by another ASID. */
void initTlbMemRegions(void) {
    u32 *tlbEntry;
    u32 asid;
    u32 pageMask;
    u32 entryHi;
    u32 entryLo0;
    u32 entryLo1;
    u32 pageSize;
    u32 *maskPtr;
    u32 regionStart;
    u32 regionIdx;

    asid = tlbDumpEntries() & 0xFF;
    tlbEntry = savedTlbEntries;
    for (regionIdx = 16; regionIdx < 48; regionIdx++) {
        gMemRegions[regionIdx].start = -1;
        gMemRegions[regionIdx].flags = 0;
        pageMask = *tlbEntry++;
        entryHi = *tlbEntry++;
        entryLo0 = *tlbEntry++;
        entryLo1 = *tlbEntry++;
        if ((entryLo0 | entryLo1) & 2) {
            pageMask &= 0x1FFE000;
            maskPtr = pageMaskTable;
            pageSize = 0x1000;
            for (;;) {
                u32 tableMask = *maskPtr;
                if (tableMask == pageMask) {
                    break;
                }
                maskPtr++;
                if (tableMask & 0x80000000) {
                    pageSize = 0;
                    break;
                }
                pageSize <<= 2;
            }
            if (pageSize != 0) {
                if ((entryLo0 & entryLo1 & 3) != 3) {
                    if ((entryLo0 & 3) == 2) {
                        if ((entryHi & 0xFF) != asid) {
                            entryLo0 &= ~2;
                        }
                    }
                    if ((entryLo1 & 3) == 2) {
                        if ((entryHi & 0xFF) != asid) {
                            entryLo1 &= ~2;
                        }
                    }
                }
                regionStart = entryHi & ~0x1FFF;
                if (entryLo0 & entryLo1 & 2) {
                    pageSize *= 2;
                } else if (entryLo1 & 2) {
                    regionStart += pageSize;
                }
                gMemRegions[regionIdx].start = regionStart;
                gMemRegions[regionIdx].end = regionStart + pageSize - 1;
                gMemRegions[regionIdx].flags = 3;
            }
        }
    }
}

