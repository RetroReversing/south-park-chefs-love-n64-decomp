#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to copyToRamDma in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
void storeByte(u32, u8);
void piWaitIdleStoreWord(u32, u32);
s32 osPiStartDma(void *, s32, s32, u32, void *, u32, void *);
s32 osRecvMesg(void *, void *, s32);
extern s32 romDmaAvailable;
extern u8 romDmaMsg[], romDmaQueue[];

/* Copies len bytes from src to RAM address dst. Leading and trailing bytes go
 * through storeByte, whole words through piWaitIdleStoreWord, and aligned blocks of 16
 * or more bytes are DMA'd with osPiStartDma when DMA is available. */
void func_801091CC(u32 dst, u8 *src, u32 len) {
    s32 dmaStatus = 0;

    if (romDmaAvailable == 0) {
        dmaStatus = -1;
    }
    while (len != 0 && (dst & 3) != 0) {
        storeByte(dst++, *src++);
        len--;
    }
    while (len >= 4) {
        if (len >= 16 && ((u32) src & 0xF) == 0 && dmaStatus != -1) {
            dmaStatus = osPiStartDma(romDmaQueue, 1, 1, dst, src, len, romDmaMsg);
            if (dmaStatus != -1) {
                osRecvMesg(romDmaMsg, 0, 1);
                len = 0;
            }
        } else {
            piWaitIdleStoreWord(dst, (src[0] << 24) | (src[1] << 16) | (src[2] << 8) | src[3]);
            dst += 4;
            src += 4;
            len -= 4;
        }
    }
    while (len != 0) {
        storeByte(dst++, *src++);
        len--;
    }
}
