#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { char pad0[0xC]; unsigned char pan; unsigned char sampleVolume; } Snd;
typedef struct { char pad0[0x20]; Snd *sound; char pad24[0xC]; unsigned char envGain; unsigned char channel; unsigned char key; unsigned char velocity; unsigned char envPhase; unsigned char phase; unsigned char tremelo; } VS;
typedef struct { char pad0[9]; unsigned char vol; char padA[6]; } Chan;
typedef struct { char pad0[0x32]; short vol; char pad34[0x2C]; Chan *chanState; } SP;

/* Computes a voice's final 16-bit volume from its tremolo, velocity and envelope gain, scaled by the sample, sequencer and channel volumes. */ short calcVoiceVolume(VS *voice, SP *seqp) {
    unsigned int t1, t2;

    t1 = (voice->tremelo * voice->velocity * voice->envGain) >> 6;
    t2 = (voice->sound->sampleVolume * seqp->vol * seqp->chanState[voice->channel].vol) >> 14;
    t1 *= t2;
    t1 >>= 15;
    return t1;
}

