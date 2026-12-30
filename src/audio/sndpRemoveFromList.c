#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
s32 osSetIntMask(s32);

/* Unlinks entry from the list at listHead with interrupts masked, and clears entry's first word once it is removed */ void sndpRemoveFromList(s32 **listHead, s32 *entry) {
    s32 *node;
    s32 *prev;
    s32 savedMask;

    prev = NULL;
    if (*listHead != NULL) {
        savedMask = osSetIntMask(1);
        node = *listHead;
        if (node != NULL) {
loop_2:
            if (node == entry) {
                if (prev != NULL) {
                    *prev = *node;
                } else {
                    s32 temp;
                    temp = *node;
                    *listHead = (s32 *)temp;
                }
                *entry = 0;
            } else {
                prev = node;
                node = (s32 *)*node;
                if (node != NULL) {
                    goto loop_2;
                }
            }
        }
        osSetIntMask(savedMask);
    }
}
