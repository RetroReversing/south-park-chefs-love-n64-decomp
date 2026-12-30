#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_8012C698 in NFL Quarterback Club (100% similar) by autopilot */
/* fitted from the matched look-alike func_80134DCC in Jeremy McGrath Super (90% similar) by autopilot; 100 with the settings that one is built with: sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64 */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern void *sGlyphImage;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gImmp1
#define gImmp1(pkt, c, p0) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL((c), 24, 8); _g->words.w1 = (unsigned int)(p0); }
#endif
#ifndef gSPTextureRectangle
#define gSPTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xE4, 24, 8) | _SHIFTL(xh, 12, 12) | _SHIFTL(yh, 0, 12)); _g->words.w1 = (_SHIFTL(tile, 24, 3) | _SHIFTL(xl, 12, 12) | _SHIFTL(yl, 0, 12)); gImmp1(pkt, 0xE1, (_SHIFTL(s, 16, 16) | _SHIFTL(t, 0, 16))); gImmp1(pkt, 0xF1, (_SHIFTL(dsdx, 16, 16) | _SHIFTL(dtdy, 0, 16))); }
#endif
extern Gfx *gfxDlCursor;

typedef struct {
    char pad0[0x4];
    s16 m4;
    s16 m6;
} Rec_func_80134DCC_D_80044FCC;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80134DCC_temp_t1;
typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_80134DCC_D_80045058;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80134DCC_temp_a1_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80134DCC_temp_a0_2;

/* Emits a textured rectangle display command for the rectangle x0,y0 to x1,y1, mapping normalized UVs onto the current texture's size. */ void drawTextureRect(s32 x0, s32 y0, s32 x1, s32 y1, f32 s0Norm, f32 t0Norm, f32 s1Norm, f32 t1Norm) {
    void *_cur1;
    void *_cur2;
  s32 x0Scratch;
  s32 x0Copy;
    f32 fTexWidth;
    f32 fTexHeight;
    s16 texWidth;
    s16 texHeight;
    void *unusedPtr;
    u8 *unusedBytes;
    void *unusedT1;
  x0Scratch = x0;
  x0Copy = x0Scratch;
  x0Scratch = 0;

    _cur1 = sGlyphImage;
    texWidth = (((Rec_func_80134DCC_D_80044FCC *) _cur1)->m4);
    if (texWidth != 0) {
        _cur2 = sGlyphImage;
        texHeight = (((Rec_func_80134DCC_D_80044FCC *) _cur2)->m6);
        if (texHeight != 0) {
            fTexWidth = (f32) (texWidth << 0xA);
            fTexHeight = (f32) (texHeight << 0xA);
            {
                s32 s0 = (s32)(s0Norm * fTexWidth);
                s32 t0 = (s32)(t0Norm * fTexHeight);
                gSPTextureRectangle(gfxDlCursor++, x0Copy * 4, y0 * 4, (x1 + 1) * 4, (y1 + 1) * 4, 0, s0 >> 5, t0 >> 5, (s32) ((s1Norm - s0Norm) * fTexWidth) / (s32) ((x1 - x0Copy) + 1), (s32) ((t1Norm - t0Norm) * fTexHeight) / (s32) ((y1 - y0) + 1));
            }
        }
    }
}

