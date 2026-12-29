#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* Returns table[index + 8] for a word array. */ s32 func_80136F8C(s32 table, s32 index) {
    s32 *entry;

    entry = (s32 *)(table + index * 4);
    return entry[8];
}

