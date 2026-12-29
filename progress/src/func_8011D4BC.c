extern u16 D_800C09C8[];
extern u16 D_800C09E6;
extern f32 D_800C09E8[];
extern const f32 D_13B150;

typedef struct { s16 band[0x50]; s16 data[0x100]; } Frame;

s32 func_8011D4BC(f32 *out, Frame *in) {
    s16 i;
    s16 j;
    s16 *data;
    u16 start;

    start = 0;
    data = in->data;
    start = 0;
    for (i = 0; i < 0x10; i++) {
        for (j = start; j < D_800C09C8[i]; j++) {
            out[j] = (f32) data[j] / D_800C09E8[in->band[i]];
            out[j] = out[j] * D_13B150;
        }
        start = D_800C09C8[i];
    }
    i = D_800C09C8[15];
    for (; i < 0x100; i++) {
        out[i] = 0;
    }
    return 1;
}
