#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void setHeapTables(s32, s32, s32, s32, s32, s32, s32);
extern int initFileSystem(void);
extern int D_12EB00;
extern int D_12ED30;
extern int D_12F274;
extern int D_12F2FC;
extern int D_12F304;
extern int D_12F368;
extern int D_12F374;
extern s32 initCallCount;
extern s32 heapInitMarker;

/* Runs the heap and gfx setup on the first call only, counting every call in initCallCount. The first call sets heapInitMarker, runs initFileSystem and initializes the seven heap tables. */
void func_8010FE04(void) {
    s32 prevCount;
    s32 nextCount;

    nextCount = initCallCount;
    prevCount = nextCount;
    nextCount = nextCount + 1;
    initCallCount = nextCount;
    if (prevCount == 0) {
        heapInitMarker = 0x12345678;
        initFileSystem();
        setHeapTables((s32) &D_12EB00, (s32) &D_12F274, (s32) &D_12ED30, (s32) &D_12F2FC, (s32) &D_12F304, (s32) &D_12F368, (s32) &D_12F374);
    }
}

