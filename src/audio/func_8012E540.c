#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8006A320 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EDA0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027000 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800307B0 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80061550 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800EF8C0 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095850 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B890 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036D40 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Reads the audio interface status register (AI_STATUS at 0xA450000C); the audio frame loop polls its top bit. */ s32 func_8012E540(void) {
    return *(volatile s32 *)0xA450000C;
}

