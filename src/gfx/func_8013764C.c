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

s32 getCurrentTaskIndex();
s32 appendCursorRenderState();
void appendScreenScissorState();
extern s32 gfxDlCursor;
extern s32 gfxDlStart;
extern s32 gfxUcodeText;
extern s32 gfxUcodeData;
extern char ucodeBootStart[];
extern char ucodeBootEnd[];
extern char screenGrid[];

/* One 0x78-byte task slot inside screenGrid. The OSTask starts at +0x10. */
typedef struct {
    s32 unk00;
    char pad04[0x4];
    s32 unk08;
    s32 unk0C;
    s32 type;
    s32 flags;
    void *ucodeBoot;
    s32 ucodeBootSize;
    s32 ucode;
    s32 ucodeSize;
    s32 ucodeData;
    s32 ucodeDataSize;
    s32 dramStack;
    s32 dramStackSize;
    s32 outputBuff;
    s32 outputBuffEnd;
    s32 dataPtr;
    s32 dataSize;
    s32 yieldData;
    s32 yieldDataSize;
    s32 unk50;
    s32 unk54;
    char pad58[0x10];
    s32 unk68;
    s32 dlStart;
    s32 unk70;
    s32 dlLength;
} GfxTaskSlot;

typedef struct {
    char pad0[0x8];
    s32 outputBuff;
    s32 outputSize;
    s32 dramStack;
    s32 yieldData;
    char pad18[0x4];
    s32 taskIndex;
} ScreenGridState;

/* Starts a graphics task in the current screenGrid slot: fills its OSTask (microcode,
   stack, output and yield buffers), sets the display-list start, then appends the cursor
   and scissor state. */
void func_8013764C(s32 dlStart, s32 byteCount) {
    GfxTaskSlot *task;
    s32 taskIndex;
    s32 dramStack;
    s32 outputSize;
    s32 savedTag;
    s32 outputBuff;

    taskIndex = getCurrentTaskIndex();
    (((ScreenGridState *) screenGrid)->taskIndex) = taskIndex;
    task = (GfxTaskSlot *) ((taskIndex * 0x78) + (screenGrid + 0x28));
    (task->type) = 1;
    (task->flags) = 6;
    (task->ucodeBoot) = ucodeBootStart;
    (task->ucodeBootSize) = (s32) (ucodeBootEnd - (s32) &ucodeBootStart);
    dramStack = (s32) (((ScreenGridState *) screenGrid)->dramStack);
    (task->dramStackSize) = 0x400;
    (task->dramStack) = dramStack;
    (task->yieldData) = (s32) (((ScreenGridState *) screenGrid)->yieldData);
    (task->yieldDataSize) = 0xC00;
    gfxDlCursor = dlStart;
    (task->outputBuff) = (s32) (((ScreenGridState *) screenGrid)->outputBuff);
    outputBuff = ((ScreenGridState *) screenGrid)->outputBuff;
    outputSize = ((ScreenGridState *) screenGrid)->outputSize;
    gfxDlStart = dlStart;
    (task->unk00) = 0;
    (task->unk50) = 0;
    (task->unk54) = 0;
    (task->dlStart) = dlStart;
    (task->unk70) = byteCount;
    (task->dlLength) = 0;
    (task->ucode) = (s32) gfxUcodeText;
    (task->ucodeSize) = 0x1000;
    (task->ucodeData) = (s32) gfxUcodeData;
    (task->ucodeDataSize) = 0x800;
    /*__repair_chain_scope*/{ savedTag = (task->unk68); }
    outputBuff += outputSize;
    (task->unk08) = 0x63;
    (task->outputBuffEnd) = outputBuff;
    /*__repair_chain_scope*/do { (task->unk0C) = savedTag; } while (0);
    appendCursorRenderState(savedTag, outputSize, outputBuff);
    appendScreenScissorState();
}

