#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* Partial candidate from function #1490353653902 in project #347; rechecked locally. */
typedef struct {
    char pad0[4];
    s32 f04;
    char pad08[0x1C];
    s32 f24;
    void *f28;
    s32 f2C;
    s32 f30;
} Arg80129638;

typedef struct {
    char pad0[8];
    char f08[0x80];
    s32 f88;
    char pad8C[4];
    s32 *f90;
} Entry80129638;

extern Entry80129638 saveSlots[];
extern u8 fileNameChars[];

static inline void conv(u8 *d, u8 *s, s32 n) {
    s32 i;
    for (i = 0; i < n; i++) {
        if (s[i] < 0x42) {
            d[i] = fileNameChars[s[i]];
        } else {
            d[i] = 0x7E;
        }
    }
}

/* Copies one 32-byte entry of a save slot into the caller's record, converting the file name through fileNameChars. Then stores the slot's status in f24. */ void func_8011F0A8(Arg80129638 *req) {
    u8 *dstBytes;
    u8 *srcBytes;

    if (saveSlots[req->f04].f88 == 0) {
        dstBytes = (u8 *)req->f28;
        srcBytes = (u8 *)saveSlots[req->f04].f90 + (req->f2C << 5);
        *(s32 *)&dstBytes[0] = *(s32 *)&srcBytes[4];
        *(u16 *)&dstBytes[4] = *(u16 *)&srcBytes[8];
        *(s32 *)&dstBytes[0x18] = *(s32 *)&srcBytes[0];
        conv(&dstBytes[6], &srcBytes[0xE], 0x10);
        conv(&dstBytes[0x16], &srcBytes[0xA], 1);
    }
    req->f24 = saveSlots[req->f04].f88;
}

