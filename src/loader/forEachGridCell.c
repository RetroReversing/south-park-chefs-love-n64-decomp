#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80206998 in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK sampleGridCellSums(void *, M2C_UNK *, u32, u32); /* extern */
typedef struct {
    s32 f0, f1, f2, f3, f4, f5, f6, f7, f8, f9;
} Args10;
M2C_UNK queueTextNode(M2C_UNK *, Args10); /* extern */

/* Visits every cell of a grid (row count at +0x48, column count at +0x49): fills a cell record for each (row, col) and passes it with args to queueTextNode. */
void forEachGridCell(void *gridParam, Args10 args) {
    void *grid;
    struct { char sp30[0x28]; char pad[0x18]; } cell;
    u32 col, row;
    grid = gridParam;
    for (row = 0; row < (u8) M2C_FIELD(grid, u8 *, 0x48); row++) {
        for (col = 0; col < (u8) M2C_FIELD(grid, u8 *, 0x49); col++) {
            sampleGridCellSums(grid, cell.sp30, row, col);
            queueTextNode(cell.sp30, args);
        }
    }
}

