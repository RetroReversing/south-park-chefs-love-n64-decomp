#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct {
    s32 offset;
    s8 unk4;
    s8 width;
    s8 height;
} GlyphEntry;

typedef struct {
    s32 pad0;
    s32 lastUsed;
    u16 flags;
    char padA[2];
    char pixels[0x20];
} GlyphSlot;

typedef struct {
    char pad0[8];
    s16 paletteCount;
    char padA[0xE];
    s32 base;
    s32 size;
} FontTex;

typedef struct {
    s32 loaded;
    GlyphEntry glyphs[96];
    s32 glyphData[96];
    GlyphSlot **slots;
    s32 *palettes;
    FontTex *tex;
    u8 cachedCount;
    s32 lastUsed;
    s16 locked;
} FontRec;

typedef struct {
    s32 handle;
    s32 streamCtx;
    char pad8[0x248];
    s32 dataBase;
    char pad254[0x24];
    FontRec *recs;
} FontState;
extern FontState gOverlayState;

void clearImageDesc(void *);
void freeImageDesc(void *);
void initImageDesc(void *, s8, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 openStream(void *, void *);
void closeStream(s32);
void seekStream(s32, s32, s32);
f64 getAudioElapsedSeconds(void);
s32 allocFromPool(s32, void *, s32);
void readStreamItems(s32, s32, s32, s32);
void swapOddImageRows(void *);
void loadTextureSlot(void *, void *);
void setRowSwapEnabled(s32);
s32 getAudioFrameCount(void);
extern s32 D_20A840;
extern s32 sReadBinaryMode;
extern s32 rowSwapEnabled;

/* Returns the pixel descriptor for one glyph of a font, decoding the font's texture block the first time any glyph is needed. The glyph's slot keeps its descriptor and last-used stamp; returns NULL for an empty glyph. */
void *func_80204FA4(u8 glyphIndex, s32 fontIndex, s32 paletteIndex) {
    s32 glyphBytes[96];
    char desc[0x20];
    char *pixels;
    char *pixels2;
    FontTex *tex;
    s32 imgFmt;
    GlyphEntry *glyph;
    GlyphSlot *slot;
    s32 largeLimit;
    GlyphSlot *cachedSlot;
    s32 fmtCode;
    s32 height;
    s8 width;
    s32 bitsPerPixel;
    s32 i;
    FontRec *font;
    FontRec *fontRec;
    GlyphSlot *glyphSlots;

    glyphSlots = gOverlayState.recs[fontIndex].slots[paletteIndex];
    cachedSlot = (GlyphSlot *)(glyphIndex * sizeof(GlyphSlot) + (s32)glyphSlots);
    if (cachedSlot->flags & 1) {
        s32 stamp = getAudioFrameCount() + 0xA;
        FontRec *cachedFont;
        cachedSlot->lastUsed = stamp;
        cachedFont = &gOverlayState.recs[fontIndex];
        if (cachedFont->locked == 0 && cachedFont->lastUsed != -1) {
            cachedFont->lastUsed = stamp;
        }
        return glyphSlots[glyphIndex].pixels;
    }
    bitsPerPixel = 0;
    getAudioElapsedSeconds();
    glyph = &((FontRec *)(fontIndex * sizeof(FontRec) + (s32)gOverlayState.recs))->glyphs[glyphIndex];
    tex = ((FontRec *)(fontIndex * sizeof(FontRec) + (s32)gOverlayState.recs))->tex;
    slot = cachedSlot;
    if (glyph->unk4 == 0 || glyph->width == 0) {
        return NULL;
    }
    pixels = slot->pixels;
    clearImageDesc(pixels);
    pixels2 = pixels;
    if (tex->paletteCount == 0) {
        bitsPerPixel = 0x20;
    } else if (tex->paletteCount < 0x11) {
        bitsPerPixel = 4;
    } else if (tex->paletteCount < 0x101) {
        bitsPerPixel = 8;
    }
    fmtCode = -1;
    if (tex->paletteCount > 0) {
        fmtCode = 0x14;
        if (bitsPerPixel == 8) {
            fmtCode = 0x1E;
        }
    } else if (bitsPerPixel == 0x10) {
        fmtCode = 5;
    } else if (bitsPerPixel == 0x18) {
        fmtCode = 8;
    } else if (bitsPerPixel == 0x20) {
        fmtCode = 0xC;
    }
    imgFmt = fmtCode;
    fontRec = ((FontRec *)(fontIndex * sizeof(FontRec) + (s32)gOverlayState.recs));
    if (fontRec->loaded == 0) {
        s32 dataSize;
        font = fontRec;
        gOverlayState.handle = openStream(&gOverlayState.streamCtx, &sReadBinaryMode);
        dataSize = font->tex->size;
        font->glyphData[0] = allocFromPool(dataSize, &D_20A840, 0);
        seekStream(gOverlayState.handle, gOverlayState.dataBase + font->tex->base, 0);
        readStreamItems(gOverlayState.recs[fontIndex].glyphData[0], dataSize, 1, gOverlayState.handle);
        for (i = 0; i < 96; i++) {
            glyphBytes[i] = font->glyphs[i].height * font->glyphs[i].width;
            glyphBytes[i] = glyphBytes[i] * bitsPerPixel / 8;
            font->glyphData[i] = font->glyphData[0] + (font->glyphs[i].offset - font->tex->base);
        }
        largeLimit = 0x1000;
        if (tex->paletteCount > 0) {
            largeLimit = 0x800;
        }
        for (i = 0; i < 96; i++) {
            if (glyphBytes[i] > largeLimit) {
                GlyphEntry *glyphEntry = &gOverlayState.recs[fontIndex].glyphs[i];
                clearImageDesc(desc);
                initImageDesc(desc, imgFmt, glyphEntry->unk4, glyphEntry->width, glyphEntry->height, glyphEntry->width, 0, glyphBytes[i], gOverlayState.recs[fontIndex].glyphData[i], 0, tex->paletteCount * 2, gOverlayState.recs[fontIndex].palettes[paletteIndex], tex->paletteCount);
                swapOddImageRows(desc);
                freeImageDesc(desc);
            }
        }
        closeStream(gOverlayState.handle);
        gOverlayState.handle = 0;
        font->loaded = 1;
    }
    height = glyph->height;
    width = glyph->width;
    initImageDesc(pixels, imgFmt, glyph->unk4, width, height, glyph->width, 0, (height * width * bitsPerPixel) >> 3, gOverlayState.recs[fontIndex].glyphData[glyphIndex], 0, tex->paletteCount * 2, gOverlayState.recs[fontIndex].palettes[paletteIndex], tex->paletteCount);
    setRowSwapEnabled(0);
    loadTextureSlot(pixels2, pixels);
    setRowSwapEnabled(1);
    getAudioElapsedSeconds();
    slot->lastUsed = getAudioFrameCount() + 0xA;
    gOverlayState.recs[fontIndex].cachedCount++;
    slot->flags |= 1;
    return slot->pixels;
}

