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
    s32 m0;
    u16 refs;
    u16 m6;
} Ref8;

typedef struct {
    s32 file;
    char path[0x244];
    s32 base;
    char pad24C[0x10];
    s16 count;
    char pad25E[2];
    Rec28 *table;
    s32 m264;
    Ref8 *refs;
} Glob;

typedef struct {
    s32 data[8];
} Spec;

extern Glob gOverlayState;
extern s32 D_80041170;
extern s32 D_800D94E4;
extern s32 D_20A840;
extern s32 D_20A844;
extern s32 openStream(char *path, void *mode);
extern void closeStream(s32 file);
extern void seekStream(s32 file, s32 offset, s32 whence);
extern s32 readStreamItems(void *dst, s32 size, s32 count, s32 file);
extern void *allocFromPool(s32 size, void *pool, s32 flags);
extern void freeAllocation(void *ptr);
extern s32 loadTextureSlot(s32 slot, Spec *spec);

static inline s32 pitchFor(s32 bits, s32 width) {
    if (bits == 8) {
        return (width + 7) & -8;
    } else if (bits == 4) {
        return (width + 15) & -16;
    } else if (bits == 16) {
        return (width + 3) & -4;
    }
    return 0;
}

// Loads every overlay texture into the texture slots, in batches that fit the
// pool capacity: reads each batch's pixel and palette data in one stream read,
// then registers the textures and bumps their reference counts.
void preloadOverlayTextures(void) {
    s32 capacity;
    s32 *sizes;
    s32 *paletteSizes;
    s32 opened;
    s32 count;
    s32 i;
    s32 start;
    s32 end;
    s32 total;
    s32 loaded;
    s32 pitch;
    s32 size;
    char *buffer;
    Spec spec;
    Rec28 *entry;

    opened = 0;
    if (D_80041170 == -1) {
        capacity = D_800D94E4;
    } else {
        capacity = D_80041170;
    }
    start = 0;
    count = gOverlayState.count;
    sizes = allocFromPool(count * 4, &D_20A840, 0);
    paletteSizes = allocFromPool(gOverlayState.count * 4, &D_20A840, 0);
    for (i = 0; i < gOverlayState.count; i++) {
        entry = &gOverlayState.table[i];
        pitch = pitchFor(entry->bits, entry->width);
        sizes[i] = (pitch * entry->height * entry->bits / 8 + 7) & -8;
        paletteSizes[i] = (entry->colors * 2 + 7) & -8;
    }
    if (gOverlayState.file == 0) {
        opened = 1;
        gOverlayState.file = openStream(gOverlayState.path, &D_20A844);
    }
    seekStream(gOverlayState.file, gOverlayState.base, 0);
    buffer = allocFromPool(capacity, &D_20A840, 0);
    while (count > 0) {
        loaded = 0;
        total = 0;
        end = start;
        while (total + sizes[end] + paletteSizes[end] <= capacity) {
            total += sizes[end] + paletteSizes[end];
            end++;
            loaded++;
        }
        readStreamItems(buffer, total, 1, gOverlayState.file);
        for (i = start; i < end; i++) {
            loadTextureSlot(gOverlayState.table[i].offset, &spec);
            gOverlayState.table[i].flags |= 1;
            gOverlayState.refs[i].refs++;
        }
        count -= loaded;
        start = end;
    }
    freeAllocation(buffer);
    freeAllocation(sizes);
    freeAllocation(paletteSizes);
    if (opened) {
        closeStream(gOverlayState.file);
    }
}
