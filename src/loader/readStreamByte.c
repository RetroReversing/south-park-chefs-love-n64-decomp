#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80102DC0 in NFL QBC 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010F2F8 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
extern s32 (*gStreamReadFn)(s32, u8 *, s32);

/* Reads one byte from the stream via gStreamReadFn, returning -1 when nothing was read. */ s32 readStreamByte(s32 stream) {
    u8 byte;

    return (gStreamReadFn(stream, &byte, 1) == 0) ? -1 : byte;
}
