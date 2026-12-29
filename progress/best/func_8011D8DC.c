void func_8011D8DC(f32 *arg0, s32 arg1, s32 arg2, f32 *arg3, f32 *arg4, s32 *arg5) {
    s32 base;
    s32 k;
    s32 i;
    f32 wr;
    f32 wi;
    f32 tmp;
    f32 ti;
    s32 half;
    s32 m;
    s32 dist;
    s32 ii;
    s32 tw;
    s32 pad;
    s32 j;

    i = 0;
    while (i < arg1) {
        if (i < arg5[i]) {
            tmp = arg0[i * 2];
            arg0[i * 2] = arg0[arg5[i] * 2];
            arg0[arg5[i] * 2] = tmp;
            tmp = arg0[i * 2 + 1];
            arg0[i * 2 + 1] = arg0[arg5[i] * 2 + 1];
            arg0[arg5[i] * 2 + 1] = tmp;
        }
        i++;
    }
    half = 1;
    dist = 2;
    base = arg1 * 2;
    m = arg1 >> 1;
    while (m > 0) {
        tw = 0;
        for (j = 0; j < half; j++) {
            wr = arg3[tw];
            wi = (f32)arg2 * arg4[tw];
            for (ii = j * 2; ii < base; ii += dist * 2) {
                i = ii;
                k = ii + dist;
                tmp = wr * arg0[k] - wi * arg0[k + 1];
                ti = wr * arg0[k + 1] + wi * arg0[k];
                arg0[k] = arg0[i] - tmp;
                arg0[k + 1] = arg0[i + 1] - ti;
                arg0[i] = arg0[i] + tmp;
                arg0[i + 1] = arg0[i + 1] + ti;
            }
            tw += m;
        }
        m = m >> 1;
        half *= 2;
        dist *= 2;
    }
}
