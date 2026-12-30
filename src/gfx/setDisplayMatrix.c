#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void mtxIdentity(void *);
s32 audioAccountBytes(s32);
void guMtxF2L(void *, s32);
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
extern Gfx *gfxDlCursor;

/* Sets the display matrix: converts matrix (the identity if NULL) to fixed point in a 0x40-byte buffer and adds a G_MTX command that loads it. */
void setDisplayMatrix(void *matrix) {
    char identity[0x40];
    void *src;
    s32 bufOffset;
    src = matrix;
    if (src == NULL) {
        mtxIdentity(identity);
        src = identity;
    }
    bufOffset = audioAccountBytes(0x40);
    guMtxF2L(src, bufOffset);
    gRawWords(gfxDlCursor++, 0xDA380003, bufOffset);
}

