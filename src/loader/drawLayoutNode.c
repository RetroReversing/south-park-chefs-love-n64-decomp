#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80206430 in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 f0, f1, f2, f3, f4, f5, f6, f7, f8, f9; } Args10;
typedef struct { s32 a, b, c, d; } Copy4;

void setClipBox(s32, s32, s32, s32);
void getClipBox(s32 *, s32 *, s32 *, s32 *);
s32 intersectRect(void *, void *);
s32 calcNodeRect(void *, void *, void *, Args10 *);
void visitFlaggedNodes(void *, Args10);

/* Lays out one node and draws its children. A node with flag 0x200 gets its transform state pushed and restored around the child draw. */ void drawLayoutNode(void *node, Args10 params) {
    s32 pushedState;
    s32 nodeRect[4];
    s32 savedState[12];

    pushedState = 0;
    if (calcNodeRect(&nodeRect, &savedState, node, &params) != 0) {
        if (*(u16 *)((s8 *)node + 0x12) & 0x200) {
            getClipBox(&savedState[4], &savedState[6], &savedState[5], &savedState[7]);
            *(Copy4 *)&savedState[8] = *(Copy4 *)&savedState[4];
            intersectRect(&savedState[8], &savedState);
            pushedState++; pushedState = 1;
            setClipBox(savedState[8], savedState[10], savedState[9], savedState[11]);
        }
        visitFlaggedNodes(*(void **)((s8 *)node + 8), params);
        if (pushedState != 0) {
            setClipBox(savedState[4], savedState[6], savedState[5], savedState[7]);
        }
    }
}
