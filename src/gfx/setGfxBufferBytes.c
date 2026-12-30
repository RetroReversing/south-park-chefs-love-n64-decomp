#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
extern s32 D_800C0548;
extern s32 D_800C056C;

/* Stores the byte count in D_800C0548 and sets the flag D_800C056C. */
void setGfxBufferBytes(s32 bytes) {
    D_800C0548 = bytes;
    D_800C056C = 1;
}
