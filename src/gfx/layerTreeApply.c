#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_800B86BC in WWF: Attitude (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802062A0 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
s32 sendResourceCommand();
s32 getCurrentLayerIndex();
extern void *gResourceTable;

#define FIELD(expr, type, off) (*(type *)((u8 *)(expr) + (off)))

/* Walks the layer tree depth-first and applies cmd to each entry with a kind of 9 or more, unless the entry's flags already cover the command. */ void layerTreeApply(void *node, s32 cmd, s32 param2, s32 param3, s32 param4, s32 depth) {
    s32 *reentryGuard;
    s32 savedGuard;

    if (node == NULL) {
        return;
    }
    reentryGuard = (s32 *)((u8 *)gResourceTable + 0x520);
    savedGuard = *reentryGuard;
    *reentryGuard = 0;

    if (FIELD(node, void *, 4) != NULL) {
        layerTreeApply(FIELD(node, void *, 4), cmd, param2, param3, param4, depth + 1);
    }
    if (*reentryGuard == 0) {
        if (FIELD(node, void *, 8) != NULL) {
            layerTreeApply(FIELD(node, void *, 8), cmd, param2, param3, param4, depth + 1);
        }
        if ((*reentryGuard == 0) && (depth > 0) && (FIELD(node, s16, 0xC) != -1) && ((u16)FIELD(node, u16, 0xE) >= 9U)) {
            s32 doApply = 1;
            if ((cmd == 0xE08) && (((u16)FIELD(node, u16, 0x12) | 2) == 0)) {
                doApply = 0;
            } else if ((cmd == 0xE09) && (((u16)FIELD(node, u16, 0x12) | 4) == 0)) {
                doApply = 0;
            }
            if (doApply != 0) {
                getCurrentLayerIndex();
                sendResourceCommand(FIELD(node, s16, 0xC), cmd, param2, param3, param4);
            }
        }
    }
    *reentryGuard = savedGuard;
}

