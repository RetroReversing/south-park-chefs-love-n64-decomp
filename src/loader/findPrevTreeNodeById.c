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

/* Tree node: parent link, next sibling, first child, then the node id at 0xC. */
typedef struct TreeNode {
    struct TreeNode *parent;
    struct TreeNode *next;
    struct TreeNode *child;
    s16 id;
} TreeNode;

/* Searches the sibling list starting at first, then each node's children, for a node whose id matches. Returns the node that links to the match (its next sibling has the id), or NULL if none does. */
void *findPrevTreeNodeById(void *first, s32 id) {
    TreeNode *cursor;
    TreeNode *found;
    TreeNode *childFound;
    s32 wantId;

    cursor = first;
    found = NULL;
    wantId = id;
    if (cursor != NULL) {
        do {
            childFound = cursor->next;
            if ((childFound != NULL) && (childFound->id == (wantId & 0xFFFF))) {
                found = cursor;
            }
            if (found == NULL) {
                TreeNode *sub = cursor->child;
                if (sub != NULL) {
                    found = findPrevTreeNodeById(sub, wantId & 0xFFFF);
                }
            }
            cursor = cursor->next;
        } while ((cursor != NULL) && (found == NULL));
    }
    return found;
}

