#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* Returns a pointer to the first occurrence of needle in haystack, or NULL if there is none. An empty haystack gives NULL. */
u8 *findSubstring(u8 *haystack, u8 *needle) {
    u8 *cursor;
    u8 *pattern;
    u8 firstChar;
    u16 ch;

    cursor = haystack;
    if ((*cursor) != 0) {
        firstChar = *needle;
        for (;;) {
            if ((*cursor) != firstChar) {
                cursor += 1;
                ch = *cursor;
                if (ch != 0) {
                    continue;
                }
            }
            pattern = needle;
            if (firstChar == 0) {
                break;
            }
loop_5:
            ch = *cursor;
            if (ch != *pattern) {
                goto mismatch;
            }
            pattern += 1;
            cursor += 1;
            if (*pattern != 0) {
                goto loop_5;
            }
mismatch:
            do { if (*pattern == 0) {
                return cursor;
            } } while (0);
            pattern += 1;
            ch = *cursor;
            if (ch == 0) {
                goto ret_null;
            }
        }
        return cursor;
    }
ret_null:
    return NULL;
}

