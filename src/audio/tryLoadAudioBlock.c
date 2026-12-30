#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
s16 readHuffmanTables(s32);

/* Loads the audio block at block through readHuffmanTables and returns 1 on success, 0 on failure. */ s32 tryLoadAudioBlock(s32 block) {
    return readHuffmanTables(block) >= 0;
}

