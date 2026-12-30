#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void sndVoiceSetEntryIndex(void *, s16);
s32 alSndpSetPitch(void *, s32);
s32 alSndpSetFXMix(void *, s32);
s32 alSndpSetPan(void *, u8);
s32 alSndpSetVol(void *, s16);
s32 sndVoiceGetEntryParam(void *);
s32 findVoiceBySound(s32, s32);
extern f32 voiceVolumeScale;
extern u8 sndVoices[];

/* Looks up the voice playing soundId (not voice 0x10) and re-applies its pitch, FX mix, pan and volume. */
s32 refreshSoundVoiceParams(s32 soundId) {
    u8 *base;
    s32 recOffset;
    s32 voice;
    void *voiceRec;
    void *voiceSndp;

    if (soundId == -1 || (voice = findVoiceBySound(soundId, 0), voice == -1) || voice == 0x10) {
        return -1;
    }
    base = sndVoices;
    voiceSndp = base + 8;
    recOffset = voice * 0x88;
    voiceRec = recOffset - (-(s32)(base + 0x94));
    sndVoiceSetEntryIndex(voiceSndp, *(s16 *)(((char *)((((s32)(voice << 0x10)) >> 0xF) + base)) + 0x60));
    if (sndVoiceGetEntryParam(voiceSndp) != 0) {
        alSndpSetPitch(voiceSndp, *(s32 *)(((char *)voiceRec) + 0x14));
        alSndpSetFXMix(voiceSndp, 0);
        alSndpSetPan(voiceSndp, *(u8 *)(((char *)voiceRec) + 0x19));
        alSndpSetVol(voiceSndp, (s16)((s32)(((f32)(*(s32 *)(((char *)voiceRec) + 8))) * (*(f32 *)(((char *)(base - (-(voice * 0x88)))) + 0x108)) * voiceVolumeScale)));
    }
    return 0;
}

