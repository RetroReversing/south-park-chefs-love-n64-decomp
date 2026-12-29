#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8012D538 in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80116A28 in NFL QBC '99 (matched), with its names changed by decompdecomp */
/* identical to func_80122CB4 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80128A60 in NFL QBC 2000 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 osSendMesg();
extern char gfxMsgQueue[];

/* Hands a finished display task to the graphics thread: sends the task on gfxMsgQueue, then sends command 6 to the queue 0x38 bytes before it. */ void func_80122E94(s32 task) {
    osSendMesg(gfxMsgQueue, task, 1);
    osSendMesg(gfxMsgQueue - 0x38, 6, 1);
}

