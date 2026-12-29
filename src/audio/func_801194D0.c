#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -fschedule-insns -fschedule-insns2, tried by autopilot */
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

void initAudioObjectBase(void *, s32, s32, s32); /* matched callee */
u32 alHeapDBAlloc(s32, s32, void *, s32, s32); /* matched callee */
extern M2C_UNK D_11A520;
extern M2C_UNK D_11A6F0;

typedef struct {
    char pad0[0x14];
    u32 voiceHeap;
    f32 scale;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
} AlSynthInit;

/* Initializes a synth state for alSynNew: sets up the state through initAudioObjectBase, takes a 0x20-byte block from heap for voiceHeap, and zeroes the counters. */
void func_801194D0(void *synth, void *heap) {
    initAudioObjectBase(synth, (s32) &D_11A520, (s32) &D_11A6F0, 1);
    (((AlSynthInit *) synth)->voiceHeap) = alHeapDBAlloc(0, 0, heap, 1, 0x20);
    (((AlSynthInit *) synth)->unk20) = 0;
    (((AlSynthInit *) synth)->unk24) = 1;
    (((AlSynthInit *) synth)->unk30) = 0;
    (((AlSynthInit *) synth)->unk1C) = 0;
    (((AlSynthInit *) synth)->unk28) = 0;
    (((AlSynthInit *) synth)->unk2C) = 0;
    (((AlSynthInit *) synth)->scale) = *(f32 *)(f32 *)0x13AF94;
}

