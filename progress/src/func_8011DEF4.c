typedef struct {
    f32 *cosTab;
    f32 *sinTab;
    s32 bitRev;
    s32 size;
} FftContext;
typedef struct { f32 re; f32 im; } Complex;
typedef struct { s16 band[0x50]; s16 data[0x100]; } Frame;

extern void func_8011CFC4(void);
extern FftContext *initFftContext(s32 size);
extern s32 func_8011D4BC(s32 out, Frame *in);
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

void func_8011DEF4(s16 *out, u8 *src) {
    s16 i;
    f32 values[256];
    f32 samples[256];
    f32 scale;
    f32 re;
    f32 im;

    if (D_800C0AF0 == 0) {
        func_8011CFC4();
        D_800CD8E8 = initFftContext(0x80);
        D_800C0AF0 = 1;
    }
    scale = D_0013B16C;
    func_8011D4BC((s32)samples, (Frame *)(src + 0x18));
    copyFloatPairTable((s32)values, (s32)samples);
    complexRotate128((s32)values, D_800CCEE8, D_800CD0E8);
    fftTransform((s32)values, D_800CD8E8, -1);
    complexRotate128((s32)values, D_800CD2E8, D_800CD4E8);
    for (i = 0; i < 0x80; i++) {
        re = D_800CD6E8[i] * D_800CCEE8[i] + values[i * 2 + 1] * D_800CD0E8[i];
        im = D_800CD6E8[i] * D_800CD0E8[i] - values[i * 2 + 1] * D_800CCEE8[i];
        D_800CD6E8[i] = values[i * 2];
        out[i * 2] = roundClampToS16(scale * re);
        out[0xFF - i * 2] = roundClampToS16(scale * im);
    }
}
