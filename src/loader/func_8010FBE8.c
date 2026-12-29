#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80102950 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010EF30 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
extern s32 debugFormatText(void *, s32, void *);
extern s32 debugLastLength;
extern void *sDebugFlushFn;
extern u32 debugPrintBuf;

/* Formats a printf-style message into debugPrintBuf, records its length, and calls sDebugFlushFn on the buffer if one is set. */ s32 func_8010FBE8(s32 fmt, ...) {
    void *args = (void *)((char *)__builtin_frame_address(0) + 0x24);
    debugLastLength = debugFormatText(&debugPrintBuf, fmt, args);
    if (sDebugFlushFn != NULL) {
        ((void (*)(void *))sDebugFlushFn)(&debugPrintBuf);
    }
    return debugLastLength;
}

