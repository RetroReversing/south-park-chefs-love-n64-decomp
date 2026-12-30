#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { s16 start; s16 end; } __attribute__((aligned(4))) Span;
typedef union { s32 w; struct { s16 start; s16 end; } h; } Vert;
typedef struct { u32 offset : 16; u32 scale : 16; } Scale;
typedef struct {
    u32 origin;
    Scale yScale;
    Vert vStart;
    u32 vBurst;
    u32 vIntr;
} FieldRegs;
typedef struct {
    u8 type;
    u32 ctrl;
    u32 width;
    u32 burst;
    u32 vSync;
    u32 hSync;
    u32 leap;
    Span hStart;
    u32 xScale;
    u32 vCurrent;
    FieldRegs fld[2];
} ViMode;
typedef struct {
    s32 width;
    s32 height;
    u8 pad8[0x110];
    s32 modeIndex;
    ViMode mode;
    s32 adjustX;
    s32 adjustY;
    s32 adjustW;
    s32 adjustH;
} Screen;

extern s32 osTvType;
extern ViMode viModeTable[];
extern Screen screenGrid;

void audioPeekFrameMsg(void);
void copyChunk(void *, void *, s32);
void osViSetMode(void *);
void osViSetSpecialFeatures(u32);

/* Fits the VI scan-out to the screen grid: the rectangle (x, y, w, h) is offset by the grid's adjust values, then the VI mode's horizontal start, field line range and y scale are recomputed and programmed. PAL (osTvType 1) gets a shorter height and its own sync values. */
void setScreenGridViMode(s32 x, s32 y, s32 w, s32 h) {
    Vert fieldVStart[2];
    Vert origVStart[2];
    Span hStart;
    Span origHStart;
    Scale yScale;
    u32 xScale;
    s32 half;
    s16 top;
    s16 bottom;
    s32 width = screenGrid.width;
    s32 height = screenGrid.height;

    x = -(x + screenGrid.adjustX);
    y = -(y + screenGrid.adjustY);
    w = -(w + screenGrid.adjustW);
    h = -(h + screenGrid.adjustH);
    audioPeekFrameMsg();
    copyChunk(&screenGrid.mode, &viModeTable[screenGrid.modeIndex], 0x50);
    half = h / 2;
    h *= 2;
    hStart = screenGrid.mode.hStart;
    { Span tmp = hStart; origHStart = tmp; }
    hStart.start = origHStart.start + w / 2 - x;
    yScale = screenGrid.mode.fld[0].yScale;
    hStart.end = origHStart.end - w * 2 - x;
    fieldVStart[0] = screenGrid.mode.fld[0].vStart;
    origVStart[0] = fieldVStart[0];
    bottom = origVStart[0].h.end - h - y;
    fieldVStart[1] = screenGrid.mode.fld[1].vStart;
    top = origVStart[0].h.start + half - y;
    fieldVStart[0].h.start = top;
    origVStart[1] = fieldVStart[1];
    fieldVStart[0].h.end = bottom;
    fieldVStart[1].h.start = origVStart[1].h.start + half - y;
    fieldVStart[1].h.end = origVStart[1].h.end - h - y;
    xScale = (width << 10) / (hStart.end - hStart.start);
    if (osTvType == 1) {
        yScale.scale = ((height - 6) << 11) / (bottom - top);
    } else {
        yScale.scale = (height << 11) / (bottom - top);
    }
    fieldVStart[0].h.end -= 3;
    fieldVStart[1].h.end -= 3;
    if (fieldVStart[0].h.end > origVStart[0].h.end) {
        fieldVStart[0].h.end = origVStart[0].h.end;
    }
    if (fieldVStart[1].h.end > origVStart[1].h.end) {
        fieldVStart[1].h.end = origVStart[1].h.end;
    }
    if (hStart.end > origHStart.end) {
        hStart.end = origHStart.end;
    }
    screenGrid.mode.fld[0].yScale = yScale;
    screenGrid.mode.fld[1].yScale = yScale;
    screenGrid.mode.fld[0].origin = 0;
    screenGrid.mode.fld[1].origin = width * 2;
    screenGrid.mode.width = width;
    screenGrid.mode.xScale = xScale;
    screenGrid.mode.hStart = hStart;
    screenGrid.mode.fld[0].vStart = fieldVStart[0];
    screenGrid.mode.fld[1].vStart = fieldVStart[1];
    osViSetMode(&screenGrid.mode);
    osViSetSpecialFeatures(0x42);
    if (osTvType == 1) {
        screenGrid.mode.leap = 0x0C420C42;
        screenGrid.mode.hSync = 0xC0C;
    }
}

