#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80060360 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800EEC60 in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CD90 in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090180 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80001B90 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800238D0 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002DC70 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003FC80 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C400 in WWF War Zone (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800115A0 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D7E0 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FE250 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A31A0 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80038260 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80053260 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero while the RSP DMA engine is busy (bits 0-1 of the SP DMA busy register at 0xA4800018). */ /* Returns nonzero while the RSP DMA engine is busy (SP_DMA_BUSY and SP_DMA_FULL bits of SP_STATUS-side register at 0xA4800018). */ s32 func_80300360(void) {
    return (*(volatile s32 *)0xA4800018 & 3) != 0;
}

