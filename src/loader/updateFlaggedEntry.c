#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80208C38 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
typedef struct { s32 f0, f1, f2, f3, f4, f5, f6, f7, f8, f9; } Args10;
typedef struct { s32 a, b, c, d; } Copy4;

void setClipBox(s32, s32, s32, s32);
void getClipBox(s32 *, s32 *, s32 *, s32 *);
s32 intersectRect(s32 *, s32 *);
s32 calcNodeRect(s32 *, s32 *, void *, Args10 *);
s32 drawSceneNode(void *, Args10);

/* Runs the flagged update for an entry whose flag word has 0x8 set. If the entry also has 0x200 set, it saves the current state, moves the entry, and restores the saved state afterwards when the move succeeded. */ void updateFlaggedEntry(void *entry, Args10 params) {
    s32 restore = 0;
    s32 o2[4];
    s32 o1[4];
    s32 saved[4];
    s32 moved[4];

    if (*(u16 *)((s8 *)entry + 0x12) & 8) {
        Args10 a = params;
        if (calcNodeRect(o1, o2, entry, &a) != 0) {
            if (a.f2 & 0x200) {
                getClipBox(&saved[0], &saved[2], &saved[1], &saved[3]);
                *(Copy4 *)&moved[0] = *(Copy4 *)&saved[0];
                if (intersectRect(&moved[0], o2) != 0) {
                    restore = 1;
                    setClipBox(moved[0], moved[2], moved[1], moved[3]);
                } else {
                    return;
                }
            }
            drawSceneNode(entry, params);
            if (restore != 0) {
                setClipBox(saved[0], saved[2], saved[1], saved[3]);
            }
        }
    }
}

