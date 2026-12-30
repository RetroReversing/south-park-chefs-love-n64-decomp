#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* Partial candidate from function #747324310554 in project #174; rechecked locally. */
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
extern Gfx *gfxDlCursor;

/* Emits G_SETPRIMCOLOR and G_SETENVCOLOR display list commands; each colour word is rotated left by 8 bits before it is stored. */ void gfxSetPrimEnvColor(u32 primColor, u32 envColor) {
gRawWords(gfxDlCursor++, 0xFA000000, ((primColor & 0xFF0000) << 8) | ((primColor & 0xFF00) << 8) | ((primColor & 0xFF) << 8) | (primColor >> 24));
gRawWords(gfxDlCursor++, 0xFB000000, ((envColor & 0xFF0000) << 8) | ((envColor & 0xFF00) << 8) | ((envColor & 0xFF) << 8) | (envColor >> 24));
}

