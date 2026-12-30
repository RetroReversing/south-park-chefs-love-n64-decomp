#include "common.h"

static inline f32 absF32(f32 x) { if (x >= 0.0f) return x; return -x; }
typedef struct { f32 m[4][4]; } Mat4;

/* Inverts a 4x4 matrix with Gauss-Jordan elimination and partial pivoting: src is copied into out, and the result is written to out. Returns 1 when the matrix is singular, 0 otherwise. */
s32 mat4Invert(Mat4 *out, Mat4 *src) {
    f32 aug[4][8];
    s32 pivotRow[4];
    s32 i;
    s32 j;
    s32 k;
    s32 p;
    s32 q;
    f32 big;
    f32 f;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            aug[i][j] = src->m[i][j];
            aug[i][j + 4] = 0.0f;
        }
        aug[i][i + 4] = 1.0f;
        pivotRow[i] = i;
    }
    for (k = 0; k < 4; k++) {
        j = k;
        big = absF32(aug[pivotRow[j]][j]);
        for (i = j + 1; i < 4; i++) {
            if (big < absF32(aug[pivotRow[i]][k])) {
                big = aug[pivotRow[i]][k];
                j = i;
                if (!(big >= 0.0f)) {
                    big = -big;
                }
            }
        }
        p = pivotRow[j];
        pivotRow[j] = pivotRow[k];
        pivotRow[k] = p;
        big = aug[p][k];
        if ((f64)big == 0.0) {
            return 1;
        }
        aug[p][k] = 1.0f;
        for (j = k + 1; j < 8; j++) {
            aug[p][j] /= big;
        }
        for (i = k + 1; i < 4; i++) {
            q = pivotRow[i];
            f = -aug[q][k];
            if ((f64)f != 0.0) {
                aug[q][k] = 0.0f;
                for (j = k + 1; j < 8; j++) {
                    aug[q][j] += f * aug[p][j];
                }
            }
        }
    }
    for (k = 3; k > 0; k--) {
        p = pivotRow[k];
        for (i = k - 1; i >= 0; i--) {
            q = pivotRow[i];
            f = aug[q][k];
            for (j = k; j < 8; j++) {
                aug[q][j] -= f * aug[p][j];
            }
        }
    }
    for (i = 0; i < 4; i++) {
        q = pivotRow[i];
        for (j = 0; j < 4; j++) {
            out->m[i][j] = aug[q][j + 4];
        }
    }
    return 0;
}
