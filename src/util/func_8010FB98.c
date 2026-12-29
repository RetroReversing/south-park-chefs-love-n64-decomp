#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801029B0 in NFL QBC 2000 (matched), with its names changed by decompdecomp */
/* identical to func_8013A340 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_8010EEE0 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

s32 debugFormatText(M2C_UNK *, s32, s32 *);           /* extern */
extern s32 debugLastLength;
extern M2C_UNK debugPrintBuf;

/* Formats a debug message with printf-style arguments into debugPrintBuf and returns it; the text length is kept in debugLastLength. */ M2C_UNK *func_8010FB98(s32 format, ...) {
    char *__repair_ap;
    __repair_ap = (char *) __builtin_next_arg(format);
    debugLastLength = debugFormatText(&debugPrintBuf, format, __repair_ap);
    return &debugPrintBuf;
}

