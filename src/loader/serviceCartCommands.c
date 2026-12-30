#include "common.h"

s32 piWaitIdleStoreWord(u32, u32);
s32 readRomWord(u32);
void spinDelay(s32);
void loadCartBlockToRam(void);
s32 __osGetSR(void);
void transferCartBlock(s32);
void __osSetSR(s32);
extern s32 D_800CBED0;
extern u8 D_800CC078;
extern u8 D_800CC07A;

/* Loops polling the cart command register (0xB1FFFFF0): runs the requested block, status or reset command, acknowledges it, and returns once the command loop is told to stop. */ void serviceCartCommands(void)
{
    s32 command;
    s32 keepRunning;

    do {
        keepRunning = 1;
        while ((command = readRomWord(0xB1FFFFF0)) == 0) {
            spinDelay(1000);
        }
        if (command == 2) {
            piWaitIdleStoreWord(0xB1FFFFFC, 0);
            spinDelay(1000);
        } else {
            piWaitIdleStoreWord(0xB1FFFFFC, 0x101);
            while (readRomWord(0xB1FFFFF0) == command) {
                spinDelay(500);
            }
            if (readRomWord(0xB1FFFFF0) == 2) {
                piWaitIdleStoreWord(0xB1FFFFFC, 0);
            } else {
                switch (command) {
                case 16:
                    break;
                case 17:
                    keepRunning = 0;
                    break;
                case 18:
                    D_800CBED0 &= ~1;
                    D_800CC078 = 0;
                    D_800CC07A = 0;
                    __osSetSR(__osGetSR() & ~1);
                    break;
                case 19:
                    D_800CC07A = 0;
                    D_800CC078 = 0;
                    break;
                case 20:
                    D_800CC07A = 0xFF;
                    break;
                case 21:
                    D_800CC07A = 0;
                    break;
                case 22:
                    piWaitIdleStoreWord(0xB1FE0000, (D_800CC07A << 24) | (D_800CC078 << 16));
                    break;
                case 23:
                    transferCartBlock(2);
                    break;
                case 24:
                    transferCartBlock(1);
                    break;
                case 25:
                    loadCartBlockToRam();
                    break;
                }
                piWaitIdleStoreWord(0xB1FFFFFC, 0);
                while (readRomWord(0xB1FFFFF0) == 1) {
                    spinDelay(500);
                }
            }
        }
    } while (keepRunning != 0 || D_800CC07A == 0);
    piWaitIdleStoreWord(0xB1FFFFF0, 0);
}
