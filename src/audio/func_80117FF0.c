#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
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

void sndVoiceSetEntryIndex(void *, s16); /* matched callee */
void semaphorePost(s32 *); /* matched callee */
M2C_UNK alSndpSetVol(s32 *, M2C_UNK);               /* extern */
M2C_UNK semaphoreWait(s32 *, M2C_UNK);              /* extern */
extern s16 D_800C0676;
extern s32 sndRequestKind;
extern s32 sndRequestId;
extern u8 soundSysState[];

/* Mutes the sound player and then posts a kind-4 request with no id for the sound thread. Each step runs under the soundSysState semaphore. */
void func_80117FF0(void) {
    s32 *player;

    semaphoreWait(soundSysState, 1);
    player = soundSysState - 0x1BBC;
    sndVoiceSetEntryIndex(player, D_800C0676);
    alSndpSetVol(player, 0);
    semaphorePost(soundSysState);
    semaphoreWait(soundSysState, 1);
    sndRequestId = -1;
    sndRequestKind = 4;
    semaphorePost(soundSysState);
}

