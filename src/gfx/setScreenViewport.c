#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gwords;
typedef union { Gwords words; long long int force_structure_alignment; } Gfx;
typedef struct { short vscale[4]; short vtrans[4]; } Vp_t;
typedef struct { u8 pad[0x118]; s32 left; s32 top; s32 right; s32 bottom; } View;
extern View debugViewport;
extern Gfx *gfxDlCursor;
void updateCameraProjection(View *, u8 *, u16 *);
void gfxSendMatrix(u8 *);
void *audioAccountBytes(s32);

#define gDma1p(pkt, c, s, l, p) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (c); _g->words.w1 = (u32)(s); }

/* Writes the display list commands that set the viewport for debugViewport: scale and offset come from its size. */
void setScreenViewport(void) {
int __repair_constant_index;
    u8 sp10[0x40];
    u16 sp50;
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
    s32 halfWidth;
    s32 halfHeight;
    Vp_t *viewport;

    updateCameraProjection(&debugViewport, sp10, &sp50);
    gfxSendMatrix(sp10);
    { Gfx *_g = gfxDlCursor++; _g->words.w0 = 0xDB0E0000; _g->words.w1 = sp50; }
    left = debugViewport.left;
    top = debugViewport.top;
    right = debugViewport.right;
    bottom = debugViewport.bottom;
    viewport = audioAccountBytes(0x10);
    viewport->vscale[2] = 0x3FF;
    viewport->vscale[3] = 0;
    viewport->vtrans[2] = 0;
    viewport->vtrans[3] = 0;
    halfWidth = (right - left + 1) >> 1;
    halfHeight = (bottom - top + 1) >> 1;
    viewport->vscale[0] = halfWidth * 4;
    viewport->vscale[1] = halfHeight * 4;
    viewport->vtrans[0] = (halfWidth + left) * 4;
    viewport->vtrans[1] = (halfHeight + top) * 4;
    { Gfx *_g = gfxDlCursor++; _g->words.w0 = 0xDC080008; _g->words.w1 = (u32) viewport; }
}
