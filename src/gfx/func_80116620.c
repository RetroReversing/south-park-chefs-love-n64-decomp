#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
s32 vec3fAdd(void *, void *, s32 *);
s32 transformVec3Array(void *, s32 *, void *, s32);
s32 renormalizeObjAxes(void *);

/* Moves an object by a vector: in mode 1 the vector is first rotated by the object's axes. Then the axes are renormalized and flags 0x7C are set. */ void func_80116620(u8 *obj, s32 mode, s32 *vec) {
    s32 sp10[3];
    s32 a;
    s32 b;
    s32 c;

    switch (mode) {
        case 0:
            { struct Vec { s32 x, y, z; }; *(struct Vec *)sp10 = *(struct Vec *)vec; }
            break;
        case 1:
            transformVec3Array(obj + 0x14, sp10, vec, 1);
            break;
    }
    vec3fAdd(obj + 4, obj + 4, sp10);
    renormalizeObjAxes(obj);
    *(u16 *)(obj + 0x1C6) |= 0x7C;
}
