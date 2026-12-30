#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *layerTreeFind(void *, s32);
M2C_UNK sendResourceCommand(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32);
s32 findResourceHandler(s32 arg0);

/* One 0x1C-byte entry per layer. */
typedef struct {
    void *root;
    char pad4[0x4];
    void *selected;
    char padC[0x10];
} LayerSlot;

typedef struct {
    char pad0[0xC];
    s16 resourceId;
    u16 flags;
} LayerNode;

typedef struct {
    char pad0[0x4];
    s32 layerIndex;
    char pad8[0x4];
    s32 slots;
} ResourceTable;

extern ResourceTable *gResourceTable;

/* Selects the node with the given resource id in the current layer's tree, if
   findResourceHandler accepts its flags. The previously selected node gets command 0x10 and
   the new one gets command 0xF. */
void layerSelectNode(s32 resourceId) {
    s32 nodeId;
    LayerNode *prevNode;

    nodeId = resourceId & 0xFFFF;
    if (findResourceHandler(((LayerNode *) layerTreeFind(((LayerSlot *) ((gResourceTable->layerIndex * 0x1C) + gResourceTable->slots))->root, nodeId))->flags) != 0) {
        prevNode = ((LayerSlot *) ((gResourceTable->layerIndex * 0x1C) + gResourceTable->slots))->selected;
        if (prevNode != NULL) {
            sendResourceCommand(prevNode->resourceId, 0x10, 0, 0, 0);
        }
        ((LayerSlot *) ((gResourceTable->layerIndex * 0x1C) + gResourceTable->slots))->selected = layerTreeFind(((LayerSlot *) ((gResourceTable->layerIndex * 0x1C) + gResourceTable->slots))->root, nodeId);
        sendResourceCommand(resourceId, 0xF, 0, 0, 0);
    }
}

