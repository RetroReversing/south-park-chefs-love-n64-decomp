#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8013185C in NFL QBC 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80131C7C in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

void setCombineMode(s32);
void setRenderMode(s32);
extern s32 curCombineState;
extern s32 curRenderMode;
extern s32 curTextureState;
extern s32 D_800C4FF8;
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
#ifndef gSPSetOtherMode
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
#endif
#ifndef gSPTexture
#define gSPTexture(pkt, s, t, level, tile, on) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xD7, 24, 8) | _SHIFTL(0, 16, 8) | _SHIFTL((level), 11, 3) | _SHIFTL((tile), 8, 3) | _SHIFTL((on), 1, 7)); _g->words.w1 = (_SHIFTL((s), 16, 16) | _SHIFTL((t), 0, 16)); }
#endif
extern Gfx *gfxDlCursor;
extern s32 altRenderFlag;

/* Resets the RDP texture, combine and other-mode state, emitting only the commands whose state changed. */ void resetRenderState(void) {
    s32 modeLo;
    s32 modeHi;

    D_800C4FF8 = 0;
    pipeSyncEmitted = 0;
    setRenderMode(0xC);
    setCombineMode(6);
    if (curTextureState != 0xF) {
        curTextureState = 0xF;
        if (pipeSyncEmitted == 0) {
            pipeSyncEmitted = 1;
            gDPPipeSync(gfxDlCursor++);
        }
        gSPTexture(gfxDlCursor++, 0x8000, 0x8000, 0, 0, 0);
    }
    if (curRenderMode != 8) {
        curRenderMode = 8;
        if (pipeSyncEmitted == 0) {
            pipeSyncEmitted = 1;
            gDPPipeSync(gfxDlCursor++);
        }
        gSPSetOtherMode(gfxDlCursor++, 0xe3, 19, 1, 0);
    }
    {
        s32 altFlag = altRenderFlag;
        s32 combineValue = 0x16;
        if (curCombineState != combineValue) {
            curCombineState = combineValue;
            if (pipeSyncEmitted == 0) {
                pipeSyncEmitted = 1;
                gDPPipeSync(gfxDlCursor++);
            }
            if (altFlag != 0) {
                modeHi = 0x442230;
                modeLo = 0x112230;
            } else {
                modeHi = 0x0C084000;
                modeLo = 0x03024000;
            }
            gSPSetOtherMode(gfxDlCursor++, 0xe2, 3, 29, modeHi | modeLo);
        }
    }
}

