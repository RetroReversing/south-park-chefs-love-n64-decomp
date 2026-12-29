#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
extern u32 lastRdpColor;
extern Gfx *gfxDlCursor;

/* Adds the env color and prim color commands for a packed 0xAARRGGBB color to the display list. Does nothing if the color is unchanged from the last call. */
void func_801314C0(u32 argb) {
    if (argb != lastRdpColor) {
        lastRdpColor = argb;
        gRawWords(gfxDlCursor++, 0xFB000000, ((argb >> 16) << 24) | ((argb & 0xFF00) << 8) | ((argb & 0xFF) << 8));
        gRawWords(gfxDlCursor++, 0xFA000000, (((argb >> 16) << 24) | ((argb & 0xFF00) << 8) | ((argb & 0xFF) << 8)) | (argb >> 24));
    }
}

