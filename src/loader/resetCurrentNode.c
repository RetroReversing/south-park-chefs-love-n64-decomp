#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8020474C in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK resourceDispatch(M2C_UNK, M2C_UNK, s32, M2C_UNK, s32);
M2C_UNK freeAllocSlot(s32);
extern void *gResourceTable;

/* Resets the current resource-table node: runs its callback if it has one, sends the reset messages (0xE06, 0xE07, 0xE02), then frees the node's allocation slot. */
void resetCurrentNode(void) {
    s32 (*callback)(s32);
    s32 nodeOffset;
    s32 *node;
    s32 nodeData;

    nodeOffset = M2C_FIELD(gResourceTable, s32 *, 4) * 0x1C;
    node = (s32 *)((s8 *)(nodeOffset + M2C_FIELD(gResourceTable, s32 *, 0xC)));
    nodeData = M2C_FIELD(node, s32 *, 4);
    callback = M2C_FIELD(gResourceTable, s32 (**)(s32), 0x10);
    if (callback != NULL) {
        M2C_FIELD(*(s32 *)(nodeOffset + M2C_FIELD(gResourceTable, s32 *, 0xC)), s32 *, 0x40) = callback(nodeData);
    }
    do { resourceDispatch(1, 0xE06, 0, 0, 0); resourceDispatch(1, 0xE07, 0, 0, 0); } while (0);
    M2C_FIELD((nodeOffset + M2C_FIELD(gResourceTable, s32 *, 0xC)), s32 *, 0x14) = 0;
    resourceDispatch(1, 0xE02, M2C_FIELD(gResourceTable, s32 *, 0xC) + nodeOffset + 0xC, 0, 0);
    freeAllocSlot(M2C_FIELD(gResourceTable, s32 *, 0xC) + nodeOffset + 0xC);
}

