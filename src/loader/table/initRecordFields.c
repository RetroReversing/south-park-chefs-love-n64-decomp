#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80019230 in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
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

/* Clears a 0x20-byte record's four link words and tail word, stores the two arguments, and sets its state flag to 1 with the second halfword cleared. */ void initRecordFields(void *record, s32 value1, s32 value2) {
    M2C_FIELD(record, s32 *, 0) = 0;
    M2C_FIELD(record, s32 *, 4) = 0;
    M2C_FIELD(record, s32 *, 8) = 0;
    M2C_FIELD(record, s32 *, 0xC) = 0;
    M2C_FIELD(record, s32 *, 0x10) = value2;
    M2C_FIELD(record, s32 *, 0x14) = value1;
    M2C_FIELD(record, s32 *, 0x18) = 0;
    M2C_FIELD(record, s16 *, 0x1C) = 1;
    M2C_FIELD(record, s16 *, 0x1E) = 0;
}

