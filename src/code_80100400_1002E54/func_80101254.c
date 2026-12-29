#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern s32 pixelWriteIndex;
extern s32 pixelWriteValue;
extern s32 pixelMask0;
extern s32 pixelMask1;
extern s32 pixelMask2;
extern s32 pixelMask3;
extern s32 pixelShift0;
extern s32 pixelShift1;
extern s32 pixelShift2;
extern s32 pixelShift3;
extern void (*pixelFlushFn)(void);

void func_80101254(s32 index, u32 word) {
    u32 byteAt16;
    u32 byteAt8;
    u32 byteAt0;
    u32 byteAt24;
    u32 unusedBits;

    byteAt16 = (word >> 0x10) & 0xFF;
    byteAt8 = (word & 0xFF00) >> 8;
    byteAt0 = word & 0xFF;
    byteAt24 = word >> 0x18;

    if (pixelShift0 < 0) {
        byteAt16 = (byteAt16 >> -pixelShift0) & pixelMask0;
    } else {
        byteAt16 = (byteAt16 << pixelShift0) & pixelMask0;
    }
    if (pixelShift1 < 0) {
        byteAt8 = (byteAt8 >> -pixelShift1) & pixelMask1;
    } else {
        byteAt8 = (byteAt8 << pixelShift1) & pixelMask1;
    }
    if (pixelShift2 < 0) {
        byteAt0 = (byteAt0 >> -pixelShift2) & pixelMask2;
    } else {
        byteAt0 = (byteAt0 << pixelShift2) & pixelMask2;
    }
    if (pixelShift3 < 0) {
        byteAt24 = (byteAt24 >> -pixelShift3) & pixelMask3;
    } else {
        byteAt24 = (byteAt24 << pixelShift3) & pixelMask3;
    }
    unusedBits = ~((pixelMask0 | pixelMask1 | pixelMask2) | pixelMask3);
    pixelWriteIndex = index;
    pixelWriteValue = byteAt16 | byteAt8 | byteAt0 | byteAt24 | unusedBits;
    pixelFlushFn();
}

