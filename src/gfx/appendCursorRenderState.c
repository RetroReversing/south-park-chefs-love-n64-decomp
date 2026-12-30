#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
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

typedef struct { unsigned int w0; unsigned int w1; } CursorCommand;
extern CursorCommand *gfxDlCursor;
extern M2C_UNK D_800C5050;
extern M2C_UNK D_800D61D0;

/* Appends the fixed render-state commands to the cursor display list: geometry mode,
   texture, a few MOVEWORD settings and two MOVEMEM entries pointing at D_800C5050. */
void appendCursorRenderState(void) {
    {
        CursorCommand *cmd = gfxDlCursor++;
        cmd->w0 = 0xDC080008;
        cmd->w1 = (unsigned int)(char *)&D_800D61D0;
    }
    {
        CursorCommand *cmd = gfxDlCursor++;
        cmd->w0 = 0xD9D0F9FA;
        cmd->w1 = 0;
    }
    {
        CursorCommand *cmd = gfxDlCursor++;
        cmd->w0 = 0xD7000000;
        cmd->w1 = 0;
    }
    {
        CursorCommand *cmd = gfxDlCursor++;
        cmd->w0 = 0xDB040004;
        cmd->w1 = 1;
    }
    {
        CursorCommand *cmd = gfxDlCursor++;
        cmd->w0 = 0xDB04000C;
        cmd->w1 = 1;
    }
    {
        CursorCommand *cmd = gfxDlCursor++;
        cmd->w0 = 0xDB040014;
        cmd->w1 = 0xFFFF;
    }
    {
        CursorCommand *cmd = gfxDlCursor++;
        cmd->w0 = 0xDB04001C;
        cmd->w1 = 0xFFFF;
    }
    {
        CursorCommand *cmd = gfxDlCursor++;
        cmd->w0 = 0xDB020000;
        cmd->w1 = 0x18;
    }
    {
        CursorCommand *cmd = gfxDlCursor++;
        cmd->w0 = 0xDC08060A;
        cmd->w1 = (unsigned int)(char *)&D_800C5050;
    }
    {
        CursorCommand *cmd = gfxDlCursor++;
        cmd->w0 = 0xDC08090A;
        cmd->w1 = (unsigned int)((char *)&D_800C5050 - 0x8);
    }
    {
        CursorCommand *cmd = gfxDlCursor++;
        cmd->w0 = 0xDB060000;
        cmd->w1 = 0;
    }
}

