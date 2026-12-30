#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
extern char soundSysState[];

s32 refreshSoundVoiceParams(s32 voiceIndex);
s32 semaphoreWait(s32 *sema, s32 value);
void semaphorePost(s32 *sema);

/* Sets the volume of every sound voice whose handle matches, then refreshes that voice's playback parameters. */
void setVoiceVolumeByHandle(s32 handle, f32 volume) {
    char *voiceHandlePtr;
    s32 voiceIndex;
    char *voiceRec;
    char *voiceVolPtr;

    voiceVolPtr = soundSysState;
    semaphoreWait((s32 *)voiceVolPtr, 1);
    voiceHandlePtr = voiceVolPtr - 0x1B3C;
    voiceIndex = 0;
    voiceRec = voiceVolPtr - 0x1C40;
    voiceVolPtr = voiceVolPtr - 0x1ABC;
    do {
        if (handle == *(s32 *)voiceHandlePtr) {
            *(f32 *)voiceVolPtr = volume;
            *(s32 *)(voiceVolPtr - 0x6C) = *(s32 *)(voiceVolPtr - 0x68);
            refreshSoundVoiceParams(*(s32 *)(voiceRec + 0x10C));
        }
        voiceVolPtr += 0x88;
        voiceHandlePtr += 0x88;
        voiceIndex++;
        voiceRec += 0x88;
    } while (voiceIndex < 0x11);
    semaphorePost((s32 *)soundSysState);
}
