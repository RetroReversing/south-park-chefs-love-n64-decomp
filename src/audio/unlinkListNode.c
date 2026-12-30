#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80259634 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802763D4_code_8024E5F0 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046A8C in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801060F4 in WWF: Attitude (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A4A14 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013DCB4 in All-Star Baseball 20 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E0B4 in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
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

/* Unlinks node from a doubly linked list (next at +0, prev at +4) and returns node. */ s32 unlinkListNode(void *node) {
    M2C_FIELD(M2C_FIELD(node, void **, 0), void ***, 4) = (void **) M2C_FIELD(node, void ***, 4);
    *M2C_FIELD(node, void ***, 4) = M2C_FIELD(node, void **, 0);
    return (s32) node;
}

