#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80205C2C in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
extern s32 *gResourceTable;

/* Finds the entry whose first word is id (0x40 entries of 5 words from word 7) and stores value in it; mode 1 also clears the word after it. */ void setResourceEntryValue(s32 id, s32 mode, s32 value) {
    s32 index = -1;
    s32 i;
    s32 *entry = &gResourceTable[7];

    for (i = 0; i < 0x40; i++) {
        if (*entry == id) {
            index = i;
            break;
        }
        entry += 5;
    }
    entry = &gResourceTable[index * 5 + 7];
    if (mode == 1) {
        entry[1] = value;
        entry[2] = 0;
    } else {
        entry[2] = value;
    }
}
