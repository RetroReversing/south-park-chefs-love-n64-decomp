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

void * getPoolSlotMap(void);
s32 getPoolTable(void);
u32 memsetBytes(void *, u8, s32);
void audioResetFrameTimes(void);
s32 audioAccountBytes(s32);
void initAudioBuffers(s32);
void resetScreenGridRecord(s32 *);
void initGridBuffers(s32, s32, s32, s32, s32, s32, s32);
void initSoundThread(void);
void beginGfxTask(s32, s32);
void initScreenGridState(s32, s32, s32, s32, s32, s32);
void getGridBufferSize(s32 *, s32 *);
void setClipBox(s32, s32, s32, s32);

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_801125C0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801125C0_ccdb8;

extern Rec_func_801125C0 slotTable[];
extern s32 sRenderState;
extern s32 D_800C0538;
extern s32 D_800C0540;
extern s32 sGfxPendingBytes;
extern s32 D_800C0548;
extern s32 D_800C054C;
extern s32 D_800C0550;
extern s32 D_800C0554;
extern s32 activeViewIndex;
extern s32 debugViewport;
extern Rec_func_801125C0_ccdb8 gLightingState;
extern u8 D_124580[];

/* Initialises the screen grid for the given width and height: resets the eight entry records, sets up the grid buffers and clears the display state. */ s32 initScreenGrid(s32 width, s32 height, s32 arg2, s32 arg3) {
    s32 gridBufW;
    s32 gridBufH;
    Rec_func_801125C0 *var_v1;
    s32 idx;
    u8 *tablePtr;
    Rec_func_801125C0 *entry;
    s32 tableBase;

    getPoolTable();
    getPoolSlotMap();
    idx = 3;
    tablePtr = (u8 *) &slotTable;
    var_v1 = (Rec_func_801125C0 *) (tablePtr + 0x24);
    D_800C0550 = width;
    D_800C0554 = height;
    D_800C0538 = arg2;
    D_800C0540 = arg3;
    do {
        ((Rec_func_801125C0 *) (tablePtr + 0x24 + (idx - 3) * 0xC))->m0 = 0;
        ((Rec_func_801125C0 *) (tablePtr + 0x24 + (idx - 3) * 0xC))->m4 = 0;
        ((Rec_func_801125C0 *) (tablePtr + 0x24 + (idx - 3) * 0xC))->m8 = 0;
        idx += 1;
    } while (idx < 8);
    initAudioBuffers(D_800C0540);
    initSoundThread();
    audioResetFrameTimes();
    tableBase = (s32) (&slotTable);
    entry = (Rec_func_801125C0 *) ((char *) (activeViewIndex * 0xC) + tableBase);
    initScreenGridState(D_800C0550, D_800C0554, sGfxPendingBytes, D_800C0538, entry->m0, entry->m4);
    D_800C054C = D_800C0548;
    beginGfxTask(audioAccountBytes(D_800C0548), D_800C054C);
    getGridBufferSize(&gridBufW, &gridBufH);
    initGridBuffers(D_800C0550, D_800C0554, 8, 8, gridBufW, gridBufH, (s32)D_124580);
    sRenderState = 1;
    resetScreenGridRecord(&debugViewport);
    debugViewport = 1;
    memsetBytes(&gLightingState, 0, 0x58);
    gLightingState.m4 = -1;
    setClipBox(0, 0, D_800C0550 - 1, D_800C0554 - 1);
    return 0;
}

