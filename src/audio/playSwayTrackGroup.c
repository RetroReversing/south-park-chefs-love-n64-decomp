#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { s32 stride; u32 count; } TrackList;
typedef struct { u8 pad[6]; u16 flags; } Track;
typedef struct { s32 header[2]; TrackList *list[4]; } Sp;
#define FIELD(p, T, o) (*(T *)((s8 *)(p) + (o)))
void initSwayTrackList(void *, s32, s32);
void setSwayHeader(void *, s32, s32);
s32 stopSoundsById(s32);
s32 playSwaySound(Track *, s32, f32, s16, s32, s32);
s32 semaphoreWait(void *, s32);
void semaphorePost(void *);
s32 swayEntryOffset(s32 *, s32, s16);
extern s32 musicSysReady;
extern u8 swayState[];

/* Looks up a sway entry's track list, starts a sound on each track (panned alternately when flagged) under a new group id, and stops the group if any sound fails. */ s32 playSwayTrackGroup(s32 entryIndex, f32 volume) {
    Sp params;
    u32 count;
    u32 i;
    s32 id;
    u8 *ctx;
    void *sem;
    Track *track;
    s32 pan;

    if (musicSysReady == 0) {
        return 0;
    }
    ctx = swayState;
    setSwayHeader(params.header, FIELD(ctx, s32, 0x1C60), 0);
    initSwayTrackList(params.list, swayEntryOffset(params.header, params.header[0], entryIndex), 0);
    sem = swayState + 0x1C40;
    count = params.list[0]->count;
    semaphoreWait(sem, 1);
    FIELD(ctx, s32, 0x1C3C) = FIELD(ctx, s32, 0x1C3C) + 1;
    id = FIELD(ctx, s32, 0x1C3C);
    semaphorePost(sem);
    for (i = 0; i < count; i++) {
        track = (Track *)((u8 *)params.list[0] + (i * params.list[0]->stride + 8));
        if (track->flags & 1) {
            pan = (i & 1) ? 2 : 1;
        } else {
            pan = 0;
        }
        if (playSwaySound(track, 0, volume, entryIndex, id, pan) == -1) {
            stopSoundsById(id);
            return -1;
        }
    }
    return id;
}

