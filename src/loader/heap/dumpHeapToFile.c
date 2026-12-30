#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8021A10C in All-Star Baseball 20 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80117ECC (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

M2C_UNK reportHeapBlocks(M2C_UNK *);                   /* extern */
extern M2C_UNK sHeapDumpFileName;

/* Writes a dump of the heap blocks to HeapDump.txt. */ void dumpHeapToFile(void) {
    reportHeapBlocks(&sHeapDumpFileName);
}

