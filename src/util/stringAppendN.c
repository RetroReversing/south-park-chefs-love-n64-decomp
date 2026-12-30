#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80426F5C_code_80401B30 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010E7A4 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* Appends at most maxLen characters of src to the NUL-terminated dest, then terminates it; returns dest. */ u8 *stringAppendN(u8 *dest, u8 *src, s32 maxLen) {
    u8 *end;
    s32 ch;
    u8 srcCh;

    end = dest + 1;
    if (*dest != 0) {
        do {
            ch = *end;
            end += 1;
        } while (ch != 0);
    }
    end -= 1;
    goto check;

copy:
    srcCh = *(volatile u8 *)src;
    src += 1;
    *end = srcCh;
    end += 1;
    if ((srcCh & 0xFF) != 0) {
        goto check;
    }
    return dest;

check:
    if (maxLen-- != 0) {
        goto copy;
    }
    *end = 0;
    return dest;
}
