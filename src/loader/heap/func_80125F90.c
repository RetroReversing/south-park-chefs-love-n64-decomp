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

/* Removes a node from a doubly linked list. The list head is at +0 (first) and its tail link at +4; each node has next at +0 and prev-link at +4. */ void func_80125F90(void *list, void *node) {
    void **prevLink;
    void *next;

    prevLink = M2C_FIELD(node, void ***, 4);
    if (prevLink != NULL) {
        *prevLink = M2C_FIELD(node, M2C_UNK **, 0);
    } else {
        M2C_FIELD(list, M2C_UNK **, 0) = (void *) M2C_FIELD(node, M2C_UNK **, 0);
        M2C_FIELD(M2C_FIELD(node, M2C_UNK **, 0), void ***, 4) = NULL;
    }
    next = M2C_FIELD(node, M2C_UNK **, 0);
    if (next != NULL) {
        M2C_FIELD(next, void ***, 4) = (void **) M2C_FIELD(node, void ***, 4);
        return;
    }
    M2C_FIELD(list, void ***, 4) = (void **) M2C_FIELD(node, void ***, 4);
    *M2C_FIELD(node, void ***, 4) = NULL;
}

