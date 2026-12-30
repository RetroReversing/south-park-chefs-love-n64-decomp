#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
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
#define gDPLoadTextureBlock_ns(pkt, timg, fmt, siz, incr, shft, bytes, lbytes, width, height, pal, cms, cmt, masks, maskt, shifts, shiftt) { \
 gDPSetTextureImage(pkt, fmt, 2, 1, timg); \
 gDPSetTile(pkt, fmt, 2, 0, 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); \
 gDPLoadSync(pkt); \
 gDPLoadBlock(pkt, 7, 0, 0, (((width) * (height) + incr) >> shft) - 1, CALC_DXT(width, bytes)); \
 gDPSetTile(pkt, fmt, siz, (((width) * lbytes) + 7) >> 3, 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); \
 gDPSetTileSize(pkt, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2) }
typedef struct { u8 type; u8 pad1[7]; s16 width; s16 height; u8 padC[8]; void *palette; void *texels; } Image;
extern s32 D_800C5E90;
extern s32 D_800C5E94;
extern s32 wrapModeFlags[];
#define CMS wrapModeFlags[D_800C5E90]
#define CMT wrapModeFlags[D_800C5E94]

/* Appends the RDP commands that load an image's texels (and palette for the indexed formats) into the display list, choosing the load path by image type. */ void emitTextureLoadCommands(Image *img, Gfx **dl) {
    s32 masks, maskt, n; Image *im = img;

    masks = 3;
    for (n = 8; n < im->width; n <<= 1) masks++;
    maskt = 3;
    for (n = 8; n < im->height; n <<= 1) maskt++;
    if (img->type == 0x14 || img->type == 0x16) {
        gDPSetTextureLUT((*dl)++, 0x8000);
        gDPLoadTLUT((*dl)++, 256, 15, im->palette);
        gDPLoadTextureBlock_4b((*dl)++, im->texels, 2, im->width, im->height, 0, CMS, CMT, masks, maskt, 0, 0);
    } else if (img->type == 0x1E || img->type == 0x20) {
        gDPSetTextureLUT((*dl)++, 0x8000);
        gDPLoadTLUT((*dl)++, 256, 255, im->palette);
        gDPLoadTextureBlock_ns((*dl)++, im->texels, 2, 1, 1, 1, 1, 1, im->width, im->height, 0, CMS, CMT, masks, maskt, 0, 0);
    } else if (img->type == 0x22) {
        gDPSetTextureLUT((*dl)++, 0);
        gDPLoadTextureBlock_4b((*dl)++, im->texels, 4, im->width, im->height, 0, CMS, CMT, masks, maskt, 0, 0);
    } else if (img->type == 0x23) {
        gDPSetTextureLUT((*dl)++, 0);
        gDPLoadTextureBlock((*dl)++, im->texels, 4, 1, 1, 1, 1, 1, im->width, im->height, 0, CMS, CMT, masks, maskt, 0, 0);
    } else if (img->type == 5 || img->type == 7) {
        gDPSetTextureLUT((*dl)++, 0);
        gDPLoadTextureBlock((*dl)++, im->texels, 0, 2, 0, 0, 2, 2, im->width, im->height, 0, CMS, CMT, masks, maskt, 0, 0);
    }
}

