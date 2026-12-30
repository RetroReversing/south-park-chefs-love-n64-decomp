#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct OvNode {
    s32 f00;
    struct OvNode *next;
    struct OvNode *child;
    u8 pad0C[2];
    u16 type;
    u8 pad10[2];
    u16 flags;
    u8 pad14[0x18];
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    u8 pad3C[8];
    s32 f44;
} OvNode;
typedef struct {
    u8 pad0[0x25C];
    s16 count;
    u8 pad25E[0x3E];
    u16 *refFlags;
} OvTables;
extern OvTables gOverlayState;
s32 getLayerRoot(s32 layer);
void acquireOverlayEntry(s32 index);
s32 getOverlayTableValue(s32 index);

static inline void relocate(s32 *slot, s32 base, s32 oldBase) {
    if (*slot != 0) {
        *slot = *slot + base - oldBase;
    }
}

#define RESOLVE(slot) \
    value = *(slot); \
    layer = (value & 0xFFFF0000) >> 16; \
    offset = value & 0xFFFF; \
    if (layer != 0 || offset != 0) { \
        root = getLayerRoot(layer); \
        if (root == 0) { \
            acquireOverlayEntry(layer); \
            root = getLayerRoot(layer); \
            gOverlayState.refFlags[layer] |= 1; \
        } \
        *(slot) = root + offset; \
    }

// Walks an overlay node list and rebases every pointer and reference from
// oldBase to base. Nodes flagged 0x10 get their four stored values relocated,
// and nodes of type 8 get packed layer/offset references resolved.
void relocateOverlayNodes(OvNode *node, s32 base, s32 oldBase) {
    while (node != NULL) {
        if (node->flags & 0x10) {
            relocate(&node->f2C, base, oldBase);
            relocate(&node->f30, base, oldBase);
            relocate(&node->f34, base, oldBase);
            relocate(&node->f38, base, oldBase);
        }
        switch (node->type) {
        case 3:
            if (node->f2C < 0) {
                node->f2C = 0;
            } else if (node->f2C > gOverlayState.count - 1) {
                node->f2C = 0;
            }
            break;
        case 2:
            relocate(&node->f44, base, oldBase);
            node->flags |= 0x800;
            break;
        case 4:
            node->f38 = getOverlayTableValue(node->f34);
            break;
        case 8:
            {
                OvNode *target = node;
                u32 value;
                s32 layer;
                s32 offset;
                s32 root;
                RESOLVE(&target->f2C);
                RESOLVE(&target->f30);
                RESOLVE(&target->f34);
            }
            break;
        }
        if ((node->f00 != 0 && (node->next != 0 || node->child != 0)) || node->type != 2) {
            node->f00 = node->f00 + base - oldBase;
        } else {
            node->f00 = 0;
        }
        if (node->child != 0) {
            node->child = (OvNode *)((s32)node->child + base - oldBase);
            relocateOverlayNodes(node->child, base, oldBase);
        }
        relocate((s32 *)&node->next, base, oldBase);
        node = node->next;
    }
}
