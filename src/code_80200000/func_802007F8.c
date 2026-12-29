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
extern Font *D_800D90E0;
extern s32 D_800D90E4;
extern s32 D_800D90E8;
extern s32 D_800D90EC;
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
    D_800D90E0 = getFontEntry(font);
    D_800D90E4 = getFontTracking(font);
    D_800D90E8 = getFontAscent(font);
    D_800D90EC = getFontLeading(font);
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

void func_802007F8(TextNode *node, RectParams p) {
    Rect clip;
    Rect savedClip;
    Rect activeClip;
    Rect rect;
    s32 clipWasSet = 0;
    u8 *source;
    u8 *text;
    s32 len;
    s8 font;
    s8 palette;
    s32 width;
    s32 right;
    f32 x;
    f32 y;
    Text *batch;
    Letter *letter;
    Glyph *glyph;
    s32 color;
    s32 i;
    s32 n;
    s32 c;

    source = node->text;
    if (source == NULL) {
        if (node->textId == -1) {
            return;
        }
        source = getOverlayTableValue(node->textId);
    }
    text = source;
    if (calcNodeRect(&rect, &clip, node, &p) == 0) {
        return;
    }
    if (node->flags & 0x200) {
        getClipBox(&savedClip.x0, &savedClip.y0, &savedClip.x1, &savedClip.y1);
        activeClip = savedClip;
        if (intersectRect(&activeClip, &clip) == 0) {
            return;
        }
        clipWasSet = 1;
        setClipBox(activeClip.x0, activeClip.y0, activeClip.x1, activeClip.y1);
    }
    len = stringLength(text);
    if (p.flags & 0x100) {
        font = node->font100;
        palette = node->palette100;
    } else if (p.flags & 0x40) {
        font = node->font40;
        palette = node->palette40;
    } else {
        font = node->font;
        palette = node->palette;
    }
    if (font == -1) {
        font = node->font;
    }
    if (palette == -1) {
        palette = node->palette;
    }
    if (textBatchCount == 0 || clipChanged() || textFontId != font || textPaletteId != palette) {
        if (textBatchCount != 0) {
            flushTextBatch();
        }
        beginBatch(font, palette);
    }
    width = (s32)(measureTextWidth(font, text, len) * p.scaleX);
    x = 0.0f;
    switch (node->align & 3) {
    case 0:
        x = rect.x0;
        break;
    case 1:
        x = (rect.x0 + rect.x1) / 2 - width / 2;
        break;
    case 2:
        right = rect.x1 + 1;
        x = right - width;
        break;
    }
    y = 0.0f;
    switch (node->align & 0xC) {
    case 0:
        y = rect.y0;
        y -= D_800D90EC * p.scaleY;
        break;
    case 4:
        y = (rect.y0 + rect.y1) / 2;
        y -= D_800D90EC * p.scaleY;
        y -= (D_800D90E8 / 2) * p.scaleY;
        break;
    case 8:
        y = rect.y1;
        y -= (D_800D90E8 + D_800D90EC) * p.scaleY;
        break;
    }
    batch = &textBatch[textBatchCount];
    batch->box.x0 = (s32)x;
    batch->box.x1 = batch->box.x0 + width;
    batch->box.y0 = (s32)y + (s32)(D_800D90EC * p.scaleY);
    batch->box.y1 = batch->box.y0 + (s32)(D_800D90E8 * p.scaleY);
    if (batch->box.x0 >= batch->box.x1) {
        batch->box.x1 = batch->box.x0 + 1;
    }
    if (batch->box.y1 <= batch->box.y0) {
        batch->box.y1 = batch->box.y0 + 1;
    }
    if (batchOverlaps(&batch->box)) {
        flushTextBatch();
        beginBatch(font, palette);
    }
    letter = audioAccountBytes(len * sizeof(Letter));
    textBatch[textBatchCount].list = letter;
    color = (p.alpha << 24) | 0xFFFFFF;
    n = 0;
    for (i = 0; i < len; i++) {
        c = *text++;
        c -= 0x20;
        if ((u32)c < 0x60) {
            glyph = &D_800D90E0->glyphs[c];
            letter->key = c;
            letter->color = color;
            letter->x = x;
            letter->y = y + glyph->top * p.scaleY;
            letter->w = glyph->w * p.scaleX;
            letter->h = glyph->h * p.scaleY;
            if (letter->x < screenWidth && letter->x + letter->w > 0.0f) {
                letter++;
                n++;
            }
            x += glyph->w * p.scaleX;
            x += D_800D90E4 * p.scaleX;
        }
    }
    if (clipWasSet) {
        setClipBox(savedClip.x0, savedClip.y0, savedClip.x1, savedClip.y1);
    }
    if (n > 0) {
        textBatch[textBatchCount].count = n;
        qsortBytes(textBatch[textBatchCount].list, n, sizeof(Letter), D_202AE0);
        textBatchCount++;
        if (textBatchCount >= 0x10) {
            flushTextBatch();
        }
    }
}

