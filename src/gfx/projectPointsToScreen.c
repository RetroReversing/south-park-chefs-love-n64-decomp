#include "common_local_source_1073741824291.h"

void projectPointsToScreen(Vec3f *outPoints, Vec3f *inPoints, s32 count, f32 originX, f32 scaleX, f32 originY, f32 scaleY) {
    f32 minDepth;
    f32 negMinDepth;
    f32 depth;
    f32 screenY;
    Vec3f *outPt;
    Vec3f *inPt;
    s32 i;

    outPt = outPoints;
    inPt = inPoints;
    i = 0;
    if (count > 0) {
        minDepth = *(f32 *)0x13A474;
        negMinDepth = (-0.01f);
        do {
            depth = inPt->z;
            if (minDepth <= depth) {
                outPt->x = (f32) (originX + (scaleX * (inPt->x / depth)));
                outPt->y = (f32) (originY + (scaleY * (inPt->y / inPt->z)));
                outPt->z = (f32) inPt->z;
            } else {
                if (negMinDepth < depth) {
                    depth = minDepth;
                }
                if (depth < 0.0f) {
                    depth = -depth;
                }
                do { do { outPt->x = (f32) (originX + (scaleX * (inPt->x / depth))); } while (0); } while (0);
                do { do { screenY = originY + (scaleY * (inPt->y / depth)); } while (0); } while (0);
                outPt->z = depth;
                outPt->y = screenY;
            }
            outPt += 1;
            i += 1;
            inPt += 1;
        } while (i < count);
    }
}
