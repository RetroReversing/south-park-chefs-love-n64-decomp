#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80144BC0 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010B234 in NFL QBC '99 (matched), with its names changed by decompdecomp */
/* identical to func_801194D8 in NFL QBC 2000 (matched), with its names changed by decompdecomp */
/* identical to func_80292804_code_802892D8 in Turok 2: Seeds of Ev (matched), with its names changed by decompdecomp */
/* identical to func_8010D404 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_8011C96C in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

/* Computes a voice's output level from its record and its bank entry, clamped to the 0..127 range. */ s32 sndCalcClampedLevel(void *voice, void *bank) {
    s32 level;

    { s32 __add_a = (M2C_FIELD(M2C_FIELD(voice, M2C_UNK **, 0x20), u8 *, 0xC) - 0x40); s32 __add_b = M2C_FIELD(((M2C_FIELD(voice, u8 *, 0x31) * 0x10) + M2C_FIELD(bank, s32 *, 0x60)), u8 *, 7); level = __add_b + __add_a; }
    if (level < 0) {
        level = 0;
    }
    if (level >= 0x80) {
        level = 0x7F;
    }
    return level & 0xFF;
}

