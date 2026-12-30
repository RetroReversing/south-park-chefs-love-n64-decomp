#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 tryLoadAudioBlock();
s32 transformAudioFrame();
extern u16 bufferIndex;
extern char D_800CDAF0[];
extern s32 availableBuffers;
extern char bufferPool[];

/* Advances the three-slot ring of 0x200-byte audio buffers and returns the next one, or NULL when none is free. */ void *acquireAudioBuffer(void) {
    if (availableBuffers == 0) {
        return NULL;
    }
    tryLoadAudioBlock(D_800CDAF0);
    bufferIndex += 1;
    if ((u16) bufferIndex >= 3U) {
        bufferIndex = 0;
    }
    transformAudioFrame((bufferIndex * 0x200) + bufferPool, D_800CDAF0);
    availableBuffers -= 1;
    return (bufferIndex * 0x200) + bufferPool;
}

