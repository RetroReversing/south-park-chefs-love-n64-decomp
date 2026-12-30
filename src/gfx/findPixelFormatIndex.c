#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern s32 pixelFormatTable[];

/* Returns the index of the first pixelFormatTable row (13 words, 42 rows) whose words 1, 2, 5, 6, 7 and 8 match the query; returns 0 when no row matches. */
s32 findPixelFormatIndex(s32 *query) {
    s32 i;
    s32 *row;
    s32 formatId;

    i = 0;
    formatId = query[1];
    row = pixelFormatTable;
loop:
    if (row[1] != formatId) goto next;
    if (row[2] != query[2]) goto next;
    if (row[5] != query[5]) goto next;
    if (row[6] != query[6]) goto next;
    if (row[7] != query[7]) goto next;
    if (row[8] == query[8]) {
        return i;
    }
next:
    i++;
    row += 13;
    if (i < 0x2A) {
        goto loop;
    }
    return 0;
}

