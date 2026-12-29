#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80209600 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

typedef struct { s32 w[4]; } __repair_words4;
typedef struct { s32 w[3]; } __repair_words3;
/* Swaps two nodes in the tree: fixes their neighbours' sibling links to point at each other, then exchanges the first link words of the two nodes. */ void func_802025A8(u8 *nodeA, void *nodeB) {
    s32 sp0[11];
    void *var_a2;
    void *var_v1;
    void *var_v0;
    u8 *var_v0_3;
    u8 *var_v1_2;

    var_a2 = nodeA;
walk:
    if (M2C_FIELD(var_a2, u16 *, 0xE) != 2) {
        var_a2 = M2C_FIELD(var_a2, M2C_UNK **, 0);
        goto walk;
    }

    var_a2 = M2C_FIELD(nodeA, M2C_UNK **, 0);
    var_v0 = M2C_FIELD(var_a2, M2C_UNK **, 8);
    var_a2 = NULL;
    goto a0_check;
a0_loop:
    var_v0 = M2C_FIELD(var_a2, M2C_UNK **, 4);
a0_check:
    if (var_v0 == nodeA) goto a0_done;
    var_a2 = var_v0;
    if (var_a2 != NULL) goto a0_loop;
a0_done:

    var_v1 = M2C_FIELD(nodeB, M2C_UNK **, 0);
    var_v0 = M2C_FIELD(var_v1, M2C_UNK **, 8);
    var_v1 = NULL;
    goto a1_check;
a1_loop:
    var_v0 = M2C_FIELD(var_v1, M2C_UNK **, 4);
a1_check:
    if (var_v0 == nodeB) goto a1_done;
    var_v1 = var_v0;
    if (var_v1 != NULL) goto a1_loop;
a1_done:

    if (var_a2 != NULL) {
        M2C_FIELD(var_a2, M2C_UNK **, 4) = nodeB;
    } else {
        M2C_FIELD(M2C_FIELD(nodeA, M2C_UNK **, 0), M2C_UNK **, 8) = nodeB;
    }
    if (var_v1 != NULL) {
        M2C_FIELD(var_v1, M2C_UNK **, 4) = nodeA;
    } else {
        M2C_FIELD(M2C_FIELD(nodeB, M2C_UNK **, 0), M2C_UNK **, 8) = nodeA;
    }
    var_v1_2 = ((u8 *) sp0);
    var_v0_3 = nodeA;
    do {
        M2C_FIELD(var_v1_2, __repair_words4 *, 0x0) = *(__repair_words4 *) ((s8 *) var_v0_3 + 0x0);
        var_v0_3 += 0x10;
        var_v1_2 += 0x10;
    } while (var_v0_3 != (nodeA + 0x20));
    M2C_FIELD(var_v1_2, __repair_words3 *, 0x0) = *(__repair_words3 *) ((s8 *) var_v0_3 + 0x0);
    M2C_FIELD(nodeA, s32 *, 4) = (s32) M2C_FIELD(nodeB, s32 *, 4);
    M2C_FIELD(nodeA, M2C_UNK **, 0) = (void *) M2C_FIELD(nodeB, M2C_UNK **, 0);
    M2C_FIELD(nodeB, s32 *, 4) = sp0[1];
    M2C_FIELD(nodeB, M2C_UNK **, 0) = sp0[0];
}

