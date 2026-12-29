static inline f32 ABS(f32 x) { if (x >= 0.0f) return x; return -x; }
typedef struct { f32 m[4][4]; } Mat;

s32 func_801047D8(Mat *out, Mat *in) {
    f32 m[4][8];
    s32 piv[4];
    s32 i;
    s32 j;
    s32 k;
    s32 p;
    s32 q;
    f32 big;
    f32 f;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            m[i][j] = in->m[i][j];
            m[i][j + 4] = 0.0f;
        }
        m[i][i + 4] = 1.0f;
        piv[i] = i;
    }
    for (k = 0; k < 4; k++) {
        j = k;
        big = ABS(m[piv[j]][j]);
        for (i = j + 1; i < 4; i++) {
            if (big < ABS(m[piv[i]][k])) {
                big = m[piv[i]][k];
                j = i;
                if (!(big >= 0.0f)) {
                    big = -big;
                }
            }
        }
        p = piv[j];
        piv[j] = piv[k];
        piv[k] = p;
        big = m[p][k];
        if ((f64)big == 0.0) {
            return 1;
        }
        m[p][k] = 1.0f;
        for (j = k + 1; j < 8; j++) {
            m[p][j] /= big;
        }
        for (i = k + 1; i < 4; i++) {
            q = piv[i];
            f = -m[q][k];
            if ((f64)f != 0.0) {
                m[q][k] = 0.0f;
                for (j = k + 1; j < 8; j++) {
                    m[q][j] += f * m[p][j];
                }
            }
        }
    }
    for (k = 3; k > 0; k--) {
        p = piv[k];
        for (i = k - 1; i >= 0; i--) {
            q = piv[i];
            f = m[q][k];
            for (j = k; j < 8; j++) {
                m[q][j] -= f * m[p][j];
            }
        }
    }
    for (i = 0; i < 4; i++) {
        q = piv[i];
        for (j = 0; j < 4; j++) {
            out->m[i][j] = m[q][j + 4];
        }
    }
    return 0;
}
