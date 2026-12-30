#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8029880C in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK seqpUpdateTempo(s32, f32, s32);               /* extern */

/* Handles a MIDI set-tempo meta event (FF 51 03 tt tt tt): passes its 24-bit tempo to seqpUpdateTempo when the event is well formed. */ void seqpHandleTempoMeta(s32 seqp, void *event) {
    volatile u64 scratch[2];
    if ((M2C_FIELD(event, u8 *, 8) == 0xFF) && (M2C_FIELD(event, u8 *, 9) == 0x51)) {
        seqpUpdateTempo(seqp, (f32) ((M2C_FIELD(event, u8 *, 0xB) << 0x10) | (M2C_FIELD(event, u8 *, 0xC) << 8) | M2C_FIELD(event, u8 *, 0xD)), seqp);
    }
}

