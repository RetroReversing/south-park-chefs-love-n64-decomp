#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80002428 in Re-Volt (matched), with its names changed by decompdecomp */
/* identical to func_8011E67C in NFL QBC '99 (matched), with its names changed by decompdecomp */
/* identical to func_80126804 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_80105320 in WWF: Attitude (matched), with its names changed by decompdecomp */
/* identical to func_800EA3FC in WWF War Zone (matched), with its names changed by decompdecomp */
/* identical to func_8013C5C0 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_8011905C in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

s32 sndVoiceBindTableEntry(s32);
void alSndpStop(void *);
extern char sndVoices[];

/* Stops the voice's player (the record at sndVoices+8) when the voice is bound to a table entry. */ void stopSoundVoice(s16 voiceIdx) {
    char *voiceBase;
    char *player;

    voiceBase = sndVoices;
    player = voiceBase;
    player = (char *)((s32)player + 8);
    if (sndVoiceBindTableEntry(voiceIdx) != 0) {
        alSndpStop(player);
    }
}

