#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern char sndPlayer[];
void sndVoiceBindTableEntry(s16 voiceIndex, s32 voiceIndex2);
void alSndpSetPan(void *player, u8 pan);

/* If the voice's flag word (+0xFC, bit 0x400) is set, re-applies the voice's stored pan (+0x19 in its 0x88-byte record) to the sound player. */
void refreshVoicePan(s32 voiceIndex) {
    char *voice;
    char *player;

    player = sndPlayer;
    voice = (voiceIndex * 0x88) + (sndPlayer + 0x8C);
    if (*(s32 *)(sndPlayer + voiceIndex * 0x88 + 0xFC) & 0x400) {
        sndVoiceBindTableEntry((s16)voiceIndex, voiceIndex);
        alSndpSetPan(player, *(u8 *)(voice + 0x19));
    }
}

