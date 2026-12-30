#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8012C760 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
typedef struct { s32 w[5]; } Words5;
extern char entryRing[];
extern s32 entryHead;
extern s32 entryTail;
extern s32 entryCount;
extern char entryLock[];
void queueLock();
void queueUnlock();

/* Inserts an entry into the 256-slot ring, keeping it sorted by key (w[2]).
 * Entries that would wrap past the ring are dropped once the count reaches 256. */
void enqueueEventSorted(Words5 *entry) {
    Words5 *p;
    s32 a0;
    s32 a1;

    queueLock(entryLock);
    if (entryCount >= 0x100) {
        queueUnlock(entryLock);
    } else {
        a1 = entryHead;
        a0 = a1 - 1;
        if (a0 < 0) a0 = 0xFF;
        if (a1 != entryTail) {
            do {
                Words5 *src = (Words5 *)(entryRing + a0 * 0x14);
                if (entry->w[2] < src->w[2]) {
                    *(Words5 *)(entryRing + a1 * 0x14) = *src;
                    a1 = a0;
                    a0 = a1 - 1;
                    if (a0 < 0) a0 = 0xFF;
                } else {
                    break;
                }
            } while (a1 != entryTail);
        }
        {
            char *base = entryRing;
            p = (Words5 *)(base + a1 * 0x14);
        }
        *p = *entry;
        entryHead = entryHead + 1;
        if (entryHead == 0x100) entryHead = 0;
        entryCount = entryCount + 1;
        queueUnlock(entryLock);
    }
}

