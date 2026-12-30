#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8020990C in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 f0, f1, f2, f3, f4, f5, f6, f7, f8, f9; } Args10;
typedef struct { s32 a, b, c, d; } Copy4;

void setClipBox(s32, s32, s32, s32);
void getClipBox(s32 *, s32 *, s32 *, s32 *);
s32 intersectRect(void *, void *);
s32 calcNodeRect(void *, void *, void *, Args10 *);
void visitFlaggedNodes(void *, Args10);
extern s32 textRenderModeSet;

/* Runs the node's child update when it is on screen. If the node has flag 0x200, sets the scissor to its clip box for the update and restores the previous scissor afterwards. */ void traverseClippedNode(void *arg0, Args10 args) {
    s32 saved;
    s32 o2[4];
    s32 tmp[4];
    s32 out[4];
    s32 o1[4];

    saved = 0;
    textRenderModeSet = 0;
    if (calcNodeRect(&o1, o2, arg0, &args) != 0) {
        if (*(u16 *)((s8 *)arg0 + 0x12) & 0x200) {
            getClipBox(&tmp[0], &tmp[2], &tmp[1], &tmp[3]);
            *(Copy4 *)&out[0] = *(Copy4 *)&tmp[0];
            if (intersectRect(&out[0], o2) != 0) {
                saved++;
                saved = 1;
                setClipBox(out[0], out[2], out[1], out[3]);
            } else {
                return;
            }
        }
        visitFlaggedNodes(*(void **)((s8 *)arg0 + 8), args);
        if (saved != 0) {
            setClipBox(tmp[0], tmp[2], tmp[1], tmp[3]);
        }
    }
}
