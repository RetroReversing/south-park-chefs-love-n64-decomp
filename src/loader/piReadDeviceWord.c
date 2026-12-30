#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8006B1A0 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F950 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8012D9F0_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078320 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A4A0_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004B7F0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002A350 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099010 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80174750 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80039140 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089CD0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A9350 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80083080 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to pi_read_word in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BAEE0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077CA0 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to piReadDeviceWord in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad00[5];
    u8 b5;
    u8 b6;
    u8 b7;
    u8 b8;
    u8 slot;
    u8 pad0a[2];
    s32 addr;
} PiDev;

extern PiDev *D_800C03F0[];
extern u8 D_0013BAB8;
extern u8 D_0013BABC;
void debugAssertNoOp(void *, void *, s32);

/* Reads one 32-bit word from a cartridge device through the PI bus. When the device changes domain, it reloads that domain's timing registers from the device first, waits for DMA to idle, and stores the word at outWord (a NULL outWord reports an error). */ s32 piReadDeviceWord(PiDev *dev, s32 offset, s32 *outWord) {
    PiDev *prevDev;
    s32 slot;

    if (outWord == NULL) {
        debugAssertNoOp(&D_0013BAB8, &D_0013BABC, 0x2B);
    }
    if (*(volatile u32 *)0xA4600010 & 3) {
        do {
        } while (*(volatile u32 *)0xA4600010 & 3);
    }
    slot = dev->slot;
    prevDev = D_800C03F0[slot];
    if (prevDev != dev) {
        if (slot == 0) {
            if (prevDev->b5 != dev->b5) {
                *(volatile u32 *)0xA4600014 = dev->b5;
            }
            if (prevDev->b6 != dev->b6) {
                *(volatile u32 *)0xA460001C = dev->b6;
            }
            if (prevDev->b7 != dev->b7) {
                *(volatile u32 *)0xA4600020 = dev->b7;
            }
            if (prevDev->b8 != dev->b8) {
                *(volatile u32 *)0xA4600018 = dev->b8;
            }
        } else {
            if (prevDev->b5 != dev->b5) {
                *(volatile u32 *)0xA4600024 = dev->b5;
            }
            if (prevDev->b6 != dev->b6) {
                *(volatile u32 *)0xA460002C = dev->b6;
            }
            if (prevDev->b7 != dev->b7) {
                *(volatile u32 *)0xA4600030 = dev->b7;
            }
            if (prevDev->b8 != dev->b8) {
                *(volatile u32 *)0xA4600028 = dev->b8;
            }
        }
        D_800C03F0[slot] = dev;
    }
    *outWord = *(volatile s32 *)((dev->addr | offset) | 0xA0000000);
    return 0;
}

