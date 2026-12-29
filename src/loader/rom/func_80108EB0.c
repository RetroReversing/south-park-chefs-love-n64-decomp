#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8003CC58 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #103079215116 in project #24; rechecked locally. */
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

/* Writes one byte to RAM address addr by read-modify-writing its aligned 32-bit word (big-endian byte order). */ void func_80108EB0(s32 addr, s32 value) {
    s32 wordAddr;
    s32 shift;

    shift = (~addr & 3) * 8;
    wordAddr = addr & ~3;
    *(s32 *)wordAddr = (s32) ((*(s32 *)wordAddr & ~(0xFF << shift)) | ((value & 0xFF) << shift));
}

