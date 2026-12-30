#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80208DB8 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
typedef struct {
    s32 f0, f1, f2, f3, f4, f5, f6, f7, f8, f9;
} Args10;

extern s32 drawSceneNode(void *node, Args10 args);

/* Walks the sibling list starting at first (next pointer at +0x04) and calls drawSceneNode on each node whose flag 0x08 (at +0x12) is set. */
void visitFlaggedNodes(void *first, Args10 args) {
    void *node;
    node = first;
    if (node != NULL) {
        do {
            if (*(u16 *)((s8 *)node + 0x12) & 8) {
                drawSceneNode(node, args);
            }
            node = *(void **)((s8 *)node + 4);
        } while (node != NULL);
    }
}
