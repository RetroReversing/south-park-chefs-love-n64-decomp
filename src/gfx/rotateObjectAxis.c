#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8011E264 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_80113794 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
void mtxIdentity(void *);
void mtxRotateX(void *, f32);
void mtxRotateY(void *, f32);
void mtxRotateZ(void *, f32);
void mtxMultiplyInPlace(void *, void *);
void renormalizeObjAxes(void *);

/* Rotates the object's matrix at obj+0x14 about axis (0=X, 1=Y, 2=Z) by angle. Mode 1 builds the rotation in a temporary matrix and multiplies it in; afterwards the object is refreshed and its dirty flags set. */
void rotateObjectAxis(u8 *obj, s32 mode, s32 axis, f32 angle) {
    char tmpMatrix[0x40];

    if (mode == 0) {
        switch (axis) {
        case 0:
            mtxRotateX(obj + 0x14, angle);
            break;
        case 1:
            mtxRotateY(obj + 0x14, angle);
            break;
        case 2:
            mtxRotateZ(obj + 0x14, angle);
            break;
        }
    } else if (mode == 1) {
        mtxIdentity(tmpMatrix);
        switch (axis) {
        case 0:
            mtxRotateX(tmpMatrix, angle);
            break;
        case 1:
            mtxRotateY(tmpMatrix, angle);
            break;
        case 2:
            mtxRotateZ(tmpMatrix, angle);
            break;
        }
        mtxMultiplyInPlace(obj + 0x14, tmpMatrix);
    }
    renormalizeObjAxes(obj);
    *(u16 *)(obj + 0x1C6) = (u16)(*(u16 *)(obj + 0x1C6) | 0x7C);
}
