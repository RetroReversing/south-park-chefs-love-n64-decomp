#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80203530 in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_80204754();
s32 releaseResourceEntry();

/* Recursively releases a resource node tree: children first, then the node's own resource handle by type. */ void func_80206038(void *node, s32 releaseMode, s32 recurseChildren) {
    s32 nodeType;
    void *firstChild;
    void *nextSibling;
    void *extraChildA;
    void *extraChildB;
    void *extraChildC;

    if (node != NULL) {
        firstChild = M2C_FIELD(node, s32 **, 4);
        if ((firstChild != NULL) && (recurseChildren != 0)) {
            func_80206038(firstChild, releaseMode, recurseChildren);
        }
        nextSibling = M2C_FIELD(node, s32 **, 8);
        if (nextSibling != NULL) {
            func_80206038(nextSibling, releaseMode, recurseChildren);
        }
        nodeType = M2C_FIELD(node, u16 *, 0xE);
        switch (nodeType) {
        case 3:
            if (releaseMode != 0) {
                func_80204754(M2C_FIELD(node, s32 **, 0x2C), 3);
                return;
            }
            releaseResourceEntry(M2C_FIELD(node, s32 **, 0x2C));
            return;
        case 4:
            break;
        case 8:
            extraChildA = M2C_FIELD(node, s32 **, 0x2C);
            if (extraChildA != NULL) {
                func_80206038(extraChildA, releaseMode, 0);
            }
            extraChildB = M2C_FIELD(node, s32 **, 0x34);
            if (extraChildB != NULL) {
                func_80206038(extraChildB, releaseMode, 0);
            }
            extraChildC = M2C_FIELD(node, s32 **, 0x30);
            if (extraChildC != NULL) {
                func_80206038(extraChildC, releaseMode, 0);
            }
            break;
        default:
            break;
        }
    }
}

