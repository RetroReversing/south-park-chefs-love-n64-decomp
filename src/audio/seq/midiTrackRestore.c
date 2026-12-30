#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8001113C in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B4564 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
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

/* Restores a MIDI track's saved position fields (from the saved snapshot) so the sequencer can rewind it. */ void midiTrackRestore(void *track, void *saved) {
    M2C_FIELD(track, s32 *, 8) = (s32) M2C_FIELD(saved, s32 *, 0);
    M2C_FIELD(track, u16 *, 0x1A) = (u16) M2C_FIELD(saved, u16 *, 0xC);
    M2C_FIELD(track, s32 *, 0xC) = (s32) M2C_FIELD(saved, s32 *, 4);
}

