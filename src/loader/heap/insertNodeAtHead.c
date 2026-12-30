#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80101A38 in NFL QBC 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80137C84 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_8010D580 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8001925C in All Star Baseball 99 (matched), with its names changed by decompdecomp */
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

/* Links node at the front of the doubly linked list whose head pointer is head. */ void insertNodeAtHead(void **head, void *node) {
    M2C_FIELD(node, void ***, 4) = head;
    M2C_FIELD(node, void **, 0) = (void *) *head;
    *M2C_FIELD(node, void ***, 4) = node;
    M2C_FIELD(M2C_FIELD(node, void **, 0), void **, 4) = node;
}

