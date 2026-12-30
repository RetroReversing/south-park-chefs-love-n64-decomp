#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_802097EC in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
typedef struct { s32 f0, f1, f2, f3, f4, f5, f6, f7, f8, f9; } ArgsT;

void drawSceneNode(void *, ArgsT);
s32 calcNodeRect(void *, void *, void *, ArgsT *);

/* Lays out a node, picks one of its three child slots by flags (0x100, 0x40, else default), and if that child exists draws it offset by the child's position. */ void drawSelectedChild(void *parent, ArgsT params) {
    s32 rect[4];
    s32 state[4];
    void *child;
    if (calcNodeRect(&rect, &state, parent, &params) != 0) {
        if (params.f2 & 0x100) {
            child = *(void **)((s8 *)parent + 0x34);
        } else if (params.f2 & 0x40) {
            child = *(void **)((s8 *)parent + 0x30);
        } else {
            child = *(void **)((s8 *)parent + 0x2c);
        }
        if (child != NULL) {
            params.f0 -= (s32) ((f32) *(s16 *)((s8 *)child + 0x14) * *(f32 *)&params.f3);
            params.f1 -= (s32) ((f32) *(s16 *)((s8 *)child + 0x16) * *(f32 *)&params.f4);
            drawSceneNode(child, params);
        }
    }
}

