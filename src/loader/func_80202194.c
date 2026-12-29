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

/* Depth-first search of a layer tree (siblings at +4, children at +8) for the first node whose id at +0xC matches nodeId (low 16 bits); returns NULL if none. */ void *func_80202194(void *root, s32 nodeId) {
    s32 id;
    void *child;
    void *node;
    void *found;

    node = root;
    found = NULL;
    if (node != NULL) {
        id = nodeId & 0xFFFF;
loop_2:
        if (M2C_FIELD(node, s16 *, 0xC) == id) {
            found = node;
        }
        if (found == NULL) {
            child = M2C_FIELD(node, M2C_UNK **, 8);
            if (child != NULL) {
                found = func_80202194(child, id);
            }
        }
        node = M2C_FIELD(node, M2C_UNK **, 4);
        if ((node != NULL) && (found == NULL)) {
            goto loop_2;
        }
    }
    return found;
}

