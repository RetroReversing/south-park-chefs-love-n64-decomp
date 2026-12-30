#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801064F0 in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
extern s32 packedRecordIndex;
extern s32 packedRecordValue;
extern s32 D_800C6078;
extern s32 D_800C607C;
extern s32 D_800C6080;
extern s32 D_800C6084;
extern s32 D_800C6098;
extern s32 D_800C609C;
extern s32 D_800C60A0;
extern s32 D_800C60A4;
extern void (*D_800C60B8)(void);

/* Stores value, runs the hook at D_800C60B8, then extracts four bit fields from the shared mask/shift globals and packs them into one word, with the top byte forced to 0xFF when its mask is zero. */ s32 packChannelBits(s32 value) {
    u32 ch0;
    u32 ch1;
    u32 ch2;
    u32 ch3;

    packedRecordIndex = value;
    D_800C60B8();
    if (D_800C6098 < 0) {
        ch2 = (packedRecordValue & D_800C6078) << -D_800C6098;
    } else {
        ch2 = (u32) (packedRecordValue & D_800C6078) >> D_800C6098;
    }
    if (D_800C609C < 0) {
        ch1 = (packedRecordValue & D_800C607C) << -D_800C609C;
    } else {
        ch1 = (u32) (packedRecordValue & D_800C607C) >> D_800C609C;
    }
    if (D_800C60A0 < 0) {
        ch0 = (packedRecordValue & D_800C6080) << -D_800C60A0;
    } else {
        ch0 = (u32) (packedRecordValue & D_800C6080) >> D_800C60A0;
    }
    if (D_800C60A4 < 0) {
        ch3 = (packedRecordValue & D_800C6084) << -D_800C60A4;
    } else {
        ch3 = (u32) (packedRecordValue & D_800C6084) >> D_800C60A4;
    }
    if (D_800C6084 == 0) {
        ch3 = 0xFF;
    }
    return (ch3 << 0x18) | (ch2 << 0x10) | (ch1 << 8) | ch0;
}

