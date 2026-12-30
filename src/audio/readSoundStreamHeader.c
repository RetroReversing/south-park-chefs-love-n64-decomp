#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern s16 packedBitsLeft;
extern s16 sHuffBits;
extern s16 sHuffBitCount;
extern s16 D_800C0AEE;
extern s16 D_800C0AF0;
extern s32 D_800CDAF0;
extern s32 D_800CDAF4;
extern s32 *D_800CDAF8;
extern s32 D_800CDAFC;
extern s32 availableBuffers;
extern s32 *D_800CDB04;

/* Reads the four-word stream header from data into the stream globals, resets the bit-reader state, reports the header's first word through outSize, and returns the stream duration for the given rate. */
u32 readSoundStreamHeader(s32 *data, u32 rate, s32 *outSize) {
    D_800CDAF8 = data;
    D_800CDB04 = D_800CDAF8;
    D_800CDAF0 = *D_800CDB04;
    D_800CDB04++;
    availableBuffers = *D_800CDB04;
    D_800CDAFC = *D_800CDB04;
    D_800CDB04++;
    D_800CDAF4 = *D_800CDB04;
    D_800CDB04++;
    D_800C0AEE = 0;
    D_800C0AF0 = 0;
    packedBitsLeft = 0;
    sHuffBits = 0;
    sHuffBitCount = 0;
    *outSize = D_800CDAF0;
    return (u64)((s64)availableBuffers * 0xF424000) / rate;
}

