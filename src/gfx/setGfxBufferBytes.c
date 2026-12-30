#include "common_local_source_1073741824596.h"

extern s32 D_800C0548;
extern s32 D_800C056C;

/* Stores the byte count in D_800C0548 and sets the flag D_800C056C. */
void setGfxBufferBytes(s32 bytes) {
    D_800C0548 = bytes;
    D_800C056C = 1;
}
