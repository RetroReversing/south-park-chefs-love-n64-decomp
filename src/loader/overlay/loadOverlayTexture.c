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
    s32 frame;
    u16 count;
    u16 pad6;
} Slot8;
typedef struct {
    s32 file;
    char path[0x244];
    s32 base;
    char pad24C[0x14];
    Rec28 *table;
    s32 pad264;
    Slot8 *slots;
} Glob;

extern Glob gOverlayState;
extern Rec28 *textureEntries;
extern u32 *paletteColors;
extern s32 gDefaultPool;
extern s32 sReadBinaryMode;
extern s32 openStream(char *path, void *mode);
extern void closeStream(s32 file);
extern void seekStream(s32 file, s32 offset, s32 whence);
extern s32 readStreamItems(void *dst, s32 size, s32 count, s32 file);
extern void *allocFromPool(s32 size, void *pool, s32 flags);
extern void clearImageDesc(s32 desc);
extern void initImageDesc(s32 desc, s32 format, s32 width, s32 height, s32 pitch, s32 rows, s32 hasPalette, s32 size, void *data, s32 isSplit, s32 paletteSize, void *palette, s32 colors);
extern void getAudioElapsedSeconds(void);
extern s32 getAudioFrameCount(void);
extern void loadTextureSlot(s32 slot, s32 spec);

static __inline__ void setMode(s32 index, s32 mode) {
    switch (mode) {
    case 1:
        if (gOverlayState.slots[index].frame != -1) {
            gOverlayState.slots[index].frame = getAudioFrameCount() + 0xA;
        }
        break;
    case 2:
        gOverlayState.slots[index].frame = -1;
        break;
    case 3:
        gOverlayState.slots[index].count++;
        break;
    }
}

/* Loads texture entry index from the overlay file, if not loaded yet: reads its pixels and palette, builds the image descriptor and texture slot, then updates the slot's load mode and returns the entry's offset. */ s32 loadOverlayTexture(s32 index, s32 mode) {
    Rec28 *info;
    u16 *palette;
    s32 desc;
    s32 desc2;
    void *pixels;
    s32 rowBytes;
    s32 pixelBytes;
    s32 paletteBytes;
    s32 hasTransparent;
    s32 gfxFormat;
    s32 fromStream;
    s32 i;

    if (gOverlayState.table[index].flags & 1) {
        setMode(index, mode);
    } else {
        do { palette = 0; } while (0);
        paletteBytes = 0;
        rowBytes = 0;
        desc = gOverlayState.table[index].offset;
        getAudioElapsedSeconds();
        gOverlayState.file = openStream(gOverlayState.path, &sReadBinaryMode);
        info = &gOverlayState.table[index];
        hasTransparent = 0;
        if (info->bits == 8) {
            rowBytes = (info->width + 7) & -8;
        } else if (info->bits == 4) {
            rowBytes = (info->width + 15) & -16;
        } else if (info->bits == 16) {
            rowBytes = (info->width + 3) & -4;
        }
        clearImageDesc(desc);
        desc2 = desc;
        pixelBytes = rowBytes * info->height * info->bits / 8;
        pixels = allocFromPool(pixelBytes, &gDefaultPool, 0);
        seekStream(gOverlayState.file, gOverlayState.base + info->dataOffset, 0);
        readStreamItems(pixels, pixelBytes, 1, gOverlayState.file);
        if (info->colors > 0) {
            paletteBytes = info->colors << 1;
            palette = allocFromPool(paletteBytes, &gDefaultPool, 0);
            seekStream(gOverlayState.file, gOverlayState.base + info->paletteOffset, 0);
            readStreamItems(palette, paletteBytes, 1, gOverlayState.file);
            for (i = 0; i < info->colors; i++) {
                if (!(palette[i] & 1)) {
                    hasTransparent = 1;
                    paletteColors[index] = palette[i];
                    break;
                }
            }
            if (i == info->colors) {
                hasTransparent = 0;
                paletteColors[index] = 0xFF000000;
            }
            gfxFormat = -1;
            if (info->colors > 0) {
            if (info->bits == 8) {
                gfxFormat = hasTransparent ? 0x1E : 0x20;
            } else {
                gfxFormat = hasTransparent ? 0x14 : 0x16;
            }
            } else {
                goto other;
            }
        } else {
            gfxFormat = -1;
other:
            if (info->bits == 16) {
                gfxFormat = 5;
            } else if (info->bits == 24) {
                gfxFormat = 8;
            } else if (info->bits == 32) {
                gfxFormat = 0xC;
            }
        }
        initImageDesc(desc, gfxFormat, info->width, info->height, rowBytes, info->height, 1, pixelBytes, pixels, 1, paletteBytes, palette, info->colors);
        loadTextureSlot(desc2, desc);
        gOverlayState.table[index].flags |= 1;
        closeStream(gOverlayState.file);
        gOverlayState.file = 0;
        getAudioElapsedSeconds();
        setMode(index, mode);
    }
    do {
        return textureEntries[index].offset;
    } while (0);
}

