extern s32 audioBufferWantedSize;

/* Rounds size up to a multiple of 8 and stores it in audioBufferWantedSize. */
void setAudioBufferSize(s32 size) {
    size += 7;
    size &= ~7;
    audioBufferWantedSize = size;
}
