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

/* Garbage-collects expired overlay data: releases one unreferenced expired resource, or frees expired image entries in live slots and recycles empty slots. Does nothing while the overlay loader is busy. */
void sweepOverlayCache(void) {
    s32 now = getAudioFrameCount();
    s32 index;
    s32 tableIdx;
    s32 entryIdx;
    OvImage *table;

    if (gOverlayState.busy != 0) {
        return;
    }
    for (index = 0; index < gOverlayState.numResources; index++) {
        if (gOverlayState.descs[index].flags & 1) {
            ResourceRef *ref = gOverlayState.refs + index;
            if (ref->releaseTime != -1 && ref->refs == 0 && ref->releaseTime < now) {
                releaseResourceEntry(index);
                return;
            }
        }
    }
    for (index = 0; index < gOverlayState.numSlots; index++) {
        if (gOverlayState.slots[index].live != 0 && gOverlayState.slots[index].used != 0) {
            for (tableIdx = 0; tableIdx < gOverlayState.slots[index].info->count; tableIdx++) {
                table = gOverlayState.slots[index].tables[tableIdx];
                for (entryIdx = 0; entryIdx < 0x60; entryIdx++) {
                    if ((table[entryIdx].flags & 1) && table[entryIdx].time < now) {
                        freeImageDescTail(table[entryIdx].image);
                        table[entryIdx].time = 0;
                        table[entryIdx].flags &= ~1;
                        gOverlayState.slots[index].live--;
                        if (gOverlayState.slots[index].live != 0) {
                            return;
                        }
                    }
                }
            }
            if (gOverlayState.slots[index].live == 0 && D_8004116C == 0) {
                freeOverlaySlot(index);
                gOverlayState.slots[index].used = 0;
            }
        }
    }
}

