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
u32 func_8011E1C0(u32, u32, s32 *);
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
extern SndSlot *D_800C0690;
extern SndWave D_800CCEA0;
extern s32 sndCurrentVoice;
extern u32 *sndReady;
extern s32 sndRequestId;
extern u32 sndRequestKind;
extern s32 sndRequestPan;
extern s32 sndRequestVolume;
extern s32 soundSysState;

void updateSoundRequests(void)
{
    s32 rate;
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
        D_800CCEA0.type = 2;
        D_800CCEA0.len = 0;
        D_800CCEA0.loop = 0;
        D_800CCEA0.base = (u8 *)sndReady[sndRequestId];
        D_800C0690->unk4 = func_8011E1C0(sndReady[sndRequestId], 22050, &rate);
        sndCurrentVoice = (s16)allocSoundVoice(player, &D_800C0690);
        if (sndCurrentVoice >= 0) {
            sndRequestKind = 3;
            sndVoiceSetEntryIndex(player, sndCurrentVoice);
            alSndpSetPitch(player, (f32)rate / 22050.0f);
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
