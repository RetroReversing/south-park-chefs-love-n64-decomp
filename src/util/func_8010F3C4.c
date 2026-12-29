#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_802A0178 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80426D8C_code_80401B30 in Turok 2: Seeds of Ev (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the length of a NUL-terminated string, not counting the terminator. */ s32 func_8010F3C4(u8 *str) {
    u8 *p;
    u8 ch;

    p = str + 1;
    if (*str != 0) {
        do {
            ch = *p;
            p += 1;
        } while (ch != 0);
    }
    return (p - str) - 1;
}

