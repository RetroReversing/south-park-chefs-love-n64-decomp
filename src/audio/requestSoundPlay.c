#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
void sndVoiceSetEntryIndex(void *, s16);
void semaphorePost(s32 *);
M2C_UNK alSndpStop(M2C_UNK *);
M2C_UNK semaphoreWait(void *, M2C_UNK);
extern s32 sndReady;
extern s32 sndCurrentVoice;
extern s32 sndHandleCounter;
extern s32 sndRequestKind;
extern s32 sndRequestId;
extern s32 sndRequestVolume;
extern s32 sndRequestPan;
extern f32 D_800C4CFC;
extern M2C_UNK sndPlayer;
extern s32 soundSysState;

/* Queues a sound for the audio thread: takes a new playback handle, stores the request, and stops the current voice first if one is playing. */ s32 requestSoundPlay(s32 soundId, f32 volume, s8 pan) {
    s32 handle;
    u8 *player;

    if (sndReady == 0) {
        return 0;
    }
    player = (u8 *)&sndPlayer;
    semaphoreWait(player + 0x1BBC, 1);
    sndRequestId = soundId;
    handle = ++sndHandleCounter;
    sndRequestVolume = volume * D_800C4CFC * *(f32 *)0x13AF14;
    sndRequestPan = pan / 2 + 0x40;
    if (sndCurrentVoice >= 0) {
        sndRequestKind = 2;
        sndVoiceSetEntryIndex(player, *((s16 *)&sndCurrentVoice + 1));
        alSndpStop((M2C_UNK *)player);
    } else {
        sndRequestKind = 1;
    }
    semaphorePost(&soundSysState);
    return handle;
}

