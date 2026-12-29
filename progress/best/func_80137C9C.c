/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp32, tried by autopilot */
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

typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPFillRectangle
#define gDPFillRectangle(pkt, ulx, uly, lrx, lry) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xF6, 24, 8) | _SHIFTL((lrx), 14, 10) | _SHIFTL((lry), 2, 10)); _g->words.w1 = (_SHIFTL((ulx), 14, 10) | _SHIFTL((uly), 2, 10)); }
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gSetImage
#define gSetImage(pkt, cmd, fmt, siz, width, i) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL((width) - 1, 0, 12); _g->words.w1 = (unsigned int)(i); }
#endif
#ifndef gDPSetColorImage
#define gDPSetColorImage(pkt, f, s, w, i) gSetImage(pkt, 0xFF, f, s, w, i)
#endif
#ifndef gDPSetColor
#define gDPSetColor(pkt, c, d) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(c, 24, 8); _g->words.w1 = (unsigned int)(d); }
#endif
#ifndef gDPSetFillColor
#define gDPSetFillColor(pkt, d) gDPSetColor(pkt, 0xF7, d)
#endif
#ifndef gSPSetOtherMode
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
#endif
extern Gfx *gfxDlCursor;
extern M2C_UNK screenGrid;

void func_80137C9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4) {
    void *_cur1;
    s32 temp_ft0;
    s32 var_s0;
    s32 var_s1;
    s32 var_t8;
    s32 var_t9;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a1;
    void *temp_a3;
    void *temp_t2;
    void *temp_t3;
    void *temp_t5;
    void *temp_v1;

    var_s0 = arg0;
    var_s1 = arg1;
    var_t8 = arg2;
    var_t9 = arg3;
    if ((var_s0 < M2C_FIELD(&screenGrid, s32 *, 0)) && (var_t8 >= 0) && (var_s1 < M2C_FIELD(&screenGrid, s32 *, 4)) && (var_t9 >= 0)) {
        if (var_s0 < 0) {
            var_s0 = 0;
        }
        if (var_s1 < 0) {
            var_s1 = 0;
        }
        if (var_t8 >= M2C_FIELD(&screenGrid, s32 *, 0)) {
            var_t8 = M2C_FIELD(&screenGrid, s32 *, 0) - 1;
        }
        if (var_t9 >= M2C_FIELD(&screenGrid, s32 *, 4)) {
            var_t9 = M2C_FIELD(&screenGrid, s32 *, 4) - 1;
        }
        temp_ft0 = (s32) (arg4 * *(f32 *)0x13B9C4);
        gDPPipeSync(gfxDlCursor++);
        gSPSetOtherMode(gfxDlCursor++, 0xe2, 3, 29, 0);

        gSPSetOtherMode(gfxDlCursor++, 0xe3, 20, 2, 0x300000);
        gDPSetFillColor(gfxDlCursor++, ((s16) temp_ft0 << 0x12) | ((s16) temp_ft0 * 4));
        gDPFillRectangle(gfxDlCursor++, var_s0, var_s1, var_t8, var_t9);
        gDPPipeSync(gfxDlCursor++);
        gDPSetColorImage(gfxDlCursor++, 0, 2, (M2C_FIELD(&screenGrid, s32 *, 0) - 1) + 1, M2C_FIELD((&screenGrid + (M2C_FIELD(&screenGrid, s32 *, 0x1C) * 0x78)), s32 *, 0x90));
        gSPSetOtherMode(gfxDlCursor++, 0xe3, 20, 2, 0);
    }
}
