#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80102484 in NFL QBC 2000 (matched), with its names changed by decompdecomp */
/* identical to func_80426FB4_code_80401B30 in Turok 2: Seeds of Ev (matched), with its names changed by decompdecomp */
/* identical to func_8010E82C in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* Compares at most n bytes of strings s1 and s2 (like strncmp). Returns the difference of the first differing bytes, or 0 when they match up to n or the end of s1. */ s32 func_8010F538(u8 *s1, u8 *s2, s32 n)
{
    u8 c;

    if (n == 0) {
        return 0;
    }
    n--;
    goto check;
loop:
    if (c != *s2) {
        goto end;
    }
    n--;
    s1++;
    s2++;
check:
    if (n == 0) {
        goto end;
    }
    c = *s1;
    if (c != 0) {
        goto loop;
    }
end:
    return *s1 - *s2;
}

