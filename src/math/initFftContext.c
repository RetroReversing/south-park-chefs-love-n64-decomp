#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
typedef struct {
    f32 *cosTab;
    f32 *sinTab;
    s32 bitRev;
    s32 size;
} FftContext;

extern f32 cosFloat(f32);
extern f32 sinFloat(f32);
extern s32 bitReversePermute(s32, s32);
extern FftContext fftCtx;

/* Fills the cos and -sin twiddle tables for a size-point FFT, builds the bit-reversal order, and returns the shared context. */
FftContext *initFftContext(s32 size) {
    FftContext *ctx;
    s32 i;
    s32 half;

    half = size >> 1;
    ctx = &fftCtx;
    i = 0;
    while (i < half) {
        ctx->cosTab[i] = cosFloat(((f32)i * *(f32 *)0x13B148) / (f32)size);
        ctx->sinTab[i] = -sinFloat(((f32)i * *(f32 *)0x13B14C) / (f32)size);
        i++;
    }
    bitReversePermute(ctx->bitRev, size);
    ctx->size = size;
    return ctx;
}

