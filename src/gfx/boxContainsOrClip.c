#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8011E84C in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_80113D90 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
typedef struct { s32 f[3]; } S3i;

s32 boxIsVisible(void *, f32 *, void *);

/* Tests an object's position against the box from boxMin to boxMax. Returns 1 when it is inside; otherwise builds the box's corner points in corners and returns the result of the clip routine. */ s32 boxContainsOrClip(void *obj, f32 *boxMin, f32 *boxMax) {
    f32 corners[27];
    s32 result;

    *(S3i *)&corners[24] = *(S3i *)((char *)obj + 4);

    if (corners[24] >= boxMin[0]) {
        if (!(corners[24] <= boxMax[0]) || !(corners[25] >= boxMin[1]) ||
            !(corners[25] <= boxMax[1]) || !(corners[26] >= boxMin[2]) ||
            (result = 1, !(corners[26] <= boxMax[2]))) {
            goto block_7;
        }
    } else {
block_7:
        corners[0] = boxMin[0];
        corners[1] = boxMin[1];
        corners[2] = boxMin[2];
        corners[3] = boxMin[0];
        corners[4] = boxMin[1];
        corners[5] = boxMax[2];
        corners[6] = boxMin[0];
        corners[7] = boxMax[1];
        corners[8] = boxMin[2];
        corners[9] = boxMin[0];
        corners[10] = boxMax[1];
        corners[11] = boxMax[2];
        corners[12] = boxMax[0];
        corners[13] = boxMin[1];
        corners[14] = boxMin[2];
        corners[15] = boxMax[0];
        corners[16] = boxMin[1];
        corners[17] = boxMax[2];
        corners[18] = boxMax[0];
        corners[19] = boxMax[1];
        corners[20] = boxMin[2];
        corners[21] = boxMax[0];
        corners[22] = boxMax[1];
        corners[23] = boxMax[2];
        result = boxIsVisible(obj, corners, boxMax);
    }
    return result;
}

