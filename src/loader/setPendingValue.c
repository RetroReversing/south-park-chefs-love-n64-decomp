#include "common_local_source_1073741824152.h"

extern s32 D_8004116C;
extern s32 D_80041170;

/* Stores value in D_80041170 and raises the pending flag D_8004116C. */
void setPendingValue(s32 value) {
    D_8004116C = 1;
    D_80041170 = value;
}
