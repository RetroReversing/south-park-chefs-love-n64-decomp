#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct {
    s32 pad0;          /* 0x00 */
    s32 type;          /* 0x04: 2 = controller pak */
    u8 block[0x68];    /* 0x08: pak block buffer */
    s32 active;        /* 0x70: 1 while a block is loaded */
    s32 wanted;        /* 0x74: 1 while the slot should have its block loaded */
    s32 count;         /* 0x78: frames left in the current timer */
    f32 time;          /* 0x7C */
    f32 step;          /* 0x80 */
    s32 stop;          /* 0x84: nonzero when the slot is stopping */
    u8 pad88[0xC];
} SaveSlot;

extern SaveSlot saveSlots[4];
void readControllerPakBlock(void *);
void contPakReadBlock(void *);

/* Advances the four save slots once per frame: stopping slots write back their block,
 * running timers decide whether each slot wants its pak block, and blocks are read in or
 * out to match. */
void updateSaveSlots(void) {
    s32 i;
    f32 limit;

    limit = *(f32 *) 0x13B174;
    for (i = 0; i < 4; i++) {
        if (saveSlots[i].stop != 0) {
            if (saveSlots[i].active != 0) {
                readControllerPakBlock((u8 *) &saveSlots[i].block);
                saveSlots[i].active = 0;
            }
        } else {
            if (saveSlots[i].count > 0) {
                saveSlots[i].count--;
                saveSlots[i].time += saveSlots[i].step;
                if (limit <= saveSlots[i].time) {
                    saveSlots[i].wanted = 1;
                    saveSlots[i].time -= limit;
                } else {
                    saveSlots[i].wanted = 0;
                }
            } else {
                saveSlots[i].wanted = 0;
            }
            if (saveSlots[i].wanted != saveSlots[i].active) {
                if (saveSlots[i].wanted != 0) {
                    if (saveSlots[i].type == 2) {
                        contPakReadBlock((u8 *) &saveSlots[i].block);
                        saveSlots[i].active = 1;
                    } else {
                        saveSlots[i].active = 0;
                    }
                } else {
                    if (saveSlots[i].type == 2) {
                        readControllerPakBlock((u8 *) &saveSlots[i].block);
                    }
                    saveSlots[i].active = 0;
                }
            }
        }
    }
}

