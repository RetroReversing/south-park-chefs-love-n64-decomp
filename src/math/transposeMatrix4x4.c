#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8011FF0C in NFL QBC 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80137AD8 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_8010B5D0 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* Transposes a 4x4 float matrix in place by swapping each off-diagonal pair of elements. */ void transposeMatrix4x4(s32 mtx) {
    s32 i, j;
    s32 o1, o2;
    f32 t;

    for (i = 0; i < 3; i++) {
        for (j = i + 1; j < 4; j++) {
            o2 = j * 0x10 + i * 4;
            o1 = i * 0x10 + j * 4;
            t = *(f32 *)(mtx + o2);
            *(f32 *)(mtx + o2) = *(f32 *)(mtx + o1);
            *(f32 *)(mtx + o1) = t;
        }
    }
}

