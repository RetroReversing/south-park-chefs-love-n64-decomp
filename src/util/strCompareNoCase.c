#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_802A0334 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80426FFC_code_80401B30 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80268754 in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Compares two strings ignoring ASCII case, returning the difference of the first mismatched characters (0 when equal). */ s32 strCompareNoCase(u8 *s1, u8 *s2) {
    u8 *p1;
    u8 *p2;
    s32 c2;
    s32 c1;

    p1 = s1;
    p2 = s2;
loop_1:
    c2 = *p2;
    /*__repair_loop_weight*/do { p2 += 1; } while (0);
    if (((s32) c2 >= 0x41)) {
        if (((s32) c2 < 0x5B)) {
            loop_goto_1:
            {
     do { do { c2 += 0x20; } while (0); } while (0);
            }
            if (0)
            {
                goto loop_goto_1;
            }
        }
    }
    c1 = *p1;
    p1 += 1;
    if (((s32) c1 >= 0x41)) {
        if (((s32) c1 < 0x5B)) {
            do { c1 += 0x20; } while (0);
        }
    }
    if ((c2 != 0)) {
        if ((c2 == c1)) {
            goto loop_1;
        }
    }
    return c1 - c2;
}

