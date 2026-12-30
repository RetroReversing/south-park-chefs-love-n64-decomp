#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct {
    f32 *cosTab;
    f32 *sinTab;
    s32 bitRev;
    s32 size;
} FftContext;
typedef struct { f32 re; f32 im; } Complex;
typedef struct { s16 band[0x50]; s16 data[0x100]; } Frame;

extern void initFftTables(void);
extern FftContext *initFftContext(s32 size);
extern s32 frameToFloatSamples(s32 out, Frame *in);
extern void copyFloatPairTable(s32 dst, s32 src);
extern void complexRotate128(s32 values, f32 *cosTab, f32 *sinTab);
extern void fftTransform(s32 data, FftContext *ctx, s32 direction);
extern s16 roundClampToS16(f32 x);
extern s16 D_800C0AF0;
extern f32 D_800CCEE8[];
extern f32 D_800CD0E8[];
extern f32 D_800CD2E8[];
extern f32 D_800CD4E8[];
extern f32 D_800CD6E8[];
extern FftContext *D_800CD8E8;
extern const f32 D_0013B16C;

// Turns one audio frame into 256 output samples: windows the input, runs a
// 128-point FFT with the twiddle tables, and writes the rounded result into
// out, with the mirrored half stored in reverse order.
void transformAudioFrame(s16 *out, u8 *frameData) {
    s16 i;
    f32 spectrum[256];
    f32 timeSamples[256];
    f32 scale;
    f32 re;
    f32 im;

    if (D_800C0AF0 == 0) {
        initFftTables();
        D_800CD8E8 = initFftContext(0x80);
        D_800C0AF0 = 1;
    }
    scale = D_0013B16C;
    frameToFloatSamples((s32)timeSamples, (Frame *)(frameData + 0x18));
    copyFloatPairTable((s32)spectrum, (s32)timeSamples);
    complexRotate128((s32)spectrum, D_800CCEE8, D_800CD0E8);
    fftTransform((s32)spectrum, D_800CD8E8, -1);
    complexRotate128((s32)spectrum, D_800CD2E8, D_800CD4E8);
    for (i = 0; i < 0x80; i++) {
        re = D_800CD6E8[i] * D_800CCEE8[i] + spectrum[i * 2 + 1] * D_800CD0E8[i];
        im = D_800CD6E8[i] * D_800CD0E8[i] - spectrum[i * 2 + 1] * D_800CCEE8[i];
        D_800CD6E8[i] = spectrum[i * 2];
        out[i * 2] = roundClampToS16(scale * re);
        out[0xFF - i * 2] = roundClampToS16(scale * im);
    }
}
