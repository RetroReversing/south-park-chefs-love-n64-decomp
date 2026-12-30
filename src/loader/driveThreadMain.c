#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* adapted from similar verified C in driveThreadMain in Turok 2: Seeds of Ev (matched), with its names changed by decompdecomp */
/* identical to driveThreadMain in Asteroids Hyper 64 (matched), with its names changed by decompdecomp */
extern s32 romDmaAvailable;
extern u8 ddMsgQueue[];
extern u8 ddEventQueue[];

void osRecvMesg(void *, void *, s32);
void osSendMesg(void *, void *, s32);
void piWaitIdleStoreWord(s32 *, s32);
s32 readRomWord(s32 *);
void copyFromRomDma(u32, u8 *, u32);
void copyToRamDma(u32, u8 *, u32);

/* Drive thread main loop: receives a request, copies data to or from the drive buffer by DMA, updates the drive mailbox words, and posts a reply when one is requested. */ /* Drive thread main loop: receives a request, copies data to or from the drive buffer by DMA, updates the drive mailbox words, and posts a reply when one is requested. */ void driveThreadMain(void) {
    void *req;
    s32 romSize;

    for (;;) {
        osRecvMesg(ddMsgQueue, &req, 1);
        if (*(u32 *)((s8 *)req + 4) != 0) {
            if (*(s32 *)((s8 *)req + 8) == 1) {
                if (*(s32 *)((s8 *)req + 0xC) & 0x80000000) {
                    romDmaAvailable = 0;
                }
                copyToRamDma(0xB1FF0000, *(u8 **)req, *(u32 *)((s8 *)req + 4));
                if (*(s32 *)((s8 *)req + 0xC) & 0x80000000) {
                    romDmaAvailable = 1;
                }
            }
        }
        osRecvMesg(ddEventQueue, NULL, 0);
        piWaitIdleStoreWord((s32 *)0xB1FFFFE4, *(s32 *)((s8 *)req + 0x10));
        piWaitIdleStoreWord((s32 *)0xB1FFFFE8, *(s32 *)((s8 *)req + 0x14));
        piWaitIdleStoreWord((s32 *)0xB1FFFFEC, *(s32 *)((s8 *)req + 0x18));
        piWaitIdleStoreWord((s32 *)0xB1FFFFD8, 0x01010101);
        piWaitIdleStoreWord((s32 *)0xB1FFFFE0, *(u16 *)((s8 *)req + 0xE));
        osRecvMesg(ddEventQueue, NULL, 1);
        if ((*(u32 *)((s8 *)req + 4) != 0) && (*(s32 *)((s8 *)req + 8) == 0)) {
            romSize = readRomWord((s32 *)0xB1FFFFDC);
            if (romSize != 0) {
                if (*(s32 *)((s8 *)req + 0xC) & 0x80000000) {
                    romDmaAvailable = 0;
                }
                copyFromRomDma(0xB1FF0000, *(u8 **)req, (u32)romSize);
                if (*(s32 *)((s8 *)req + 0xC) & 0x80000000) {
                    romDmaAvailable = 1;
                }
            }
        }
        if (*(s32 *)((s8 *)req + 0x1C) == 0) {
            continue;
        }
        osSendMesg(*(void **)((s8 *)req + 0x1C), (void *)(s32)readRomWord((s32 *)0xB1FFFFDC), 1);
    }
}
