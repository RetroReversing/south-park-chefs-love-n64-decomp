#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80129864 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013A6D8 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_80128030 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

s32 strCompare(s32, s32);                        /* extern */

/* Walks a singly linked list (next at +0, name string at +4) from head and returns the first node whose name matches, or NULL. */ M2C_UNK *findNodeByName(s32 name, M2C_UNK *head) {
    M2C_UNK *node;
    M2C_UNK *lastNode;

    node = head;
    if (node != NULL) {
loop_2:
        lastNode = node;
        if (strCompare(name, (s8 *) node + 4) != 0) {
            node = *node;
            if (node == NULL) {
                goto block_4;
            }
            goto loop_2;
        }
    } else {
block_4:
        lastNode = node;
    }
    return node;
}

