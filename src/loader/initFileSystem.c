#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801292DC in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_80127A04 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

M2C_UNK startWorkerThread();                            /* extern */
M2C_UNK buildFileTree(s32, s32);                    /* extern */
extern s32 fileListStart;
extern s32 fileListEnd;

typedef struct {
    char pad0[0x40];
    s32 m40;
    s32 m44;
} Rec_func_80127A04_D_8000031C;
extern Rec_func_80127A04_D_8000031C D_8000031C;

/* Starts the worker thread, records the file list's ROM range in fileListStart/fileListEnd and builds the file tree from it. */ void initFileSystem(void) {
    startWorkerThread();
    fileListStart = D_8000031C.m40;
    fileListEnd = D_8000031C.m44;
    buildFileTree(D_8000031C.m40, D_8000031C.m44);
}

