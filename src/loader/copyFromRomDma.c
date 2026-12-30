#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to copyFromRomDma in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
u8 readRomByte(u32);
u32 readRomWord(u32);
s32 osPiStartDma(void *, s32, s32, u32, void *, u32, void *);
s32 osRecvMesg(void *, void *, s32);
extern s32 romDmaAvailable;
extern u8 romDmaMsg[], romDmaQueue[];

/* Copies length bytes from ROM address romAddr into dest, using PI DMA for 16-byte aligned blocks when available. */ /* Copies len bytes from ROM address src into dst, using PI DMA for 16-byte aligned blocks when available. */ void copyFromRomDma(u32 romAddr, u8 *dest, u32 length) {
    s32 dmaStatus = 0;
    u32 romWord;

    if (romDmaAvailable == 0) {
        dmaStatus = -1;
    }
    while (length != 0 && (romAddr & 3) != 0) {
        *dest++ = readRomByte(romAddr++);
        length--;
    }
    while (length >= 4) {
        if (length >= 16 && ((u32) dest & 0xF) == 0 && dmaStatus != -1) {
            dmaStatus = osPiStartDma(romDmaQueue, 1, 0, romAddr, dest, length, romDmaMsg);
            if (dmaStatus != -1) {
                osRecvMesg(romDmaMsg, 0, 1);
                length = 0;
            }
        } else {
            romWord = readRomWord(romAddr);
            *dest++ = romWord >> 24;
            *dest++ = romWord >> 16;
            *dest++ = romWord >> 8;
            *dest++ = romWord;
            romAddr += 4;
            length -= 4;
        }
    }
    while (length != 0) {
        *dest++ = readRomByte(romAddr++);
        length--;
    }
}

