#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80101C28 in NFL QBC 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010D7BC in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
extern s32 slotFlagTable[];

/* Claims the first free slot (index 1..7, slot 0 is reserved) by marking its word with usedFlag; returns the index, or -1 if all are taken. */ s32 func_801088EC(void) {
    s32 *entry;
    s32 *tableBase;
    s32 index;
    s32 usedFlag;

    index = 1;
    usedFlag = 0x40000000;
    tableBase = slotFlagTable;
    entry = (s32 *)((char *)tableBase + 4);
    while (1) {
        if (*entry == 0) {
            *entry = usedFlag;
            return index;
        }
        index += 1;
        if (index >= 8) {
            return -1;
        }
        entry += 1;
    }
}

