#include "common_local_source_1073741824230.h"

extern s32 D_800BF4C0;
extern s32 D_80146000;

/* Stores the physical address of D_80146000 (KSEG0 bits masked off) in the third word of D_800BF4C0 and returns that table as the pool table. */ s32 initPoolTableDescriptor(void) {
    s32 *table;
    s32 physMask;

    physMask = 0x1FFFFFFF;
    table = (s32 *)&D_800BF4C0;
    table[2] = physMask & (s32)&D_80146000;
    return (s32)table;
}
