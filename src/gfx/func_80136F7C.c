#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* Stores value in entry slot of the object's slot table, which starts at offset 0x20. */ void func_80136F7C(s32 obj, s32 value, s32 slot) {
    s32 *slotEntry;

    slotEntry = (s32 *)(obj + slot * 4);
    slotEntry[8] = value;
}

