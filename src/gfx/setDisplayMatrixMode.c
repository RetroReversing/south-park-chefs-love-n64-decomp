#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8012C464 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_80134B90 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

M2C_UNK mtxIdentity(M2C_UNK *);                   /* extern */
M2C_UNK setDisplayMatrix(M2C_UNK *);                   /* extern */
extern s32 gDisplayMatrixState;
extern M2C_UNK gDisplayMatrixCopy;
extern M2C_UNK renderMatrix;

/* Sets the display matrix to the copy (0x11), the default (0x10) or identity (0x12) when the mode changes. */ void setDisplayMatrixMode(s32 mode) {
    char identity[0x40];
    M2C_UNK *matrix;

    if (mode != gDisplayMatrixState) {
        gDisplayMatrixState = mode;
        if (mode == 0x11) {
            matrix = &gDisplayMatrixCopy;
            { setDisplayMatrix(matrix); return; }
        }
        if (mode == 0x10) {
            matrix = &renderMatrix;
            { setDisplayMatrix(matrix); return; }
        }
        if (mode == 0x12) {
            mtxIdentity(identity);
            matrix = identity;
            setDisplayMatrix(matrix);
        }
    }
}

