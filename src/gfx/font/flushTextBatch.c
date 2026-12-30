#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { s32 color; f32 x; f32 y; s32 unkC; f32 scale; u16 key; } Letter;
typedef struct { char pad0[0x10]; Letter *list; s32 count; } Text;
typedef struct { s32 x0; s32 y0; s32 x1; s32 y1; } Box;
void getClipBox(s32 *, s32 *, s32 *, s32 *);
void setClipBox(s32, s32, s32, s32);
void emitRenderMode(s32);
void loadGlyphTexture(s32);
void drawLetter(f32, f32, f32, s32, f32, s32);
s32 getFontGlyph(s32, s32, s32);
extern s32 textRenderModeSet;
extern s32 textRenderModeId;
extern s32 textBatchCount;
extern Text textBatch[];
extern s32 textFontId;
extern s32 textPaletteId;
extern Box textDefaultClip;

static inline void restoreBox(Box *b) {
    setClipBox(b->x0, b->x1, b->y0, b->y1);
}

/* Draws the letters queued in textBatch: each glyph texture is loaded once per character code, then the batch is emptied. The clip box is saved and restored around the draw. */
void flushTextBatch(void) {
    Box box;
    Letter *letter;
    Text *text;
    s32 i;
    s32 key;
    s32 glyphLoaded;
    s32 glyphPixels;
    u16 minKey;
    u16 maxKey;

    if (textBatchCount != 0) {
        minKey = 0x60;
        maxKey = 0;
        if ((textRenderModeId != 0x53333) || (textRenderModeSet == 0)) {
            textRenderModeId = 0x53333;
            emitRenderMode(0x53333);
            textRenderModeSet = 1;
        }
        getClipBox(&box.x0, &box.x1, &box.y0, &box.y1);
        restoreBox(&textDefaultClip);
        for (key = 0; key < textBatchCount; key++) {
            letter = textBatch[key].list;
            minKey = (minKey < letter->key) ? minKey : letter->key;
            letter = textBatch[key].list;
            maxKey = (maxKey > letter[textBatch[key].count - 1].key) ? maxKey : letter[textBatch[key].count - 1].key;
        }
        for (key = minKey; key <= maxKey; key++) {
            glyphLoaded = 0;
            for (i = 0; i < textBatchCount; i++) {
                text = &textBatch[i];
                while (key == text->list->key) {
                    if (text->count <= 0) {
                        break;
                    }
                    letter = text->list;
                    if (glyphLoaded == 0) {
                        glyphPixels = getFontGlyph(key & 0xFF, textFontId, textPaletteId);
                        if (glyphPixels == 0) {
                            i = textBatchCount;
                            break;
                        }
                        loadGlyphTexture(glyphPixels);
                        glyphLoaded = 1;
                    }
                    drawLetter(letter->x, letter->y, 10.0f, letter->unkC, letter->scale, letter->color);
                    text->list++;
                    text->count--;
                }
            }
        }
        restoreBox(&box);
        textBatchCount = 0;
    }
}

