#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8023CB70 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8028EA10_code_802892D8 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802944D0 in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80107424 in Shadowman (local match library) (matched), with its names changed by decompdecomp */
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

/* Links node in at the front of a doubly linked list: +0 is the next link, +4 the previous link, and the list head is at +0 and its tail at +4. */ void listPushFront(void *list, void *node) {
    void *oldHead;

    M2C_FIELD(node, s32 *, 4) = 0;
    M2C_FIELD(node, void **, 0) = (void *) M2C_FIELD(list, void **, 0);
    oldHead = M2C_FIELD(list, void **, 0);
    if (oldHead != NULL) {
        M2C_FIELD(oldHead, void **, 4) = node;
    }
    M2C_FIELD(list, void **, 0) = node;
    if (M2C_FIELD(list, void **, 4) == NULL) {
        M2C_FIELD(list, void **, 4) = node;
    }
}

