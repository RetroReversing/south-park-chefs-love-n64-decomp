#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80299040 in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010F130 in Shadowman (local match library) (matched), with its names changed by decompdecomp */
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

/* Returns the word at +0x28 of the voice's current entry: entries are 0x30 bytes, indexed by the word at +0x3C, starting at the table pointer at +0x40. */ s32 sndVoiceGetEntryParam(void *voice) {
    return M2C_FIELD(((M2C_FIELD(voice, s32 *, 0x3C) * 0x30) + M2C_FIELD(voice, s32 *, 0x40)), s32 *, 0x28);
}

