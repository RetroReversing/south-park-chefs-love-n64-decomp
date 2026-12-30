#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { s32 x0; s32 x1; s32 y0; s32 y1; } Rect;
typedef struct { s32 color; f32 x; f32 y; f32 w; f32 h; u16 key; } Letter;
typedef struct { Rect box; Letter *list; s32 count; } Text;
typedef struct { u8 pad0[4]; s8 w; s8 h; s8 pad6; s8 top; } Glyph;
typedef struct { u8 pad0[4]; Glyph glyphs[0x60]; } Font;
typedef struct {
    u8 pad0[0x12];
    u16 flags;
    u8 pad14[0x18];
    s8 font;
    s8 palette;
    s8 font40;
    s8 palette40;
    s8 font100;
    s8 palette100;
    u16 align;
    s32 textId;
    u8 *text;
} TextNode;
typedef struct {
    s32 x;
    s32 y;
    s32 flags;
    f32 scaleX;
    f32 scaleY;
    u8 alpha;
    u8 pad15[3];
    Rect rect;
} RectParams;

extern s32 textBatchCount;
extern Text textBatch[];
extern s32 textFontId;
extern s32 textPaletteId;
extern Rect textDefaultClip;
extern Font *textFont;
extern s32 textTracking;
extern s32 textAscent;
extern s32 textLeading;
extern s32 screenWidth;
u8 *getOverlayTableValue(s32);
s32 calcNodeRect(Rect *, Rect *, TextNode *, RectParams *);
void getClipBox(s32 *, s32 *, s32 *, s32 *);
void setClipBox(s32, s32, s32, s32);
s32 intersectRect(void *, void *);
void flushTextBatch(void);
s32 stringLength(u8 *);
Font *getFontEntry(s32);
s16 getFontTracking(s32);
s16 getFontAscent(s32);
s16 getFontLeading(s32);
s32 measureTextWidth(s32, u8 *, s32);
void *audioAccountBytes(s32);
void qsortBytes(void *, s32, s32, void *);
s32 D_202AE0();

static inline s32 clipChanged(void) {
    Rect box;
    getClipBox(&box.x0, &box.y0, &box.x1, &box.y1);
    if (box.x0 != textDefaultClip.x0 || box.y0 != textDefaultClip.y0 || box.x1 != textDefaultClip.x1) {
        return 1;
    }
    return box.y1 != textDefaultClip.y1;
}

static inline void beginBatch(s8 font, s8 palette) {
    getClipBox(&textDefaultClip.x0, &textDefaultClip.y0, &textDefaultClip.x1, &textDefaultClip.y1);
    textFontId = font;
    textPaletteId = palette;
    textFont = getFontEntry(font);
    textTracking = getFontTracking(font);
    textAscent = getFontAscent(font);
    textLeading = getFontLeading(font);
}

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

/* Queues one text node for batched drawing: resolves its string, clip and font, lays out its glyphs into the letter list, and flushes the batch when it fills or overlaps. */
void queueTextNode(TextNode *node, RectParams params) {
    Rect clipRect;
    Rect savedClip;
    Rect activeClip;
    Rect nodeRect;
    s32 clipWasSet = 0;
    u8 *sourceText;
    u8 *textPtr;
    s32 textLen;
    s8 fontId;
    s8 paletteId;
    s32 textWidth;
    s32 rightEdge;
    f32 penX;
    f32 penY;
    Text *batchEntry;
    Letter *letterOut;
    Glyph *glyphInfo;
    s32 color;
    s32 charIdx;
    s32 visibleCount;
    s32 ch;

    sourceText = node->text;
    if (sourceText == NULL) {
        if (node->textId == -1) {
            return;
        }
        sourceText = getOverlayTableValue(node->textId);
    }
    textPtr = sourceText;
    if (calcNodeRect(&nodeRect, &clipRect, node, &params) == 0) {
        return;
    }
    if (node->flags & 0x200) {
        getClipBox(&savedClip.x0, &savedClip.y0, &savedClip.x1, &savedClip.y1);
        activeClip = savedClip;
        if (intersectRect(&activeClip, &clipRect) == 0) {
            return;
        }
        clipWasSet = 1;
        setClipBox(activeClip.x0, activeClip.y0, activeClip.x1, activeClip.y1);
    }
    textLen = stringLength(textPtr);
    if (params.flags & 0x100) {
        fontId = node->font100;
        paletteId = node->palette100;
    } else if (params.flags & 0x40) {
        fontId = node->font40;
        paletteId = node->palette40;
    } else {
        fontId = node->font;
        paletteId = node->palette;
    }
    if (fontId == -1) {
        fontId = node->font;
    }
    if (paletteId == -1) {
        paletteId = node->palette;
    }
    if (textBatchCount == 0 || clipChanged() || textFontId != fontId || textPaletteId != paletteId) {
        if (textBatchCount != 0) {
            flushTextBatch();
        }
        beginBatch(fontId, paletteId);
    }
    textWidth = (s32)(measureTextWidth(fontId, textPtr, textLen) * params.scaleX);
    penX = 0.0f;
    switch (node->align & 3) {
    case 0:
        penX = nodeRect.x0;
        break;
    case 1:
        penX = (nodeRect.x0 + nodeRect.x1) / 2 - textWidth / 2;
        break;
    case 2:
        rightEdge = nodeRect.x1 + 1;
        penX = rightEdge - textWidth;
        break;
    }
    penY = 0.0f;
    switch (node->align & 0xC) {
    case 0:
        penY = nodeRect.y0;
        penY -= textLeading * params.scaleY;
        break;
    case 4:
        penY = (nodeRect.y0 + nodeRect.y1) / 2;
        penY -= textLeading * params.scaleY;
        penY -= (textAscent / 2) * params.scaleY;
        break;
    case 8:
        penY = nodeRect.y1;
        penY -= (textAscent + textLeading) * params.scaleY;
        break;
    }
    batchEntry = &textBatch[textBatchCount];
    batchEntry->box.x0 = (s32)penX;
    batchEntry->box.x1 = batchEntry->box.x0 + textWidth;
    batchEntry->box.y0 = (s32)penY + (s32)(textLeading * params.scaleY);
    batchEntry->box.y1 = batchEntry->box.y0 + (s32)(textAscent * params.scaleY);
    if (batchEntry->box.x0 >= batchEntry->box.x1) {
        batchEntry->box.x1 = batchEntry->box.x0 + 1;
    }
    if (batchEntry->box.y1 <= batchEntry->box.y0) {
        batchEntry->box.y1 = batchEntry->box.y0 + 1;
    }
    if (batchOverlaps(&batchEntry->box)) {
        flushTextBatch();
        beginBatch(fontId, paletteId);
    }
    letterOut = audioAccountBytes(textLen * sizeof(Letter));
    textBatch[textBatchCount].list = letterOut;
    color = (params.alpha << 24) | 0xFFFFFF;
    visibleCount = 0;
    for (charIdx = 0; charIdx < textLen; charIdx++) {
        ch = *textPtr++;
        ch -= 0x20;
        if ((u32)ch < 0x60) {
            glyphInfo = &textFont->glyphs[ch];
            letterOut->key = ch;
            letterOut->color = color;
            letterOut->x = penX;
            letterOut->y = penY + glyphInfo->top * params.scaleY;
            letterOut->w = glyphInfo->w * params.scaleX;
            letterOut->h = glyphInfo->h * params.scaleY;
            if (letterOut->x < screenWidth && letterOut->x + letterOut->w > 0.0f) {
                letterOut++;
                visibleCount++;
            }
            penX += glyphInfo->w * params.scaleX;
            penX += textTracking * params.scaleX;
        }
    }
    if (clipWasSet) {
        setClipBox(savedClip.x0, savedClip.y0, savedClip.x1, savedClip.y1);
    }
    if (visibleCount > 0) {
        textBatch[textBatchCount].count = visibleCount;
        qsortBytes(textBatch[textBatchCount].list, visibleCount, sizeof(Letter), D_202AE0);
        textBatchCount++;
        if (textBatchCount >= 0x10) {
            flushTextBatch();
        }
    }
}
