#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
/* Converts the string to upper case in place (ASCII a-z only) and returns it; NULL in, NULL out. */ u8 *func_8010F620(u8 *str) {
    u8 *cursor;
    u8 ch;

    cursor = str;
    if (str == NULL) {
        return NULL;
    }
    if (*str != 0) {
        do {
            ch = *cursor;
            if ((u32) (ch - 0x61) < 0x1AU) {
                *cursor = ch - 0x20;
            }
            cursor += 1;
        } while (*cursor != 0);
    }
    return str;
}

