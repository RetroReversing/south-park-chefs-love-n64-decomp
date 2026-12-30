#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3f;

extern void getLocalToWorldMatrix(s32, f32 *);
extern void getWorldToLocalMatrix(s32, f32 *);
extern void transformVec3Array(void *, void *, void *, s32);

/* Converts a point between node-local (space 0) and world (space 1) coordinates. Copies it when the spaces match; otherwise transforms it by the node's local-to-world or world-to-local matrix. */
void convertPointSpace(s32 node, s32 toSpace, Vec3f *out, s32 fromSpace, Vec3f *in)
{
    Vec3f tmp;
    f32 matrix[16];
    f32 inX, inY, inZ;

    if (fromSpace == toSpace) {
        *out = *in;
        return;
    }
    if ((fromSpace == 0) && (toSpace == 1)) {
        getLocalToWorldMatrix(node, matrix);
        inX = in->x;
        inY = in->y;
        inZ = in->z;
        out->x = (matrix[0] * inX) + (matrix[4] * inY) + (matrix[8] * inZ) + matrix[12];
        out->y = (matrix[1] * inX) + (matrix[5] * inY) + (matrix[9] * inZ) + matrix[13];
        out->z = (matrix[2] * inX) + (matrix[6] * inY) + (matrix[10] * inZ) + matrix[14];
        return;
    } else {
        if ((fromSpace == 1) && (toSpace == 0)) {
            getWorldToLocalMatrix(node, matrix);
            inX = in->x;
            inY = in->y;
            inZ = in->z;
            out->x = (matrix[0] * inX) + (matrix[4] * inY) + (matrix[8] * inZ) + matrix[12];
            out->y = (matrix[1] * inX) + (matrix[5] * inY) + (matrix[9] * inZ) + matrix[13];
            out->z = (matrix[2] * inX) + (matrix[6] * inY) + (matrix[10] * inZ) + matrix[14];
            return;
        }
    }
    switch (fromSpace) {
        case 0:
            tmp = *in;
            break;
        case 1:
            getWorldToLocalMatrix(node, matrix);
            transformVec3Array(matrix, &tmp.x, in, 1);
            break;
    }
    switch (toSpace) {
    case 0:
        *out = tmp;
        break;
    case 1:
        getLocalToWorldMatrix(node, matrix);
        transformVec3Array(matrix, out, &tmp.x, 1);
        return;
    default:
        return;
    }
}
