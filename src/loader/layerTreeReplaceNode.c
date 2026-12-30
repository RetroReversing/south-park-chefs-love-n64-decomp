#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

/* Walks the layer tree under node, pointing every link to oldNode at newNode, and moves oldNode's links into newNode when it is the node itself. */ void layerTreeReplaceNode(void *node, s32 parent, void *oldNode, void *newNode) {
    void *child;
    void *sibling;

    if (node != NULL) {
        child = M2C_FIELD(node, s32 **, 4);
        if (child != NULL) {
            layerTreeReplaceNode(child, parent, oldNode, newNode);
        }
        sibling = M2C_FIELD(node, s32 **, 8);
        if (sibling != NULL) {
            layerTreeReplaceNode(sibling, node, oldNode, newNode);
        }
        if (M2C_FIELD(node, s32 **, 0) == oldNode) {
            M2C_FIELD(node, s32 **, 0) = newNode;
        }
        if (M2C_FIELD(node, s32 **, 4) == oldNode) {
            M2C_FIELD(node, s32 **, 4) = newNode;
        }
        if (M2C_FIELD(node, s32 **, 8) == oldNode) {
            M2C_FIELD(node, s32 **, 8) = newNode;
        }
        if (node == oldNode) {
            M2C_FIELD(newNode, s32 **, 0) = (void *) M2C_FIELD(node, s32 **, 0);
            M2C_FIELD(newNode, s32 **, 4) = (void *) M2C_FIELD(node, s32 **, 4);
            M2C_FIELD(newNode, s32 **, 8) = (void *) M2C_FIELD(node, s32 **, 8);
        }
    }
}

