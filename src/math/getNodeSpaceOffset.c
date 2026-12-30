#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Triple;

void Vec3f_Sub(void *, void *, void *);
s32 memFill(void *, s32, s32);
s32 vecToYawPitch(void *, s32, s32);
s32 convertPointSpace(s32, s32, void *, s32, void *);
extern Triple D_0013AE58;

/* Converts a fixed world point into the node's local space, subtracts the node's own origin (also converted to local space), and passes the offset on. */ void getNodeSpaceOffset(s32 node, s32 arg1, s32 arg2) {
    u8 nodeOrigin[0x10];
    Triple point;

    memFill(nodeOrigin, 0, 0xC);
    point = D_0013AE58;
    convertPointSpace(node, 0, &point, 1, &point);
    convertPointSpace(node, 0, nodeOrigin, 1, nodeOrigin);
    Vec3f_Sub(&point, &point, nodeOrigin);
    vecToYawPitch(&point, arg1, arg2);
}

