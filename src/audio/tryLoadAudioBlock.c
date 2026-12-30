#include "common.h"

s16 readHuffmanTables(s32);

/* Loads the audio block at block through readHuffmanTables and returns 1 on success, 0 on failure. */ s32 tryLoadAudioBlock(s32 block) {
    return readHuffmanTables(block) >= 0;
}
