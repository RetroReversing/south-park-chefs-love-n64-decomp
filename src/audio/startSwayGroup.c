#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
/* identical to func_80126020 in NFL QBC 2000 (matched), with its names changed by decompdecomp */
/* Partial candidate from function #747324310390 in project #174; rechecked locally. */
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void initSwayTrackList(void *, s32, s32);
void setSwayHeader(void *, s32, s32);
s32 startSwayTrack(void *, s32, f32 *, f32, s32, s32, s32);
s32 semaphoreWait(s32 *, s32);
void semaphorePost(s32 *);
s32 swayEntryOffset(s32 *, s32, s32);
extern s32 musicSysReady;
extern u8 swayState[];

typedef struct {
    s32 f20;
    s32 pad;
    u8 *f28[4];
    f32 f38[3];
} Sp;

/* Starts every sway track in a group for the given sway type at a position; returns the group's id, or 0 if the music system is not ready. */ s32 startSwayGroup(s16 swayType, f32 posX, f32 posY, f32 posZ, s32 unused_parameter, f32 strength) {
    Sp params;
    s32 trackOffset;
    s32 swayId;
    u32 trackCount;
    u32 i;
    M2C_UNK *swayCtx;
    void *trackList;

    if (musicSysReady == 0) {
        return 0;
    }
    params.f38[0] = posX;
    params.f38[1] = posY;
    params.f38[2] = posZ;
    swayCtx = (M2C_UNK *)swayState;
    setSwayHeader(&params.f20, M2C_FIELD(swayCtx, s32 *, 0x1C60), 0);
    initSwayTrackList(params.f28, swayEntryOffset(&params.f20, params.f20, swayType), 0);
    trackList = swayState + 0x1C40;
    trackCount = M2C_FIELD(params.f28[0], u32 *, 4);
    semaphoreWait(trackList, 1);
    M2C_FIELD(swayCtx, s32 *, 0x1C3C) = M2C_FIELD(swayCtx, s32 *, 0x1C3C) + 1;
    swayId = M2C_FIELD(swayCtx, s32 *, 0x1C3C);
    semaphorePost(trackList);
    i = 0;
    if (trackCount != 0) {
        do {
            trackOffset = i * M2C_FIELD(params.f28[0], s32 *, 0);
            i += 1;
            startSwayTrack(params.f28[0] + (trackOffset + 8), 0, params.f38, strength, (s32) swayType, swayId, 0);
        } while (i < trackCount);
    }
    return swayId;
}

