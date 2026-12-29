#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* Reads the next byte of a MIDI track and advances its read pointer at +8. */ u32 func_8012B6D0(void *track) {
    u8 *data;
    u32 byte;

    data = *(u8 **)((u8 *)track + 8);
    byte = *data;
    *(u8 **)((u8 *)track + 8) = data + 1;
    return byte;
}

