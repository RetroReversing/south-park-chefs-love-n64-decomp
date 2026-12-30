#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct {
    s32 pad0;
    s32 m4;
    u16 flags;
    u16 padA;
    char image[0x20];
} OvImage;
typedef struct {
    char pad0[0xE];
    s16 count;
} OvInfo;
typedef struct {
    s32 used;
    char pad4[0x480];
    OvImage **tables;
    char pad488[4];
    OvInfo *info;
    u8 live;
    char pad491[0xB];
} OvSlot;
typedef struct {
    char pad0[0x270];
    s16 numSlots;
    char pad272[6];
    OvSlot *slots;
} OvState;
extern OvState gOverlayState;
void freeImageDescTail(void *);
void freeOverlaySlot(s32);

/* Releases every flagged image descriptor in each live overlay slot. A slot left with
   no live images is freed and marked unused. */
void releaseOverlayImages(void) {
    s32 slotIndex;
    s32 tableIndex;
    s32 entryIndex;
    OvImage *entries;

    for (slotIndex = 0; slotIndex < gOverlayState.numSlots; slotIndex++) {
        if (gOverlayState.slots[slotIndex].live != 0 && gOverlayState.slots[slotIndex].used != 0) {
            for (tableIndex = 0; tableIndex < gOverlayState.slots[slotIndex].info->count; tableIndex++) {
                entries = gOverlayState.slots[slotIndex].tables[tableIndex];
                for (entryIndex = 0; entryIndex < 0x60; entryIndex++) {
                    if (entries[entryIndex].flags & 1) {
                        freeImageDescTail(entries[entryIndex].image);
                        entries[entryIndex].flags = 0;
                        entries[entryIndex].m4 = 0;
                        gOverlayState.slots[slotIndex].live--;
                    }
                }
            }
            if (gOverlayState.slots[slotIndex].live == 0) {
                freeOverlaySlot(slotIndex);
                gOverlayState.slots[slotIndex].used = 0;
            }
        }
    }
}
