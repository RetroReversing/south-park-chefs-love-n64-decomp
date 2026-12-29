#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
void drawClippedQuad(s32, s32, s32, s32, f32, s32, s32, f32, f32, s32);

/* Draws one font glyph as a quad over the full texture (UV 0..1) at x,y with the given width, height and color. */ void func_80135164(s32 x, s32 y, s32 z, s32 width, f32 height, s32 color) {
    f32 unitScale;

    unitScale = *(f32 *)0x13B988;
    drawClippedQuad(x, y, z, width, height, 0, 0, unitScale, unitScale, color);
}

