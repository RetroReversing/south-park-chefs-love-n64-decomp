#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to alLoadNew in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801110E4 in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alLoadNew in PENNY RACERS (matched), with its names changed by decompdecomp */
/* identical to alLoadNew in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Sets up a load object: initialises it, allocates two 0x20-byte blocks from the heap, and stores the read callback's result. */
s32 initAudioObjectBase(void *a0, void *fn2, void *fn3, s32 n4);
s32 alHeapDBAlloc(s32, s32, s32, s32, s32);
extern void *D_0011B580;
extern void *D_0011BF54;

void func_80119420(void *load, s32 (*readFn)(void *), s32 heap) {
    initAudioObjectBase(load, &D_0011B580, &D_0011BF54, 0);
    *(s32 *)((s8 *)load + 0x14) = alHeapDBAlloc(0, 0, heap, 1, 0x20);
    *(s32 *)((s8 *)load + 0x18) = alHeapDBAlloc(0, 0, heap, 1, 0x20);
    *(s32 *)((s8 *)load + 0x30) = readFn((s8 *)load + 0x34);
    *(s32 *)((s8 *)load + 0x3C) = 0;
    *(s32 *)((s8 *)load + 0x40) = 1;
    *(s32 *)((s8 *)load + 0x44) = 0;
}
