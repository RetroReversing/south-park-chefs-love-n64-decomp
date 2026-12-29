#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
/* Converts the ASCII upper-case letters of str to lower case in place. Returns str, or NULL if str is NULL. */ u8 *func_8010F66C(u8 *str) {
    u8 *p;
    u8 c;

    p = str;
    if (str == NULL) {
        return NULL;
    }
    if (*str != 0) {
        do {
            c = *p;
            if ((u32) (c - 0x41) < 0x1AU) {
                *p = c + 0x20;
            }
            p += 1;
        } while (*p != 0);
    }
    return str;
}

