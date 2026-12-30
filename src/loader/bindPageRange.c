#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
s32 copyChunk(s32, s32, s32);
void * findPageEntry(u32);
s32 func_8010B470(s32, s32);
s32 osInvalDCache(s32, s32);

/* Binds a virtual page range to its entry: marks each page's slot, records the ROM offsets (with compressed-page flags) or copies them from a source entry, then flushes caches for the range. */ void bindPageRange(void *arg0, u32 arg1) {
    u8 *entry;
    u8 *srcEntry;
    u8 *slotBytes;
    u16 *sizeTable;
    s32 *offsetOut;
    u32 pageCount;
    s32 byteLen;
    s32 romAddr;
s32 __repair_phase_var_a0_2;
    s32 pageIdx;
    s32 tmp;
    s32 fill;
    s32 nextAddr;
    u8 flags;

    entry = findPageEntry(arg1 >> 0xC);
    pageCount = (u32) (*(s32 *) ((u8 *) arg0 + 4) + 0xFFF) >> 0xC;
    if (pageCount != 0) {
        fill = 0xFF;
        slotBytes = *(u8 **) (entry + 0x10);
        *(u32 *) (entry + 0xC) = *(u32 *) arg0;
        __repair_phase_var_a0_2 = pageCount - 1;
        do {
            *slotBytes = fill;
            slotBytes += 1;
            tmp = __repair_phase_var_a0_2;
            __repair_phase_var_a0_2 -= 1;
        } while (tmp != 0);
        flags = *(u8 *) ((u8 *) arg0 + 0x18);
        pageIdx = 0;
        if (flags & 0x80) {
            sizeTable = *(u16 **) ((u8 *) arg0 + 0xC);
            romAddr = *(s32 *) arg0 | 0xB0000000;
            offsetOut = (s32 *) (entry + 0x14);
            if ((s32) pageCount >= pageIdx) {
                do {
                    if (*sizeTable & 1) {
                        nextAddr = romAddr + 1;
                        *offsetOut = romAddr | 1;
                        romAddr = nextAddr + *sizeTable;
                    } else {
                        *offsetOut = romAddr;
                        romAddr += *sizeTable;
                    }
                    sizeTable += 1;
                    pageIdx += 1;
                    offsetOut += 1;
                } while ((s32) pageCount >= pageIdx);
            }
            byteLen = pageCount << 0xC;
        } else {
            if ((flags & 0xFF) == 4) {
                srcEntry = findPageEntry((u32) *(u32 *) arg0 >> 0xC);
                if (*(s32 *) (entry + 8) & 1) {
                    copyChunk((s32) (entry + 0x14), (s32) (srcEntry + 0x14), (pageCount + 1) * 4);
                }
                *(u32 *) (entry + 0xC) = *(u32 *) (srcEntry + 0xC);
            }
            byteLen = pageCount << 0xC;
        }
        osInvalDCache(*(u16 *) (entry + 4) << 0xC, byteLen);
        func_8010B470(*(u16 *) (entry + 4) << 0xC, byteLen);
    }
}

