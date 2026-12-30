#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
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

extern s32 curTextureState;
extern s32 pipeSyncEmitted;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gSPTexture
#define gSPTexture(pkt, s, t, level, tile, on) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xD7, 24, 8) | _SHIFTL(0, 16, 8) | _SHIFTL((level), 11, 3) | _SHIFTL((tile), 8, 3) | _SHIFTL((on), 1, 7)); _g->words.w1 = (_SHIFTL((s), 16, 16) | _SHIFTL((t), 0, 16)); }
#endif
extern Gfx *gfxDlCursor;
extern s32 D_800D60D8;

/* Sets the texture state (0xE = on, 0xF = off). The request is forced off while D_800D60D8 is clear; when the state changes, emits a pipe sync once per display list and the matching gSPTexture command. */
void setTextureState(s32 newState) {
    s32 state;

    state = newState;
    if (D_800D60D8 == 0) {
        state = 0xF;
    }
    if (state != curTextureState) {
        curTextureState = state;
        if (pipeSyncEmitted == 0) {
            pipeSyncEmitted = 1;
            gDPPipeSync(gfxDlCursor++);
        }
        if (state == 0xE) {
            gSPTexture(gfxDlCursor++, 0x8000, 0x8000, 0, 0, 1);
            return;
        }
        if (state == 0xF) {
            gSPTexture(gfxDlCursor++, 0x8000, 0x8000, 0, 0, 0);
        }
    }
}

