#include "common_local_source_1073741824650.h"

typedef struct {
    u8 pad0[0x10]; s32 timer; f32 m[3][4]; u8 pad44_[0]; s32 a44, a48, a4C; f32 scale; u8 pad54[0x172]; u16 flags;
} Obj;
f32 sqrtIfPositive(f32);
void orthonormalizeAxes(void *);
extern f32 D_0013AE10, D_0013AE14;

/* Every 500 frames, renormalizes the object's three axis rows, re-orthogonalizes them, clears the translation column and resets the scale and timer. */
void renormalizeObjAxes(Obj *obj) {
    f32 rowScale0;
    f32 rowScale1;
    f32 rowScale2;
    s32 i;

    if (--obj->timer <= 0) {
        rowScale0 = rowScale1 = rowScale2 = 0.0f;
        for (i = 0; i < 3; i++) {
            rowScale0 += obj->m[0][i] * obj->m[0][i];
            rowScale1 += obj->m[1][i] * obj->m[1][i];
            rowScale2 += obj->m[2][i] * obj->m[2][i];
        }
        rowScale0 = 1.0f / sqrtIfPositive(rowScale0);
        rowScale1 = 1.0f / sqrtIfPositive(rowScale1);
        rowScale2 = 1.0f / sqrtIfPositive(rowScale2);
        for (i = 0; i < 3; i++) {
            obj->m[0][i] *= rowScale0;
            obj->m[1][i] *= rowScale1;
            obj->m[2][i] *= rowScale2;
        }
        orthonormalizeAxes(obj->m);
        obj->scale = 1.0f;
        obj->timer = 500;
        obj->a44 = 0;
        obj->a48 = 0;
        obj->a4C = 0;
        obj->m[0][3] = 0;
        obj->m[1][3] = 0;
        obj->m[2][3] = 0;
        obj->flags |= 0x7C;
    }
}
