#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_800024BC in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8011E710 in NFL QBC '99 (matched), with its names changed by decompdecomp */
/* identical to func_80126848 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_801053A8 in WWF: Attitude (matched), with its names changed by decompdecomp */
/* identical to func_800EA484 in WWF War Zone (matched), with its names changed by decompdecomp */
/* identical to func_8013C678 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_801190A0 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

s32 sndVoiceSetEntryIndex();
s32 sndVoiceGetEntryParam();
extern char sndVoices[];

/* Points the sound voice record at its table entry: stores the entry's index (from the halfword table at sndVoices+0x60) into the voice record. */ void sndVoiceBindTableEntry(s32 voiceIdx) {
    char *__base_D_80065704;
char *__repair_addr;

    void *voice;

    __base_D_80065704 = sndVoices;
    voice = (void *)(__base_D_80065704); voice = (void *)((char *)voice + (s32)(8));
__repair_addr = (char *)((((s32) (voiceIdx << 0x10) >> 0xF) + __base_D_80065704));

    sndVoiceSetEntryIndex(voice, M2C_FIELD(__repair_addr, s16 *, 0x60));
    sndVoiceGetEntryParam(voice);
}

