#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80078F80 in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008DC24 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800976C0 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80022104 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029AA4 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80033234 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80010310 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800F2344 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800982D4 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E314 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035550 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Stores value into dest only when mode is 1. Always returns 0. */ s32 storeWordIfMode1(s32 *dest, s32 mode, s32 value) {
    if (mode == 1) {
        *dest = value;
    }
    return 0;
}

