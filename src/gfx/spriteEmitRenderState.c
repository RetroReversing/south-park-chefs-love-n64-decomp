#include "common.h"

#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
#define gDPSetCycleType(pkt, type) gSPSetOtherMode(pkt, 0xE3, 20, 2, type)
#define gDPSetTexturePersp(pkt, type) gSPSetOtherMode(pkt, 0xE3, 19, 1, type)
#define gDPSetTextureFilter(pkt, type) gSPSetOtherMode(pkt, 0xE3, 12, 2, type)
#define gDPSetRenderMode(pkt, c0, c1) gSPSetOtherMode(pkt, 0xE2, 3, 29, (c0) | (c1))
#define gSPTexture(pkt, s, t, level, tile, on) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xD7, 24, 8) | _SHIFTL(0, 16, 8) | _SHIFTL((level), 11, 3) | _SHIFTL((tile), 8, 3) | _SHIFTL((on), 1, 7)); _g->words.w1 = (_SHIFTL((s), 16, 16) | _SHIFTL((t), 0, 16)); }
#define gMoveWd(pkt, index, offset, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xDB, 24, 8) | _SHIFTL(index, 16, 8) | _SHIFTL((offset), 0, 16)); _g->words.w1 = (unsigned int)(data); }
#define gSPSegment(pkt, segment, base) gMoveWd(pkt, 6, (segment) * 4, (unsigned int)(base) & 0x00FFFFFF)
#define gSPGeometryMode(pkt, c, s) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xD9, 24, 8) | _SHIFTL(~(u32)(c), 0, 24)); _g->words.w1 = (u32)(s); }
#define DPRGBColor(pkt, cmd, r, g, b, a) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8)); }
#define gDPSetEnvColor(pkt, r, g, b, a) DPRGBColor(pkt, 0xFB, r, g, b, a)
#define gDPSetCombine(pkt, muxs0, muxs1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFC, 24, 8) | _SHIFTL(muxs0, 0, 24); _g->words.w1 = (unsigned int)(muxs1); }
#define KSTEP 1.0f
#define KLO -1e8f
#define KHI 1e8f

typedef struct { u8 type; u8 pad[0x1F]; } SpriteTex;
typedef struct { s32 pad0[8]; s32 alpha; s32 pad24[4]; } PixelFormat;
typedef struct { s16 x; s16 y; s16 z; s16 texture; u16 flags; s16 padA[3]; s16 wrapS; s16 wrapT; } SpriteFrame;
typedef struct { char pad0[0x10]; u16 flags; s16 pad12; u32 color; s16 firstFrame; s16 frameCount; s32 palette; char pad20[0x1C]; } SpritePart;
typedef struct { s32 w[4]; } SpritePalette;
typedef struct {
    char pad0[0x10];
    u16 flags;
    char pad12[6];
    SpriteTex *textures;
    SpriteTex **textureList;
    s32 segments[4];
    SpritePart *parts;
    SpriteFrame *frames;
    char pad38[0x10];
    SpritePalette *palettes;
} SpriteGroup;
typedef struct { f32 cur; f32 min; f32 max; } SpriteStat;

extern s32 emitOptionalRenderState(s32);
extern void setTextureTile(void *, Gfx **);
extern void pixelFormatCopy(s32, s32 *);
extern void setRenderStatePair(s32, s32);
extern s32 D_800D6180[];
extern SpritePalette *D_800D6194;
extern u32 D_800D6198;
extern s32 D_800D619C;
extern s32 D_800D61A0;
extern s32 D_800D61A4;
extern s32 D_800D61AC;
extern s32 D_800D61BC;
extern s32 D_800D61C4;
extern SpriteTex *D_800D61C8;
extern s32 gSpriteDirtyFlag;
extern SpriteStat D_800C5028;
extern Gfx *gfxDlCursor;

#define SYNC() if (synced == 0) { synced = 1; gDPPipeSync(gfxDlCursor++); }

/* Emits the RDP display-list commands that set the texture, wrap, palette, geometry, blend, combine and filter state for one sprite part, skipping any state that is already current. */ void spriteEmitRenderState(SpriteGroup *group, s32 partIndex, s32 frameIndex) {
    PixelFormat format;
    s32 synced = 0;
    s32 texAlpha = 0;
    SpritePart *part = &group->parts[partIndex];
    s32 colorAlpha = (part->color & 0xFF000000) != 0xFF000000;
    s32 tinted = (part->color & 0xFFFFFF) != 0xFFFFFF;
    SpriteFrame *frame = &group->frames[part->firstFrame + frameIndex];
    s32 zbuffer = (group->flags & 1) != 0;
    s32 blended = (part->flags & 2) == 0;
    s32 textured = (part->flags & 4) == 0;
    s32 smooth = (frame->flags & 2) != 0;
    s32 translucent = (frame->flags & 1) != 0;
    SpriteTex *tex = NULL;
    SpritePalette *palette;
    s32 wrapS;
    s32 wrapT;
    s32 mode;
    s32 modeHi;
    s32 modeLo;
    s32 filter;
    s32 combine;
    s32 i;

    if (frame->texture != -1 && textured) {
        if (group->textures != NULL) {
            tex = &group->textures[frame->texture];
        } else if (group->textureList != NULL) {
            tex = group->textureList[frame->texture];
        }
    }
    if (tex != NULL) {
        pixelFormatCopy(tex->type, (s32 *)&format);
        texAlpha = format.alpha != 0;
    }
    if (tex != D_800D61C8 || gSpriteDirtyFlag != 0) {
        D_800D61C8 = tex;
        D_800C5028.cur += KSTEP;
        if (D_800C5028.cur < KLO) D_800C5028.cur = KLO;
        if (D_800C5028.cur > KHI) D_800C5028.cur = KHI;
        if (D_800C5028.cur < D_800C5028.min) D_800C5028.min = D_800C5028.cur;
        if (D_800C5028.cur > D_800C5028.max) D_800C5028.max = D_800C5028.cur;
        if (frame->wrapS == 1) {
            D_800D619C = 2;
        } else if (frame->wrapS == 0) {
            D_800D619C = 1;
        } else {
            D_800D619C = 0;
        }
        if (frame->wrapT == 1) {
            D_800D61A0 = 2;
        } else if (frame->wrapT == 0) {
            D_800D61A0 = 1;
        } else {
            D_800D61A0 = 0;
        }
        setRenderStatePair(D_800D619C, D_800D61A0);
        emitOptionalRenderState((s32)tex);
        synced = 1;
    }
    wrapS = frame->wrapS == 1 ? 2 : frame->wrapS == 0 ? 1 : 0;
    wrapT = frame->wrapT == 1 ? 2 : frame->wrapT == 0 ? 1 : 0;
    if (wrapS != D_800D619C || wrapT != D_800D61A0 || gSpriteDirtyFlag != 0) {
        D_800D619C = wrapS;
        D_800D61A0 = wrapT;
        setRenderStatePair(wrapS, wrapT);
        if (D_800D61C8 != NULL) {
            setTextureTile(D_800D61C8, &gfxDlCursor);
        }
        if (gSpriteDirtyFlag != 0) {
            SYNC()
            gDPSetCycleType(gfxDlCursor++, 0);
            gDPSetTexturePersp(gfxDlCursor++, 0x80000);
            gSPTexture(gfxDlCursor++, 0x8000, 0x8000, 0, 0, 1);
            gDPSetTextureFilter(gfxDlCursor++, 0x2000);
        }
    }
    for (i = 0; i < 4; i++) {
        if (group->segments[i] != D_800D6180[i] || gSpriteDirtyFlag != 0) {
            D_800D6180[i] = group->segments[i];
            gSPSegment(gfxDlCursor++, i + 1, D_800D6180[i]);
        }
    }
    palette = &group->palettes[part->palette];
    if (palette != D_800D6194 || gSpriteDirtyFlag != 0) {
        D_800D6194 = palette;
        gSPSegment(gfxDlCursor++, 5, palette);
    }
    mode = 0x200004;
    if (smooth) {
        mode = 0x220004;
    }
    if (zbuffer) {
        mode |= 1;
    }
    if (D_800D61C4 != mode || gSpriteDirtyFlag != 0) {
        D_800D61C4 = mode;
        gSPGeometryMode(gfxDlCursor++, 0x2F0605, 0);
        gSPGeometryMode(gfxDlCursor++, 0, mode);
    }
    if (blended && (translucent || texAlpha || colorAlpha)) {
        if (translucent || colorAlpha) {
            if (zbuffer) {
                modeHi = 0x404A50;
                modeLo = 0x104A50;
            } else {
                modeHi = 0x404240;
                modeLo = 0x104240;
            }
        } else {
            if (zbuffer) {
                modeHi = 0x443078;
                modeLo = 0x113078;
            } else {
                modeHi = 0x443048;
                modeLo = 0x113048;
            }
        }
    } else {
        if (zbuffer) {
            modeHi = 0x442230;
            modeLo = 0x112230;
        } else {
            modeHi = 0x0C084000;
            modeLo = 0x03024000;
        }
    }
    if (D_800D61AC != modeHi || gSpriteDirtyFlag != 0) {
        SYNC()
        D_800D61AC = modeHi;
        gDPSetRenderMode(gfxDlCursor++, modeHi, modeLo);
    }
    if (D_800D6198 != part->color || gSpriteDirtyFlag != 0) {
        D_800D6198 = part->color;
        SYNC()
        gDPSetEnvColor(gfxDlCursor++, D_800D6198 >> 16, (D_800D6198 & 0xFF00) >> 8, D_800D6198 & 0xFF, D_800D6198 >> 24);
    }
    combine = 0;
    if (textured && D_800D61C8 != NULL) {
        combine = 0x1000;
    }
    if (tinted) {
        combine |= 1;
    }
    if (blended) {
        if (texAlpha || translucent) {
            combine |= 0x100;
        }
        if (colorAlpha) {
            combine |= 0x10;
        }
    }
    if (D_800D61BC != combine || gSpriteDirtyFlag != 0) {
        D_800D61BC = combine;
        SYNC()
        switch (combine) {
        case 0x1100: gDPSetCombine(gfxDlCursor++, 0x121824, 0xFF33FFFF); break;
        case 0x1101: gDPSetCombine(gfxDlCursor++, 0x129825, 0xFF33FFFF); break;
        case 0x1110: gDPSetCombine(gfxDlCursor++, 0x121A24, 0xFF37FFFF); break;
        case 0x1111: gDPSetCombine(gfxDlCursor++, 0x129A25, 0xFF37FFFF); break;
        case 0x1000: gDPSetCombine(gfxDlCursor++, 0x126C24, 0xFFDBFFFF); break;
        case 0x1001: gDPSetCombine(gfxDlCursor++, 0x12EC25, 0xFFDBFFFF); break;
        case 0x1010: gDPSetCombine(gfxDlCursor++, 0x126A24, 0xFFD7FFFF); break;
        case 0x1011: gDPSetCombine(gfxDlCursor++, 0x12EA25, 0xFFD7FFFF); break;
        case 0x100: gDPSetCombine(gfxDlCursor++, 0x6268C4, 0xFFD3FFFF); break;
        case 0x101: gDPSetCombine(gfxDlCursor++, 0x62E8C5, 0xFFD3FFFF); break;
        case 0x110: gDPSetCombine(gfxDlCursor++, 0x624AC4, 0xFF97FFFF); break;
        case 0x111: gDPSetCombine(gfxDlCursor++, 0x62CAC5, 0xFF97FFFF); break;
        case 0: gDPSetCombine(gfxDlCursor++, 0x62ECC5, 0xFFDBFFFF); break;
        case 1: gDPSetCombine(gfxDlCursor++, 0x626CC4, 0xFFDBFFFF); break;
        case 0x10: gDPSetCombine(gfxDlCursor++, 0x626AC4, 0xFFD7FFFF); break;
        case 0x11: gDPSetCombine(gfxDlCursor++, 0x62EAC5, 0xFFD7FFFF); break;
        }
    }
    filter = (group->flags & 4) != 0;
    if (D_800D61A4 != filter || gSpriteDirtyFlag != 0) {
        D_800D61A4 = filter;
        SYNC()
        if (filter) {
            gDPSetTextureFilter(gfxDlCursor++, 0x2000);
        } else {
            gDPSetTextureFilter(gfxDlCursor++, 0);
        }
    }
    gSpriteDirtyFlag = 0;
}
