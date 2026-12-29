#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define MIN(a,b) (((a) < (b)) ? (a) : (b))
#define MAX(a,b) (((a) > (b)) ? (a) : (b))
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gDPLoadSync(pkt) gDPNoParam(pkt, 0xE6)
#define gDPTileSync(pkt) gDPNoParam(pkt, 0xE8)
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
#define gDPSetTextureLUT(pkt, type) gSPSetOtherMode(pkt, 0xE3, 14, 2, type)
#define gSetImage(pkt, cmd, fmt, siz, width, i) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL((width) - 1, 0, 12); _g->words.w1 = (unsigned int)(i); }
#define gDPSetTextureImage(pkt, f, s, w, i) gSetImage(pkt, 0xFD, f, s, w, i)
#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9); _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4); }
#define gDPLoadTileGeneric(pkt, c, tile, uls, ult, lrs, lrt) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(c, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12); }
#define gDPSetTileSize(pkt, t, uls, ult, lrs, lrt) gDPLoadTileGeneric(pkt, 0xF2, t, uls, ult, lrs, lrt)
#define gDPLoadTile(pkt, t, uls, ult, lrs, lrt) gDPLoadTileGeneric(pkt, 0xF4, t, uls, ult, lrs, lrt)
#define gDPLoadBlock(pkt, tile, uls, ult, lrs, dxt) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xF3, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12)); _g->words.w1 = (_SHIFTL(tile, 24, 3) | _SHIFTL((MIN(lrs, 2047)), 12, 12) | _SHIFTL(dxt, 0, 12)); }
#define gDPLoadTLUTCmd(pkt, tile, count) { Gfx *_g = (Gfx *)pkt; _g->words.w0 = _SHIFTL(0xF0, 24, 8); _g->words.w1 = _SHIFTL((tile), 24, 3) | _SHIFTL((count), 14, 10); }
#define gDPLoadTLUT(pkt, tmem, n, dram) { gDPSetTextureImage(pkt, 0, 2, 1, dram); gDPTileSync(pkt); gDPSetTile(pkt, 0, 0, 0, tmem, 7, 0, 0, 0, 0, 0, 0, 0); gDPLoadSync(pkt); gDPLoadTLUTCmd(pkt, 7, n); gDPPipeSync(pkt); }
#define TXL2WORDS(txls, b) MAX(1, ((txls) * (b) / 8))
#define CALC_DXT(w, b) ((2048 + TXL2WORDS(w, b) - 1) / TXL2WORDS(w, b))
#define TXL2WORDS_4b(txls) MAX(1, ((txls) / 16))
#define CALC_DXT_4b(w) ((2048 + TXL2WORDS_4b(w) - 1) / TXL2WORDS_4b(w))
#define gDPLoadTextureBlock(pkt, timg, fmt, siz, incr, shft, bytes, lbytes, width, height, pal, cms, cmt, masks, maskt, shifts, shiftt) { \
 gDPSetTextureImage(pkt, fmt, 2, 1, timg); \
 gDPSetTile(pkt, fmt, 2, 0, 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); \
 gDPLoadSync(pkt); \
 gDPLoadBlock(pkt, 7, 0, 0, (((width) * (height) + incr) >> shft) - 1, CALC_DXT(width, bytes)); \
 gDPPipeSync(pkt); \
 gDPSetTile(pkt, fmt, siz, (((width) * lbytes) + 7) >> 3, 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); \
 gDPSetTileSize(pkt, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2) }
#define gDPLoadTextureBlock_4b(pkt, timg, fmt, width, height, pal, cms, cmt, masks, maskt, shifts, shiftt) { \
 gDPSetTextureImage(pkt, fmt, 2, 1, timg); \
 gDPSetTile(pkt, fmt, 2, 0, 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); \
 gDPLoadSync(pkt); \
 gDPLoadBlock(pkt, 7, 0, 0, (((width) * (height) + 3) >> 2) - 1, CALC_DXT_4b(width)); \
 gDPPipeSync(pkt); \
 gDPSetTile(pkt, fmt, 0, (((width) >> 1) + 7) >> 3, 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); \
 gDPSetTileSize(pkt, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2) }
#define gDPLoadTextureBlockS(pkt, timg, fmt, siz, incr, shft, bytes, lbytes, width, height, pal, cms, cmt, masks, maskt, shifts, shiftt) { \
 gDPSetTextureImage(pkt, fmt, 2, 1, timg); \
 gDPSetTile(pkt, fmt, 2, 0, 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); \
 gDPLoadSync(pkt); \
 gDPLoadBlock(pkt, 7, 0, 0, (((width) * (height) + incr) >> shft) - 1, 0); \
 gDPPipeSync(pkt); \
 gDPSetTile(pkt, fmt, siz, (((width) * lbytes) + 7) >> 3, 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); \
 gDPSetTileSize(pkt, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2) }
#define gDPLoadTextureBlock_4bS(pkt, timg, fmt, width, height, pal, cms, cmt, masks, maskt, shifts, shiftt) { \
 gDPSetTextureImage(pkt, fmt, 2, 1, timg); \
 gDPSetTile(pkt, fmt, 2, 0, 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); \
 gDPLoadSync(pkt); \
 gDPLoadBlock(pkt, 7, 0, 0, (((width) * (height) + 3) >> 2) - 1, 0); \
 gDPPipeSync(pkt); \
 gDPSetTile(pkt, fmt, 0, (((width) >> 1) + 7) >> 3, 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); \
 gDPSetTileSize(pkt, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2) }
#define gImmp1(pkt, c, p0) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL((c), 24, 8); _g->words.w1 = (unsigned int)(p0); }
#define gSPTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xE4, 24, 8) | _SHIFTL(xh, 12, 12) | _SHIFTL(yh, 0, 12)); _g->words.w1 = (_SHIFTL(tile, 24, 3) | _SHIFTL(xl, 12, 12) | _SHIFTL(yl, 0, 12)); gImmp1(pkt, 0xE1, (_SHIFTL(s, 16, 16) | _SHIFTL(t, 0, 16))); gImmp1(pkt, 0xF1, (_SHIFTL(dsdx, 16, 16) | _SHIFTL(dtdy, 0, 16))); }
typedef struct { u8 pad0[4]; s16 w; s16 h; s16 width; u8 padA[14]; u8 *texels; } Texture;
extern Texture *sGlyphImage;
extern s32 sGlyphIsLarge;
extern s32 sGlyphLoadState;
extern s32 sGlyphBitSize;
extern Gfx *gfxDlCursor;
#define C(a) (*(const f32 *)(a))

void func_80134448(s32 x0, s32 y0, s32 x1, s32 y1, f32 s0, f32 t0, f32 s1, f32 t1) {
    s32 scale, dsdx, pitch, sstart, tstart;
    s32 loaded = 0;
    s32 cs, off, next, iv, ix, iy, u0, u1, w, h, dtdy, width, bpp, rows, row, ya, yb, t, texH;
    f32 span;
    u8 *data;

    if (sGlyphImage->w == 0 || sGlyphImage->h == 0 || x0 == x1 || y0 == y1) return;
    w = sGlyphImage->w;
    h = sGlyphImage->h;
    span = (t1 - t0) * h;
    iy = y1 - y0 + 1; dtdy = (s32)(span * 1024.0f) / iy;
    sGlyphLoadState = 0; width = sGlyphImage->width; bpp = sGlyphBitSize; ix = x1 - x0 + 1; iv = span; dsdx = (s32)((s1 - s0) * w * 1024.0f) / ix;
    if (iv == 0) scale = 0x400;
    else scale = (iy << 10) / span;
    tstart = t0 * h * 1024.0f;
    x0 <<= 10;
    y0 <<= 10;
    x1 <<= 10;
    y1 <<= 10;
    switch (bpp) {
    case 4:
        rows = (0x1000 / sGlyphImage->width) & ~1;
        pitch = sGlyphImage->width / 2;
        break;
    case 8:
        rows = (0x800 / sGlyphImage->width) & ~1;
        pitch = sGlyphImage->width;
        break;
    case 16:
        rows = (0x800 / sGlyphImage->width) & ~1;
        pitch = sGlyphImage->width * 2;
        break;
    case 24:
        rows = (0x400 / sGlyphImage->width) & ~1;
        pitch = sGlyphImage->width * 4;
        break;
    default:
        pitch = 0;
        rows = 0;
        break;
    }
    if (sGlyphImage->h < rows) rows = sGlyphImage->h;
    sstart = s0 * w * 1024.0f;
    texH = sGlyphImage->h;
    for (row = 0; row <= texH; ) {
        t = 0; off = row * pitch; u0 = scale * ((row << 10) - tstart);  u1 = scale * (((row + rows) << 10) - tstart); row += rows; data = sGlyphImage->texels + off; ya = y0 + (u0 >> 10); yb = y0 + (u1 >> 10) - 0x400;
        if (yb < ya) {
            t = ya;
            ya = yb;
            yb = t;
            t = (rows - 1) << 10;
        }
        if (y1 < ya || yb < y0) continue;
        if (ya < y0) {
            t += ((y0 - ya) * dtdy) >> 10;
            ya = y0;
        }
        if (yb > y1) yb = y1;
        if (row >= texH && y0 < y1) {
            f32 n = texH - (row - rows);
            f32 lines = (yb >> 10) - (ya >> 10) + 1;
            f32 d = lines;
            dtdy = n * 1024.0f / d + 0.5f; if (dtdy * lines * (1.0f / 1024.0f) > n) { do { d += 1.0f; dtdy = n * 1024.0f / d + 0.5f; } while (dtdy * lines * (1.0f / 1024.0f) > n); }
        }
        if (sGlyphIsLarge == 0) {
            switch (bpp) {
            case 4:
                gDPLoadTextureBlock_4b(gfxDlCursor++, data, 2, width, rows, 0, 2, 2, 0, 0, 0, 0);
                break;
            case 8:
                gDPLoadTextureBlock(gfxDlCursor++, data, 2, 1, 1, 1, 1, 1, width, rows, 0, 2, 2, 0, 0, 0, 0);
                break;
            case 16:
                gDPLoadTextureBlock(gfxDlCursor++, data, 0, 2, 0, 0, 2, 2, width, rows, 0, 2, 2, 0, 0, 0, 0);
                break;
            }
        } else {
            switch (bpp) {
            case 4:
                gDPLoadTextureBlock_4bS(gfxDlCursor++, data, 2, width, rows, 0, 2, 2, 0, 0, 0, 0);
                break;
            case 8:
                if (loaded == 0) {
                    loaded = 1;
                    gDPSetTile(gfxDlCursor++, 2, 2, 0, 0, 7, 0, 2, 0, 0, 2, 0, 0);
                    gDPSetTile(gfxDlCursor++, 2, 1, (width + 7) >> 3, 0, 0, 0, 2, 0, 0, 2, 0, 0);
                    gDPSetTileSize(gfxDlCursor++, 0, 0, 0, (width - 1) << 2, (rows - 1) << 2);
                    gDPPipeSync(gfxDlCursor++);
                }
                gDPLoadSync(gfxDlCursor++);
                gDPSetTextureImage(gfxDlCursor++, 2, 2, 1, data);
                gDPLoadBlock(gfxDlCursor++, 7, 0, 0, ((width * rows + 1) >> 1) - 1, 0);
                break;
            case 16:
                gDPLoadTextureBlockS(gfxDlCursor++, data, 0, 2, 0, 0, 2, 2, width, rows, 0, 2, 2, 0, 0, 0, 0);
                break;
            }
        }
        gSPTextureRectangle(gfxDlCursor++, x0 >> 8, ya >> 8, (x1 >> 8) + 4, (yb >> 8) + 4, 0, sstart >> 5, t >> 5, dsdx, dtdy);
    }
}
