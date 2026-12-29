#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct {
    s32 pad0;
    s32 time;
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
    s32 pad0;
    s32 flags;
    char pad8[0x14];
} ResourceDesc;
typedef struct {
    s32 releaseTime;
    s16 refs;
} ResourceRef;
typedef struct {
    char pad0[0x25C];
    s16 numResources;
    char pad25E[2];
    ResourceDesc *descs;
    char pad264[4];
    ResourceRef *refs;
    char pad26C[4];
    s16 numSlots;
    char pad272[6];
    OvSlot *slots;
    char pad27C[0x28];
    s32 busy;
} OvState;
extern OvState gOverlayState;
extern s32 D_8004116C;
s32 getAudioFrameCount(void);
void releaseResourceEntry(s32);
void freeImageDescTail(void *);
void freeOverlaySlot(s32);

void func_8020452C(void) {
    s32 now = getAudioFrameCount();
    s32 i;
    s32 j;
    s32 k;
    OvImage *table;

    if (gOverlayState.busy != 0) {
        return;
    }
    for (i = 0; i < gOverlayState.numResources; i++) {
        if (gOverlayState.descs[i].flags & 1) {
            ResourceRef *ref = gOverlayState.refs + i;
            if (ref->releaseTime != -1 && ref->refs == 0 && ref->releaseTime < now) {
                releaseResourceEntry(i);
                return;
            }
        }
    }
    for (i = 0; i < gOverlayState.numSlots; i++) {
        if (gOverlayState.slots[i].live != 0 && gOverlayState.slots[i].used != 0) {
            for (j = 0; j < gOverlayState.slots[i].info->count; j++) {
                table = gOverlayState.slots[i].tables[j];
                for (k = 0; k < 0x60; k++) {
                    if ((table[k].flags & 1) && table[k].time < now) {
                        freeImageDescTail(table[k].image);
                        table[k].time = 0;
                        table[k].flags &= ~1;
                        gOverlayState.slots[i].live--;
                        if (gOverlayState.slots[i].live != 0) {
                            return;
                        }
                    }
                }
            }
            if (gOverlayState.slots[i].live == 0 && D_8004116C == 0) {
                freeOverlaySlot(i);
                gOverlayState.slots[i].used = 0;
            }
        }
    }
}

