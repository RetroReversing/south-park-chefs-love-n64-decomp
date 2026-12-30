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

/* Splits a 32-bit word into four bytes, shifts and masks each into place using the pixel shift/mask globals, then stores the result for index and calls the flush hook. */ void writePixelWordBytes(s32 index, u32 word) {
    u32 bits16;
    u32 bits8;
    u32 bits0;
    u32 bits24;
    u32 unusedBits;

    bits16 = (word >> 0x10) & 0xFF;
    bits8 = (word & 0xFF00) >> 8;
    bits0 = word & 0xFF;
    bits24 = word >> 0x18;

    if (pixelShift0 < 0) {
        bits16 = (bits16 >> -pixelShift0) & pixelMask0;
    } else {
        bits16 = (bits16 << pixelShift0) & pixelMask0;
    }
    if (pixelShift1 < 0) {
        bits8 = (bits8 >> -pixelShift1) & pixelMask1;
    } else {
        bits8 = (bits8 << pixelShift1) & pixelMask1;
    }
    if (pixelShift2 < 0) {
        bits0 = (bits0 >> -pixelShift2) & pixelMask2;
    } else {
        bits0 = (bits0 << pixelShift2) & pixelMask2;
    }
    if (pixelShift3 < 0) {
        bits24 = (bits24 >> -pixelShift3) & pixelMask3;
    } else {
        bits24 = (bits24 << pixelShift3) & pixelMask3;
    }
    unusedBits = ~((pixelMask0 | pixelMask1 | pixelMask2) | pixelMask3);
    pixelWriteIndex = index;
    pixelWriteValue = bits16 | bits8 | bits0 | bits24 | unusedBits;
    pixelFlushFn();
}

