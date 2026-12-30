#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
extern s32 audioBufferWantedSize;

/* Rounds size up to a multiple of 8 and stores it in audioBufferWantedSize. */
void setAudioBufferSize(s32 size) {
    size += 7;
    size &= ~7;
    audioBufferWantedSize = size;
}
