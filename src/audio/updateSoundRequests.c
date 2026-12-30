#include "common_local_source_1073741824691.h"

typedef struct {
    u8 *base;
    s32 len;
    u8 type;
    u8 flags;
    void *loop;
} SndWave;
typedef struct {
    s32 unk0;
    u32 unk4;
} SndSlot;

s32 allocSoundVoice(void *, void *);
void clearAvailableBuffers(void);
u32 readSoundStreamHeader(u32, u32, s32 *);
s32 getAvailableBuffers(void);
void releaseSoundVoice(void *, s16);
void semaphoreWait(s32 *, s32);
void semaphorePost(s32 *);
void setVoicePriority(void *, s16, s32);
s32 sndVoiceGetEntryParam(void *);
void sndVoiceSetEntryIndex(void *, s16);
void alSndpPlay(void *);
void alSndpStop(void *);
void alSndpSetPan(void *, u8);
void alSndpSetPitch(void *, f32);
void alSndpSetVol(void *, s16);
extern SndSlot *sndVoiceSlot;
extern SndWave sndWave;
extern s32 sndCurrentVoice;
extern u32 *sndReady;
extern s32 sndRequestId;
extern u32 sndRequestKind;
extern s32 sndRequestPan;
extern s32 sndRequestVolume;
extern s32 soundSysState;

/* Advances the sound request state machine by one step: waits for the current
   voice to finish or be stopped, then starts the pending request, if any, on a
   new voice. Runs under the sound system lock. */
void updateSoundRequests(void)
{
    s32 sampleRate;
    void *player;

    semaphoreWait(&soundSysState, 1);
    player = (u8 *)&soundSysState - 0x1BBC;
    switch (sndRequestKind) {
    case 0:
        break;
    case 3:
        if (getAvailableBuffers() == 0) {
            sndVoiceSetEntryIndex(player, sndCurrentVoice);
            alSndpStop(player);
            sndRequestKind = 2;
        }
        break;
    case 4:
        if (getAvailableBuffers() != 0) {
            sndVoiceSetEntryIndex(player, sndCurrentVoice);
            alSndpStop(player);
            sndRequestKind = 2;
        } else {
            sndCurrentVoice = -1;
            sndRequestKind = 0;
        }
        break;
    case 2:
        if (sndCurrentVoice != -1) {
            sndVoiceSetEntryIndex(player, sndCurrentVoice);
            if (sndVoiceGetEntryParam(player) != 0) {
                break;
            }
            clearAvailableBuffers();
            releaseSoundVoice(player, sndCurrentVoice);
            sndCurrentVoice = -1;
            if (sndRequestId >= 0) {
                sndRequestKind = 1;
            } else {
                sndRequestKind = 0;
            }
        } else if (sndRequestId >= 0) {
            sndRequestKind = 1;
        } else {
            sndRequestKind = 0;
        }
        break;
    case 1:
        sndWave.type = 2;
        sndWave.len = 0;
        sndWave.loop = 0;
        sndWave.base = (u8 *)sndReady[sndRequestId];
        sndVoiceSlot->unk4 = readSoundStreamHeader(sndReady[sndRequestId], 22050, &sampleRate);
        sndCurrentVoice = (s16)allocSoundVoice(player, &sndVoiceSlot);
        if (sndCurrentVoice >= 0) {
            sndRequestKind = 3;
            sndVoiceSetEntryIndex(player, sndCurrentVoice);
            alSndpSetPitch(player, (f32)sampleRate / 22050.0f);
            alSndpSetVol(player, sndRequestVolume);
            alSndpSetPan(player, sndRequestPan);
            setVoicePriority(player, sndCurrentVoice, 0x7F);
            alSndpPlay(player);
            sndRequestId = -1;
        }
        break;
    }
    semaphorePost(&soundSysState);
}
