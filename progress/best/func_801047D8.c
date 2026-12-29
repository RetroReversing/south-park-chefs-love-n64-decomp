s32 func_801047D8(f32 *arg0, f32 *arg1) {
    f32 aug[4][8];
    s32 piv[4];
    s32 r;
    s32 c;
    s32 k;
    s32 p;
    s32 best;
    f32 bv;
    f32 v;
    f32 f;

    for (r = 0; r < 4; r++) {
        for (c = 0; c < 4; c++) {
            aug[r][c] = arg1[r * 4 + c];
            aug[r][4 + c] = 0.0f;
        }
        aug[r][4 + r] = 1.0f;
        piv[r] = r;
    }

    for (c = 0; c < 4; c++) {
        best = c;
        bv = aug[piv[c]][c];
        if (bv < 0.0f) {
            bv = -bv;
        }
        for (r = c + 1; r < 4; r++) {
            v = aug[piv[r]][c];
            if (v < 0.0f) {
                v = -v;
            }
            if (bv < v) {
                best = r;
                bv = v;
            }
        }
        p = piv[best];
        piv[best] = piv[c];
        piv[c] = p;

        f = aug[piv[c]][c];
        if (f == 0.0f) {
            return 1;
        }
        aug[piv[c]][c] = 1.0f;
        for (k = c + 1; k < 8; k++) {
            aug[piv[c]][k] = aug[piv[c]][k] / f;
        }
        for (r = c + 1; r < 4; r++) {
            f = -aug[piv[r]][c];
            if (f != 0.0f) {
                aug[piv[r]][c] = 0.0f;
                for (k = c + 1; k < 8; k++) {
                    aug[piv[r]][k] += f * aug[piv[c]][k];
                }
            }
        }
    }

    for (c = 3; c > 0; c--) {
        for (r = c - 1; r >= 0; r--) {
            f = aug[piv[r]][c];
            for (k = c; k < 8; k++) {
                aug[piv[r]][k] -= f * aug[piv[c]][k];
            }
        }
    }

    for (r = 0; r < 4; r++) {
        for (c = 0; c < 4; c++) {
            arg0[r * 4 + c] = aug[piv[r]][4 + c];
        }
    }
    return 0;
}
