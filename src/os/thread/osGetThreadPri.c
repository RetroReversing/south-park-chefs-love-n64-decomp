#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8008FCE0 in ZELDA MAJORA'S MASK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80136E00 in FIFA: RTWC 98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CE30 in OLYMPIC HOCKEY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E0A40 in BEAST WARS US (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800287A0 in BODY HARVEST (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80147220 in Silicon Valley (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E0080 in KNIFE EDGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80018A30 in GOLDENEYE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D850 in INDY RACING 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B210 in YOSHI STORY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80030C40 in HYBRID HEAVEN USA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005B780 in HEXEN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C8D70 in CLAYFIGHTER 63 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002FF70 in BANJO TOOIE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C030 in BIOFREAKS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CFA0 in Big Mountain 2000 (local match library) (matched), with its names changed by decompdecomp */
extern void *__osRunningThread;

/* Returns the priority of thread, or of the running thread when thread is NULL. */ s32 osGetThreadPri(void *thread) {
    if (thread == NULL) {
        thread = __osRunningThread;
    }
    return *(s32 *)((s8 *)thread + 4);
}
