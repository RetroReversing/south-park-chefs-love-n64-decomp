#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern s16 ambientSlot;
extern char ambientTable[];
extern s32 ambientFrameCount;
s32 rand(void);

/* Called every frame. Every 30 frames, if an ambient slot is selected and enabled, rolls its
 * chance (percent, at +0x30) and, on a hit, rolls once more. */
void updateAmbientSounds(void) {
    char *entry;
    s32 chance;

    entry = ambientTable;
    if (ambientFrameCount != ((ambientFrameCount / 30) * 0x1E)) {
        ambientFrameCount += 1;
        return;
    }
    ambientFrameCount += 1;
    if (ambientSlot >= 0) {
        entry += ambientSlot * 0x38;
        if (*(s32 *)(entry + 0x34) != 0) {
            chance = *(s32 *)(entry + 0x30);
            if ((rand() % 100) < chance) {
                rand();
            }
        }
    }
}

