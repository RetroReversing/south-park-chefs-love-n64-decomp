#include "common_local_source_1073741824779.h"

f32 cosFloat(f32);
f32 sinFloat(f32);
extern f32 D_800CCEE8[128];
extern f32 D_800CD0E8[128];
extern f32 D_800CD2E8[128];
extern f32 D_800CD4E8[128];
extern s32 D_800CD6E8[128];

/* Fills the 128-entry FFT twiddle tables: cos and sin of each bin angle, zeroed imaginary slots, then the sum and difference of cos and sin for the real-FFT post-pass. */
void initFftTables(void) {
    s16 i;
    f32 t;
    f32 a;
    f32 b;

    for (i = 0; i < 0x80; i++) {
        t = ((((f32)i * 4.0f) + 1.0f) * 6.2831855f) / 2048.0f;
        D_800CCEE8[i] = cosFloat(t);
        D_800CD0E8[i] = sinFloat(t);
        D_800CD6E8[i] = 0;
    }
    i = 0;
    while (i < 0x80) {
        t = ((f32)i * 6.2831855f) / 512.0f;
        a = cosFloat(t);
        b = sinFloat(t);
        D_800CD2E8[i] = a + b;
        D_800CD4E8[i] = b - a;
        i++;
    }
}
