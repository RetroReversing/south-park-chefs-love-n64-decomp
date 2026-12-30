#include "common.h"

/* Returns table[index + 8] for a word array. */ s32 getIndexedWordPlus8(s32 table, s32 index) {
    s32 *entry;

    entry = (s32 *)(table + index * 4);
    return entry[8];
}
