#include "common.h"

typedef struct { s32 f0; s32 f1; s32 f2; f32 f3; f32 f4; u8 f5; u8 pad[3]; s32 f6; s32 f7; s32 f8; s32 f9; } Args10;
typedef struct { void *entry; u8 pad[0x18]; } Entry;
typedef struct {
    s32 pad0;
    s32 last;
    s32 first;
    Entry *entries;
    u8 pad10[0x524];
    s32 x;
    s32 y;
} ResTable;
extern ResTable *gResourceTable;
extern s32 D_800D954C;
extern s32 D_800D9550;
extern s32 D_800D9554;
extern s32 D_800411F0;
f64 getAudioElapsedSeconds(void);
void beginEntryUpdate(void);
void endEntryUpdate(void);
void updateFlaggedEntry(void *entry, Args10 params);
void resetTextDefaultClip(void);
void calcNodeRect(s32 *, s32 *, void *, Args10 *);
void sendToResourceEntries(void *, s32, s32, void *, s32);

/* Per-frame pass: sets up the shared update params from the table origin and screen size, advances the frame timer, then updates and places every entry between first and last. */ void updateResourceEntries(void) {
    Args10 entryParams;
    s32 rectA[4];
    s32 rectB[4];
    s32 frameMs;
    s32 nowMs;
    s32 i;

    entryParams.f0 = gResourceTable->x;
    entryParams.f1 = gResourceTable->y;
    entryParams.f5 = 0xFF;
    D_800D954C = 0;
    entryParams.f2 = 0;
    entryParams.f3 = 1.0f;
    entryParams.f4 = 1.0f;
    entryParams.f6 = gResourceTable->x;
    entryParams.f8 = gResourceTable->y;
    entryParams.f7 = D_800D9550 - 1;
    entryParams.f9 = D_800D9554 - 1;

    nowMs = getAudioElapsedSeconds() * 1000.0;
    if (D_800411F0 == 0) {
        D_800411F0 = nowMs;
    }
    frameMs = nowMs - D_800411F0;
    D_800411F0 = nowMs;
    sendToResourceEntries(0, 0xE0A, 0, &entryParams, frameMs);
    for (i = gResourceTable->first; i <= gResourceTable->last; i++) {
        beginEntryUpdate();
        updateFlaggedEntry(gResourceTable->entries[i].entry, entryParams);
        resetTextDefaultClip();
        endEntryUpdate();
        calcNodeRect(rectA, rectB, gResourceTable->entries[i].entry, &entryParams);
    }
    sendToResourceEntries(0, 0xE0A, 1, 0, frameMs);
}
