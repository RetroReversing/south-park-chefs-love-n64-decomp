#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80209460 in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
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

void *findPrevTreeNodeById(s32, s32);                      /* extern */

/* Puts newNode in node's place in the tree: newNode takes over node's parent and sibling links, node becomes newNode's child and its links and flags are cleared. */ void replaceTreeNode(void *node, void *newNode) {
    s32 subtree;
    s32 nodeId32;
    u16 nodeId;
    void *sibling;
    void *prevHolder;
    void *cursor;

    M2C_FIELD(newNode, M2C_UNK **, 8) = node;
    M2C_FIELD(newNode, M2C_UNK **, 0) = (void *) M2C_FIELD(node, M2C_UNK **, 0);
    M2C_FIELD(newNode, s32 *, 4) = (s32) M2C_FIELD(node, s32 *, 4);
    prevHolder = M2C_FIELD(node, M2C_UNK **, 0);
    cursor = prevHolder;
    if (M2C_FIELD(prevHolder, M2C_UNK **, 8) == node) {
        M2C_FIELD(prevHolder, M2C_UNK **, 8) = newNode;
    } else {
        nodeId = M2C_FIELD(node, u16 *, 0xC);
        prevHolder = NULL;
        if (cursor != NULL) {
            nodeId32 = nodeId & 0xFFFF;
do {
            sibling = M2C_FIELD(cursor, M2C_UNK **, 4);
            if ((sibling != NULL) && (M2C_FIELD(sibling, s16 *, 0xC) == nodeId32)) {
                prevHolder = cursor;
            }
            if (prevHolder == NULL) {
                subtree = M2C_FIELD(cursor, s32 *, 8);
                if (subtree != 0) {
                    prevHolder = findPrevTreeNodeById(subtree, nodeId & 0xFFFF);
                }
            }
            cursor = M2C_FIELD(cursor, M2C_UNK **, 4);
            } while ((cursor != NULL) && (prevHolder == NULL));
        }
        M2C_FIELD(prevHolder, M2C_UNK **, 4) = newNode;
    }
    M2C_FIELD(node, s32 *, 4) = 0;
    M2C_FIELD(node, M2C_UNK **, 0) = newNode;
    M2C_FIELD(node, s16 *, 0x14) = 0;
    M2C_FIELD(node, s16 *, 0x16) = 0;
}

