#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { s32 x0; s32 x1; s32 y0; s32 y1; } Rect;
typedef struct { Rect box; void *list; s32 count; } Text;
typedef struct { u8 r, g, b, a; } Rgba;
typedef struct { s32 x; s32 y; s32 z; } Vec3;
typedef struct { char pad0[0x12]; u16 flags; char pad14[0x18]; u32 color[4]; } Node;
extern s32 textRenderModeSet;
extern s32 textRenderModeId;
extern s32 textBatchCount;
extern Text textBatch[];
s32 calcNodeRect(Rect *, Rect *, Node *, Vec3 *);
void getClipBox(s32 *, s32 *, s32 *, s32 *);
void setClipBox(s32, s32, s32, s32);
s32 intersectRect(void *, void *);
void flushTextBatch(void);
void emitRenderMode(s32);
void loadGlyphTexture(s32);
void drawSpriteQuad(f32, f32, f32, f32, f32, s32, s32, s32, s32);

static inline s32 batchOverlaps(Rect *r) {
    s32 i;
    for (i = 0; i < textBatchCount; i++) {
        if (!(textBatch[i].box.x0 > r->x1 || textBatch[i].box.x1 < r->x0 ||
              textBatch[i].box.y0 > r->y1 || textBatch[i].box.y1 < r->y0)) {
            return 1;
        }
    }
    return 0;
}

static inline void setTextRenderMode(void) {
    if (textRenderModeId != 0x53533 || textRenderModeSet == 0) {
        textRenderModeId = 0x53533;
        emitRenderMode(0x53533);
        textRenderModeSet = 1;
    }
}

#define fadeColor(c, a) (((c) & 0xFFFFFF) | (((tint.r * (s32)((c) >> 24)) / 255) << 24))

/* Draws one glyph node as a textured quad at its screen rectangle, with its alpha scaled by the tint's red channel. Skips the glyph when it is off screen or fully transparent, and clips to the node's clip box when it has one. */
void drawTintedGlyph(Node *glyphNode, Vec3 pos, s32 arg4, s32 arg5, Rgba tint) {
    Rect clip;
    Rect glyphRect;
    Rect savedClip;
    Rect activeClip;
    s32 clipWasSet = 0;
    s32 visible;

    visible = calcNodeRect(&glyphRect, &clip, glyphNode, &pos);
    if (visible == 0) {
        return;
    }
    visible = ((u8 *)glyphNode->color)[0];
    visible |= ((u8 *)glyphNode->color)[4];
    if (visible == 0) {
        return;
    }
    if (glyphNode->flags & 0x200) {
        getClipBox(&savedClip.x0, &savedClip.y0, &savedClip.x1, &savedClip.y1);
        activeClip = savedClip;
        if (intersectRect(&activeClip, &clip) == 0) {
            return;
        }
        setClipBox(activeClip.x0, activeClip.y0, activeClip.x1, activeClip.y1);
        clipWasSet = 1;
    }
    if (batchOverlaps(&glyphRect)) {
        flushTextBatch();
    }
    setTextRenderMode();
    loadGlyphTexture(0);
    drawSpriteQuad(glyphRect.x0, glyphRect.y0, 0.0f, glyphRect.x1 - glyphRect.x0 + 1, glyphRect.y1 - glyphRect.y0 + 1,
                   fadeColor(glyphNode->color[0], tint.r), fadeColor(glyphNode->color[1], tint.r),
                   fadeColor(glyphNode->color[2], tint.r), fadeColor(glyphNode->color[3], tint.r));
    if (clipWasSet) {
        setClipBox(savedClip.x0, savedClip.y0, savedClip.x1, savedClip.y1);
    }
}

