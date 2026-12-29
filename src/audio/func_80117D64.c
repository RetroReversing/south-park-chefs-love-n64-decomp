#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8012849C in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80115F94 in NFL QBC '99 (matched), with its names changed by decompdecomp */
/* identical to func_8011FE44 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80126184 in NFL QBC 2000 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 querySoundStatus();                                /* extern */
extern s32 musicSysReady;

/* Returns 1 when the music system is ready and its sound status byte is zero (idle), otherwise 0. */ s32 func_80117D64(void) {
    if (musicSysReady == 0) {
        return 0;
    }
    return (querySoundStatus() << 0x18) == 0;
}

