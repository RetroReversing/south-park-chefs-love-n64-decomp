#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_800E4D60 in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800720B0 in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F2D0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091760 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80019FE0 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800341C0 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800372B0 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80007C60 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065C50 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800F5F80 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009AB30 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80031F00 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004CC70 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void spWriteStatus(s32); /* matched callee */
/* Sets signal 0 on the RSP by writing the SP status register (SP_SET_SIG0 bit, 0x400). */ void func_801239A8(void) {
    spWriteStatus(0x400);
}

