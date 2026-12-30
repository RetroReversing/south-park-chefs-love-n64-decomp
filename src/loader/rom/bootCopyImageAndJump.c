#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern void __osDisableInt(void);
extern void osViBlack(s32);

/* Boot stage: holds the screen black for a long delay, copies 0x4000 words of the next
   boot image from cart ROM (0xB0001000) to RAM (0x80300000), waiting on PI DMA status
   before each word, then jumps to the loaded image. */
void bootCopyImageAndJump(void) {
    s32 i;
    s32 *src;
    s32 *dst;
    volatile u32 *status;

    for (i = 0; i < 1000000; i++) {
        osViBlack(1);
    }
    __osDisableInt();
    src = (s32 *)0xB0001000;
    dst = (s32 *)0x80300000;
    status = (volatile u32 *)0xA4600010;
    for (i = 0; i < 0x4000; i++) {
        while (*status & 3) {
        }
        *dst++ = *src++;
    }
    /* Jump to the loaded image at 0x80300000. The call destroys every caller-saved register. */
    asm volatile("lui $4,0x8030\n\tjalr $4\n\tnop"
                 : : :
                 "$1", "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12",
                 "$13", "$14", "$15", "$24", "$25", "$31", "hi", "lo",
                 "$f0", "$f1", "$f2", "$f3", "$f4", "$f5", "$f6", "$f7", "$f8", "$f9",
                 "$f10", "$f11", "$f12", "$f13", "$f14", "$f15", "$f16", "$f17", "$f18", "$f19",
                 "memory");
}
