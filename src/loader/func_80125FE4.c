#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8023CB40 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8028E9E0_code_802892D8 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802944A0 in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801073F4 in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Appends a node to the tail of an LRU list (head at offset 0, tail at offset 4); the node's own link at 0 is cleared. */ void func_80125FE4(void *list, M2C_UNK *node) {
    M2C_UNK *oldTail;

    M2C_FIELD(node, M2C_UNK **, 0) = NULL;
    M2C_FIELD(node, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(list, M2C_UNK **, 4);
    oldTail = M2C_FIELD(list, M2C_UNK **, 4);
    if (oldTail != NULL) {
        *oldTail = node;
    }
    M2C_FIELD(list, M2C_UNK **, 4) = node;
    if (M2C_FIELD(list, M2C_UNK **, 0) == NULL) {
        M2C_FIELD(list, M2C_UNK **, 0) = node;
    }
}

