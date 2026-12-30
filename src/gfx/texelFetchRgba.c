#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80131EA8 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80106640 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
extern s32 packedRecordValue;
extern s32 gPackedNibbleIndex;
extern s32 D_800C6078;
extern s32 D_800C607C;
extern s32 D_800C6080;
extern s32 D_800C6084;
extern s32 D_800C6098;
extern s32 D_800C609C;
extern s32 D_800C60A0;
extern s32 D_800C60A4;
extern void (*D_800C60B8)(void);
extern void (*D_800C60C0)(s32);

typedef struct {
    u8 pad[8];
    s16 unk8;
} Unk800614AC;

extern Unk800614AC *D_800C614C;

/* Selects the row at base + row * stride, runs the fetch hook, and unpacks the configured channel masks into one ARGB word. */ s32 texelFetchRgba(s32 base, s32 row) {
    s32 rowAddr;
    u32 blue;
    u32 green;
    u32 red;
    u32 alpha;

    rowAddr = base + (row * D_800C614C->unk8);
    {
        void (*fn)(s32) = D_800C60C0;
        { gPackedNibbleIndex = rowAddr; }
        do {
        do { fn(rowAddr); } while (0);
    } while (0);
    }
    D_800C60B8();
    if (D_800C6098 < 0) {
        red = (packedRecordValue & D_800C6078) << -D_800C6098;
    } else {
        red = (u32) (packedRecordValue & D_800C6078) >> D_800C6098;
    }
    if (D_800C609C < 0) {
        green = (packedRecordValue & D_800C607C) << -D_800C609C;
    } else {
        green = (u32) (packedRecordValue & D_800C607C) >> D_800C609C;
    }
    if (D_800C60A0 < 0) {
        blue = (packedRecordValue & D_800C6080) << -D_800C60A0;
    } else {
        blue = (u32) (packedRecordValue & D_800C6080) >> D_800C60A0;
    }
    if (D_800C60A4 < 0) {
        alpha = (packedRecordValue & D_800C6084) << -D_800C60A4;
    } else {
        alpha = (u32) (packedRecordValue & D_800C6084) >> D_800C60A4;
    }
    if (D_800C6084 == 0) {
        alpha = 0xFF;
    }
    return (alpha << 0x18) | (red << 0x10) | (green << 8) | blue;
}

