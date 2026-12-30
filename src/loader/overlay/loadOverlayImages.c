#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct {
    s32 data;
    s8 w;
    s8 h;
    s8 c;
    s8 pad;
} OvEntry;
typedef struct {
    char pad0[8];
    s16 numColors;
    char padA[0xE];
    s32 base;
    s32 size;
} OvInfo;
typedef struct {
    s32 used;
    OvEntry entries[0x60];
    s32 ptrs[0x60];
    char pad484[4];
    s32 *palette;
    OvInfo *info;
    s32 live;
    char pad494[8];
} OvSlot;
typedef struct {
    s32 file;
    char pad4[0x24C];
    s32 offset;
    s32 size;
    char pad258[0x18];
    s16 numSlots;
    char pad272[6];
    OvSlot *slots;
} OvState;
extern OvState gOverlayState;
extern char D_0020A840[];

s32 allocFromPool(s32, char *, s32);
void seekStream(s32, s32, s32);
void readStreamItems(s32, s32, s32, s32);
void memsetBytes(s32, s32, s32);
void copyChunk(s32, s32, s32);
void clearImageDesc(void *);
void initImageDesc(void *, s8, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void swapOddImageRows(void *);
void freeImageDesc(void *);
void freeAllocation(s32);

static inline s32 imageFormatFor(s32 numColors, s32 bits) {
    s32 fmt = -1;

    if (numColors > 0) {
        fmt = 0x14;
        if (bits == 8) {
            fmt = 0x1E;
        }
    } else if (bits == 0x10) {
        fmt = 5;
    } else if (bits == 0x18) {
        fmt = 8;
    } else if (bits == 0x20) {
        fmt = 0xC;
    }
    return fmt;
}

// Loads the overlay stream into a temporary buffer, then fills each slot's
// image pointers from it and converts the slot's images to the display format.
void loadOverlayImages(void) {
    s32 sizes[0x60];
    char desc[0x20];
    s32 slotIndex;
    s32 streamBuf;
    s32 entryIndex;
    s32 bitsPerPixel;
    s32 sizeLimit;
    s32 fmt;
    OvSlot *slot;
    OvInfo *info;
    s32 size;

    bitsPerPixel = 0;
    streamBuf = allocFromPool(gOverlayState.size, D_0020A840, 0);
    seekStream(gOverlayState.file, gOverlayState.offset, 0);
    readStreamItems(streamBuf, gOverlayState.size, 1, gOverlayState.file);
    for (slotIndex = 0; slotIndex < gOverlayState.numSlots; slotIndex++) {
        info = gOverlayState.slots[slotIndex].info;
        if (info->numColors == 0) {
            bitsPerPixel = 0x20;
        } else if (info->numColors < 0x11) {
            bitsPerPixel = 4;
        } else if (info->numColors < 0x101) {
            bitsPerPixel = 8;
        }
        slot = &gOverlayState.slots[slotIndex];
        size = slot->info->size;
        slot->ptrs[0] = allocFromPool(size, D_0020A840, 0);
        memsetBytes(slot->ptrs[0], 0, size);
        copyChunk(gOverlayState.slots[slotIndex].ptrs[0], streamBuf + slot->info->base, size);
        for (entryIndex = 0; entryIndex < 0x60; entryIndex++) {
            sizes[entryIndex] = slot->entries[entryIndex].c * slot->entries[entryIndex].h;
            sizes[entryIndex] = sizes[entryIndex] * bitsPerPixel / 8;
            slot->ptrs[entryIndex] = slot->ptrs[0] + (slot->entries[entryIndex].data - slot->info->base);
        }
        sizeLimit = 0x1000;
        fmt = imageFormatFor(info->numColors, bitsPerPixel);
        if (info->numColors > 0) {
            sizeLimit = 0x800;
        }
        for (entryIndex = 0; entryIndex < 0x60; entryIndex++) {
            if (sizeLimit < sizes[entryIndex]) {
                OvEntry *entry = &gOverlayState.slots[slotIndex].entries[entryIndex];
                clearImageDesc(desc);
                initImageDesc(desc, fmt, entry->w, entry->h, entry->c, entry->h, 0, sizes[entryIndex], gOverlayState.slots[slotIndex].ptrs[entryIndex], 0, info->numColors * 2, *gOverlayState.slots[slotIndex].palette, info->numColors);
                swapOddImageRows(desc);
                freeImageDesc(desc);
            }
        }
        slot->used = 1;
    }
    if (streamBuf != 0) {
        freeAllocation(streamBuf);
    }
}
