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

void func_80203530(void) {
    s32 i;
    s32 j;
    s32 k;
    OvImage *table;

    for (i = 0; i < gOverlayState.numSlots; i++) {
        if (gOverlayState.slots[i].live != 0 && gOverlayState.slots[i].used != 0) {
            for (j = 0; j < gOverlayState.slots[i].info->count; j++) {
                table = gOverlayState.slots[i].tables[j];
                for (k = 0; k < 0x60; k++) {
                    if (table[k].flags & 1) {
                        freeImageDescTail(table[k].image);
                        table[k].flags = 0;
                        table[k].m4 = 0;
                        gOverlayState.slots[i].live--;
                    }
                }
            }
            if (gOverlayState.slots[i].live == 0) {
                freeOverlaySlot(i);
                gOverlayState.slots[i].used = 0;
            }
        }
    }
}

