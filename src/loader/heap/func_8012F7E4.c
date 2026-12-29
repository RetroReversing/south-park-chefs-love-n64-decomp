#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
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

void freeAllocation(s32); /* matched callee */
M2C_UNK freeFileList(s32);                         /* extern */
extern M2C_UNK fileRootDir;

/* Frees every entry in the file list rooted at fileRootDir. Entries with the 0xDEADBEEF magic also free their child list first. */ void func_8012F7E4(void) {
    M2C_UNK *freed;
    M2C_UNK *node;
    s32 magic;

    node = &fileRootDir;
    if (&fileRootDir != NULL) {
        do {
            magic = M2C_FIELD(node, s32 *, 0x20);
            if (magic == 0xDEADBEEF) {
                freeFileList(M2C_FIELD(node, s32 *, 0x1C));
              freed = node;
            }
            else
            {
              freed = node;
            }
            node = M2C_FIELD(node, M2C_UNK **, 0);
            freeAllocation((s32) freed);
        } while (node != NULL);
    }
}

