#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -fschedule-insns -fschedule-insns2, tried by autopilot */
/* Reads the RSP status register (SP_STATUS at 0xA4040010). */ s32 func_80123A18(void) {
    return *(volatile s32 *)0xA4040010;
}

