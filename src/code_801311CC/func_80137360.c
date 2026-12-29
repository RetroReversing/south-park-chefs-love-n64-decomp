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
extern ViMode D_800C5170[];
extern Screen screenGrid;

void audioPeekFrameMsg(void);
void copyChunk(void *, void *, s32);
void osViSetMode(void *);
void osViSetSpecialFeatures(u32);

void func_80137360(s32 x, s32 y, s32 w, s32 h) {
    Vert vs[2];
    Vert orig[2];
    Span hStart;
    Span origH;
    Scale yScale;
    u32 xScale;
    s32 lines;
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
    copyChunk(&screenGrid.mode, &D_800C5170[screenGrid.modeIndex], 0x50);
    half = h / 2;
    h *= 2;
//{
    hStart = screenGrid.mode.hStart;
    { Span tmp = hStart; origH = tmp; }
    hStart.start = origH.start + w / 2 - x;
    yScale = screenGrid.mode.fld[0].yScale;
    hStart.end = origH.end - w * 2 - x;
    vs[0] = screenGrid.mode.fld[0].vStart;
    orig[0] = vs[0];
    bottom = orig[0].h.end - h - y;
    vs[1] = screenGrid.mode.fld[1].vStart;
    top = orig[0].h.start + half - y;
    vs[0].h.start = top;
    orig[1] = vs[1];
    vs[0].h.end = bottom;
    vs[1].h.start = orig[1].h.start + half - y;
    vs[1].h.end = orig[1].h.end - h - y;
//}
    xScale = (width << 10) / (hStart.end - hStart.start);
    if (osTvType == 1) {
        yScale.scale = ((height - 6) << 11) / (bottom - top);
    } else {
        yScale.scale = (height << 11) / (bottom - top);
    }
    vs[0].h.end -= 3;
    vs[1].h.end -= 3;
    if (vs[0].h.end > orig[0].h.end) {
        vs[0].h.end = orig[0].h.end;
    }
    if (vs[1].h.end > orig[1].h.end) {
        vs[1].h.end = orig[1].h.end;
    }
    if (hStart.end > origH.end) {
        hStart.end = origH.end;
    }
    screenGrid.mode.fld[0].yScale = yScale;
    screenGrid.mode.fld[1].yScale = yScale;
    screenGrid.mode.fld[0].origin = 0;
    screenGrid.mode.fld[1].origin = width * 2;
    screenGrid.mode.width = width;
    screenGrid.mode.xScale = xScale;
    screenGrid.mode.hStart = hStart;
    screenGrid.mode.fld[0].vStart = vs[0];
    screenGrid.mode.fld[1].vStart = vs[1];
    osViSetMode(&screenGrid.mode);
    osViSetSpecialFeatures(0x42);
    if (osTvType == 1) {
        screenGrid.mode.leap = 0x0C420C42;
        screenGrid.mode.hSync = 0xC0C;
    }
}

