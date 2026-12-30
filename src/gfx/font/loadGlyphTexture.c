#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { struct { u32 w0; u32 w1; } words; } Gfx_;
#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

#define gDPSetColor(pkt, c, d) \
{ Gfx_ *_g = (Gfx_ *)(pkt); _g->words.w0 = _SHIFTL(c, 24, 8); _g->words.w1 = (u32)(d); }

#define gDPNoParam(pkt, cmd) \
{ Gfx_ *_g = (Gfx_ *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }

#define gSPSetOtherMode(pkt, cmd, sft, len, data) \
{ Gfx_ *_g = (Gfx_ *)(pkt); \
  _g->words.w0 = _SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8); \
  _g->words.w1 = (u32)(data); }

#define gDPSetTextureLUT(pkt, type) gSPSetOtherMode(pkt, 0xE3, 14, 2, type)

#define gDPSetTextureImage(pkt, f, s, w, i) \
{ Gfx_ *_g = (Gfx_ *)(pkt); \
  _g->words.w0 = _SHIFTL(0xFD, 24, 8) | _SHIFTL(f, 21, 3) | _SHIFTL(s, 19, 2) | _SHIFTL((w) - 1, 0, 12); \
  _g->words.w1 = (u32)(i); }

#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) \
{ Gfx_ *_g = (Gfx_ *)(pkt); \
  _g->words.w0 = _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9); \
  _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | \
    _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4); }

#define gDPLoadBlock(pkt, tile, uls, ult, lrs, dxt) \
{ Gfx_ *_g = (Gfx_ *)(pkt); \
  _g->words.w0 = _SHIFTL(0xF3, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); \
  _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL((MIN(lrs, 2047)), 12, 12) | _SHIFTL(dxt, 0, 12); }

#define gDPSetTileSize(pkt, t, uls, ult, lrs, lrt) \
{ Gfx_ *_g = (Gfx_ *)(pkt); \
  _g->words.w0 = _SHIFTL(0xF2, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); \
  _g->words.w1 = _SHIFTL(t, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12); }

#define TXL2WORDS(txls, b_txl) MAX(1, ((txls) * (b_txl) / 8))
#define CALC_DXT(width, b_txl) (((1 << 11) + TXL2WORDS(width, b_txl) - 1) / TXL2WORDS(width, b_txl))
#define TXL2WORDS_4b(txls) MAX(1, ((txls) / 16))
#define CALC_DXT_4b(width) (((1 << 11) + TXL2WORDS_4b(width) - 1) / TXL2WORDS_4b(width))

#define gDPLoadTextureBlock_4b(pkt, timg, fmt, width, height, pal, cms, cmt, masks, maskt, shifts, shiftt) \
{ \
    gDPSetTextureImage(pkt, fmt, 2, 1, timg); \
    gDPSetTile(pkt, fmt, 2, 0, 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPNoParam(pkt, 0xE6); \
    gDPLoadBlock(pkt, 7, 0, 0, (((width) * (height) + 3) >> 2) - 1, CALC_DXT_4b(width)); \
    gDPNoParam(pkt, 0xE7); \
    gDPSetTile(pkt, fmt, 0, ((((width) >> 1) + 7) >> 3), 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPSetTileSize(pkt, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2); \
}

#define gDPLoadTextureBlock_8b(pkt, timg, fmt, width, height, pal, cms, cmt, masks, maskt, shifts, shiftt) \
{ \
    gDPSetTextureImage(pkt, fmt, 2, 1, timg); \
    gDPSetTile(pkt, fmt, 2, 0, 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPNoParam(pkt, 0xE6); \
    gDPLoadBlock(pkt, 7, 0, 0, (((width) * (height) + 1) >> 1) - 1, CALC_DXT(width, 1)); \
    gDPNoParam(pkt, 0xE7); \
    gDPSetTile(pkt, fmt, 1, ((((width) * 1) + 7) >> 3), 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPSetTileSize(pkt, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2); \
}

typedef struct {
    u8 format;
    u8 pad1[3];
    s16 originX;
    s16 originY;
    s16 width;
    s16 height;
    s32 size;
    s32 levels;
    s32 palette;
    void *texels;
} Image;

s32 getPixelFormatWord(u8 *);
s32 isPixelFormatFlagSet(u8 *);
s32 setTextureImageForMode(s32, s32);
extern Image *sGlyphImage;
extern s32 sGlyphOriginX;
extern s32 sGlyphOriginY;
extern s32 sGlyphIsLarge;
extern s32 sGlyphLoadState;
extern s32 sGlyphBitSize;
extern s32 sGlyphFlagSet;
extern s32 sGlyphPending;
extern Gfx_ *gfxDlCursor;

/* Makes glyph the current text texture: records its origin, size and format in the sGlyph* globals, then appends the RDP commands that load it into the display list for small 4/8/16-bit glyphs. */
void loadGlyphTexture(Image *glyph) {
  Image * image;
    s32 levels;
    s32 size;
    s32 mode;
  image = glyph;

    if (image == NULL) {
        sGlyphOriginX = 0;
        sGlyphOriginY = 0;
        sGlyphImage = NULL;
        sGlyphIsLarge = 0;
        sGlyphLoadState = 0;
        sGlyphFlagSet = 0;
        return;
    }
    sGlyphImage = image;
    sGlyphLoadState = 0;
    sGlyphOriginX = image->originX;
    sGlyphOriginY = image->originY;
    sGlyphBitSize = getPixelFormatWord((u8 *)image);
    sGlyphFlagSet = isPixelFormatFlagSet((u8 *)sGlyphImage);
    levels = image->levels;
    size = image->size;
    sGlyphIsLarge = 0;
    if (levels > 0 && size > 0x800) {
        sGlyphIsLarge = 1;
    }
    if (levels == 0 && size > 0x1000) {
        sGlyphIsLarge = 1;
    }
    mode = setTextureImageForMode(sGlyphBitSize, sGlyphImage->palette);
    sGlyphPending = 0;
    if (sGlyphIsLarge != 0) {
        return;
    }
    if (sGlyphImage->format == 0x22) {
        return;
    }
    if (sGlyphImage->format == 0x23) {
        return;
    }
    {
        if (sGlyphBitSize == 4) {
            gDPLoadTextureBlock_4b(gfxDlCursor++, sGlyphImage->texels, 2, sGlyphImage->width, sGlyphImage->height, 0,
                                   2, 2, 0, 0, 0, 0);
        } else if (sGlyphBitSize == 8) {
            if (mode == 0) {
                gDPSetTile(gfxDlCursor++, 2, 2, 0, 0, 7, 0, 2, 0, 0, 2, 0, 0);
                gDPNoParam(gfxDlCursor++, 0xE7);
            }
            gDPNoParam(gfxDlCursor++, 0xE6);
            gDPSetTile(gfxDlCursor++, 2, 1, ((sGlyphImage->width + 7) >> 3), 0, 0, 0, 2, 0, 0, 2, 0, 0);
            gDPSetTileSize(gfxDlCursor++, 0, 0, 0, (sGlyphImage->width - 1) << 2, (sGlyphImage->height - 1) << 2);
            gDPSetTextureImage(gfxDlCursor++, 2, 2, 1, sGlyphImage->texels);
            gDPLoadBlock(gfxDlCursor++, 7, 0, 0, ((sGlyphImage->width * sGlyphImage->height + 1) >> 1) - 1, CALC_DXT(sGlyphImage->width, 1));
        } else if (sGlyphBitSize == 0x10) {
            gDPSetTextureImage(gfxDlCursor++, 0, 2, 1, sGlyphImage->texels);
            gDPSetTile(gfxDlCursor++, 0, 2, 0, 0, 7, 0, 2, 0, 0, 2, 0, 0);
            gDPNoParam(gfxDlCursor++, 0xE6);
            gDPLoadBlock(gfxDlCursor++, 7, 0, 0, sGlyphImage->width * sGlyphImage->height - 1, CALC_DXT(sGlyphImage->width, 2));
            gDPNoParam(gfxDlCursor++, 0xE7);
            gDPSetTile(gfxDlCursor++, 0, 2, ((sGlyphImage->width * 2 + 7) >> 3), 0, 0, 0, 2, 0, 0, 2, 0, 0);
            gDPSetTileSize(gfxDlCursor++, 0, 0, 0, (sGlyphImage->width - 1) << 2, (sGlyphImage->height - 1) << 2);
        }
    }
}
