#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
s32 gfxSubmitTask();
s32 osWritebackDCacheAll();
extern s32 gfxMaxTaskSize;
extern s32 gfxLastTaskSize;
extern char screenGrid[];
typedef struct { u32 w0; u32 w1; } Gfx_;
extern Gfx_ *gfxDlCursor;
typedef struct {
    char pad0[0x40];
    s32 m40;
    s32 m44;
    char pad48[0x24];
    s32 m6C;
    char pad70[0x4];
    s32 m74;
} Task_;
typedef struct {
    char pad0[0x1C];
    s32 m1C;
    char pad20[8];
    Task_ t[2];
} Gbl_;

/* Ends the current display list with a pipe sync and an end-of-list command, records the task's
 * start and size, writes its data back to memory and submits it. */
void func_8013802C(void) {
    Task_ *task;
    s32 taskSize;

    task = &((Gbl_ *) screenGrid)->t[((Gbl_ *) screenGrid)->m1C];
    { Gfx_ *_g = gfxDlCursor++; _g->w0 = 0xE9000000; _g->w1 = 0; }
    { Gfx_ *_g = gfxDlCursor++; _g->w0 = 0xDF000000; _g->w1 = 0; }
    taskSize = (s32) gfxDlCursor - task->m6C;
    task->m74 = taskSize;
    gfxLastTaskSize = task->m74;
    if (task->m74 > gfxMaxTaskSize) {
        gfxMaxTaskSize = task->m74;
    }
    task->m40 = task->m6C;
    task->m44 = task->m74;
    osWritebackDCacheAll();
    gfxSubmitTask(task);
}

