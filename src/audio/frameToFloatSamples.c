#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern u16 frameBandEnds[];
extern u16 D_800C09E6;
extern f32 frameBandScales[];
extern const f32 D_13B150;

typedef struct { s16 band[0x50]; s16 data[0x100]; } Frame;

/* Expands a frame into 256 float samples. Each of the 16 bands covers a range
   of samples up to frameBandEnds[i]; its samples are divided by the band's scale
   and multiplied by a shared factor. Samples past the last band are zeroed. */
s32 frameToFloatSamples(f32 *out, Frame *in) {
    s16 i;
    s16 j;
    s16 *data;
    u16 start;

    start = 0;
    data = in->data;
    start = 0;
    for (i = 0; i < 0x10; i++) {
        for (j = start; j < frameBandEnds[i]; j++) {
            out[j] = (f32) data[j] / frameBandScales[in->band[i]];
            out[j] = out[j] * D_13B150;
        }
        start = frameBandEnds[i];
    }
    i = frameBandEnds[15];
    for (; i < 0x100; i++) {
        out[i] = 0;
    }
    return 1;
}
