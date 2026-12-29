#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* Fills size bytes at dst with value, writing whole words in the aligned middle. Returns dst. Same code as memFill. */
u32 func_8010F81C(u32 dst, u8 value, s32 size) {
    u32 base;
    u32 end;
    u32 p;
    u32 w;
    u32 c;

    base = dst;
    end = base + size;
    c = value & 0xFF;
    w = ((c << 24) | (c << 16) | (c << 8)) | c;
    p = base;
    while (p < end && (p & 3)) {
        *(u8 *)p = value;
        p++;
    }
    while (p + 4 < end) {
        *(u32 *)p = w;
        p += 4;
    }
    while (p < end) {
        *(u8 *)p = value;
        p++;
    }
    return base;
}
