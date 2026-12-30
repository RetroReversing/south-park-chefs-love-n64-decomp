#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80141FD0 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to unlinkPageSlot in NFL QBC '99 (matched), with its names changed by decompdecomp */
/* identical to func_80116C50 in NFL QBC 2000 (matched), with its names changed by decompdecomp */
/* identical to func_8010A770 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_80119CD8 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* identical to func_80030708 in All Star Baseball 99 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

/* Returns playback progress of a sequence player: current tick over sequence length, or 0 if it has no sequence. */ s32 seqpGetProgress(void *player) {
    s32 ret;
    void *temp_v0;

    temp_v0 = M2C_FIELD(player, M2C_UNK **, 0x18);
    if (temp_v0 != NULL) {
        ret = (s32) ((f32) M2C_FIELD(player, s32 *, 0x24) / M2C_FIELD(temp_v0, f32 *, 8));
    } else {
        ret = 0;
    }
    return ret;
}

