#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct {
    s32 offset;
    s32 flags;
    s16 bits;
    s16 width;
    s16 height;
    s16 colors;
    s32 m10;
    s32 dataOffset;
    s32 paletteOffset;
} Rec28;

typedef struct {
    s32 file;
    char path[0x244];
    s32 base;
    char pad24C[0x14];
    Rec28 *table;
} Glob;

extern Glob gOverlayState;
extern s32 gDefaultPool;
extern s32 sReadBinaryMode;
extern s32 openStream(char *path, void *mode);
extern void closeStream(s32 file);
extern void seekStream(s32 file, s32 offset, s32 whence);
extern s32 readStreamItems(void *dst, s32 size, s32 count, s32 file);
extern void *allocFromPool(s32 size, void *pool, s32 flags);
extern void initTextureSlot(void *desc, s32 offset);
extern void initImageDesc(void *desc, s32 format, s32 width, s32 height, s32 pitch, s32 rows, s32 hasPalette, s32 size, void *data, s32 isSplit, s32 paletteSize, void *palette, s32 colors);

/* Fills an image descriptor for overlay image `index`. Pixels and palette are read from the overlay stream unless the image is already in a texture slot. */
void loadOverlayImage(s32 index, void *imageDesc) {
    Rec28 *info;
    u16 *palette;
    void *pixels;
    s32 rowBytes;
    s32 pixelBytes;
    s32 paletteBytes;
    s32 hasTransparent;
    s32 gfxFormat;
    s32 fromStream;
    s32 i;

    if (gOverlayState.table[index].flags & 1) {
        initTextureSlot(imageDesc, gOverlayState.table[index].offset);
        return;
    }
    palette = 0;
    rowBytes = 0;
    gOverlayState.file = openStream(gOverlayState.path, &sReadBinaryMode);
    fromStream = 1;
    info = &gOverlayState.table[index];
    paletteBytes = info->colors << fromStream;
    hasTransparent = 0;
    if (info->bits == 8) {
        rowBytes = (info->width + 7) & -8;
    } else if (info->bits == 4) {
        rowBytes = (info->width + 15) & -16;
    } else if (info->bits == 16) {
        rowBytes = (info->width + 3) & -4;
    }
    pixelBytes = rowBytes * info->height * info->bits / 8;
    if (fromStream) {
        pixels = allocFromPool(pixelBytes, &gDefaultPool, 0);
        seekStream(gOverlayState.file, gOverlayState.base + info->dataOffset, 0);
        readStreamItems(pixels, pixelBytes, 1, gOverlayState.file);
    }
    if (info->colors > 0) {
        if (fromStream) {
            palette = allocFromPool(paletteBytes, &gDefaultPool, 0);
            seekStream(gOverlayState.file, gOverlayState.base + info->paletteOffset, 0);
            readStreamItems(palette, paletteBytes, 1, gOverlayState.file);
        }
        hasTransparent = 0;
        for (i = 0; i < info->colors; i++) {
            if (!(palette[i] & 1)) {
                hasTransparent = 1;
                break;
            }
        }
    }
    gfxFormat = -1;
    if (info->colors > 0) {
        if (info->bits == 8) {
            gfxFormat = hasTransparent ? 0x1E : 0x20;
        } else {
            gfxFormat = hasTransparent ? 0x14 : 0x16;
        }
    } else {
        if (info->bits == 16) {
            gfxFormat = 0x1C;
        } else if (info->bits == 24) {
            gfxFormat = 8;
        } else if (info->bits == 32) {
            gfxFormat = 0xC;
        }
    }
    initImageDesc(imageDesc, gfxFormat, info->width, info->height, rowBytes, info->height, 1, pixelBytes, pixels, fromStream, paletteBytes, palette, info->colors);
    if (fromStream) {
        closeStream(gOverlayState.file);
        gOverlayState.file = 0;
    }
}
