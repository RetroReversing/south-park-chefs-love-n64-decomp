#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to setGfxBufferBytes (matched), with its names changed by decompdecomp */
extern s32 sGfxPendingBytes;
extern s32 sGfxPendingFlag;

/* Stores the byte count in sGfxPendingBytes and sets sGfxPendingFlag. */ void func_80112D64(s32 bytes) {
    sGfxPendingBytes = bytes;
    sGfxPendingFlag = 1;
}
