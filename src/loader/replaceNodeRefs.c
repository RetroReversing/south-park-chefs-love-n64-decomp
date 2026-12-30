#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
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

/* Walks the subtree under node and replaces every link equal to oldRef with newRef, in its child, sibling and handle fields. */ void replaceNodeRefs(void *node, s32 oldRef, s32 newRef) {
    void *sibling;
    void *child;

    if (node != NULL) {
        sibling = M2C_FIELD(node, s32 **, 4);
        if (sibling != NULL) {
            replaceNodeRefs(sibling, oldRef, newRef);
        }
        child = M2C_FIELD(node, s32 **, 8);
        if (child != NULL) {
            replaceNodeRefs(child, oldRef, newRef);
        }
        if (M2C_FIELD(node, u16 *, 0x12) & 0x10) {
            if (M2C_FIELD(node, s32 *, 0x30) == oldRef) {
                M2C_FIELD(node, s32 *, 0x30) = newRef;
            }
            if (M2C_FIELD(node, s32 *, 0x34) == oldRef) {
                M2C_FIELD(node, s32 *, 0x34) = newRef;
            }
            if (M2C_FIELD(node, s32 *, 0x38) == oldRef) {
                M2C_FIELD(node, s32 *, 0x38) = newRef;
            }
            if (M2C_FIELD(node, s32 *, 0x2C) == oldRef) {
                M2C_FIELD(node, s32 *, 0x2C) = newRef;
            }
        }
        if ((M2C_FIELD(node, u16 *, 0xE) == 2) && (M2C_FIELD(node, s32 *, 0x44) == oldRef)) {
            M2C_FIELD(node, s32 *, 0x44) = newRef;
        }
    }
}

