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

void func_802031A8(void) {
    s32 sizes[0x60];
    char desc[0x20];
    s32 i;
    s32 buf;
    s32 k;
    s32 bits;
    s32 limit;
    s32 fmt;
    OvSlot *slot;
    OvInfo *info;
    s32 size;

    bits = 0;
    buf = allocFromPool(gOverlayState.size, D_0020A840, 0);
    seekStream(gOverlayState.file, gOverlayState.offset, 0);
    readStreamItems(buf, gOverlayState.size, 1, gOverlayState.file);
    for (i = 0; i < gOverlayState.numSlots; i++) {
        info = gOverlayState.slots[i].info;
        if (info->numColors == 0) {
            bits = 0x20;
        } else if (info->numColors < 0x11) {
            bits = 4;
        } else if (info->numColors < 0x101) {
            bits = 8;
        }
        slot = &gOverlayState.slots[i];
        size = slot->info->size;
        slot->ptrs[0] = allocFromPool(size, D_0020A840, 0);
        memsetBytes(slot->ptrs[0], 0, size);
        copyChunk(gOverlayState.slots[i].ptrs[0], buf + slot->info->base, size);
        for (k = 0; k < 0x60; k++) {
            sizes[k] = slot->entries[k].c * slot->entries[k].h;
            sizes[k] = sizes[k] * bits / 8;
            slot->ptrs[k] = slot->ptrs[0] + (slot->entries[k].data - slot->info->base);
        }
        limit = 0x1000;
        fmt = imageFormatFor(info->numColors, bits);
        if (info->numColors > 0) {
            limit = 0x800;
        }
        for (k = 0; k < 0x60; k++) {
            if (limit < sizes[k]) {
                OvEntry *e = &gOverlayState.slots[i].entries[k];
                clearImageDesc(desc);
                initImageDesc(desc, fmt, e->w, e->h, e->c, e->h, 0, sizes[k], gOverlayState.slots[i].ptrs[k], 0, info->numColors * 2, *gOverlayState.slots[i].palette, info->numColors);
                swapOddImageRows(desc);
                freeImageDesc(desc);
            }
        }
        slot->used = 1;
    }
    if (buf != 0) {
        freeAllocation(buf);
    }
}

