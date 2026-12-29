#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
s32 D_80212000(void *arg0, u16 arg1, s32 arg2, void *arg3, void *arg4);

/* A save slot check request: f04 is the slot, f2C the block within the slot, f24 receives the status. */
typedef struct {
    char pad0[4];
    s32 f04;
    char pad08[0x1C];
    s32 f24;
    char pad28[4];
    s32 f2C;
    s32 f30;
} SaveSlotRequest;

/* One save slot: 0x94 bytes, with a status at f88 and the block table at f90. */
typedef struct {
    char pad0[8];
    char f08[0x80];
    s32 f88;
    char pad8C[4];
    s32 *f90;
} SaveSlot;

extern SaveSlot saveSlots[];

/* Checks a save slot once: validates the block the request points at, marks the slot -2 if
 * validation fails, copies the slot status into the request and marks an unchecked slot -1. */
void func_8011F518(SaveSlotRequest *request) {
    SaveSlotRequest *req;
    char *slotBase;
    s32 slotOffset;
    SaveSlot *slot;
    char *block;

    req = request;
    slotBase = (char *)saveSlots;
    slotOffset = req->f04 * 0x94;
    slot = (SaveSlot *)(slotBase + slotOffset);
    if (slot->f88 == 0) {
        { s32 __add_a = (char *)slot->f90; s32 __add_b = (req->f2C << 5); block = __add_b + __add_a; }
        if (D_80212000(slotOffset + (char *)saveSlots + 8, *(u16 *)(block + 8), *(s32 *)(block + 4), block + 0xE, block + 0xA) != 0) {
            ((SaveSlot *)((char *)saveSlots + req->f04 * 0x94))->f88 = -2;
        }
    }
    req->f24 = ((SaveSlot *)((char *)saveSlots + req->f04 * 0x94))->f88;
    if (((SaveSlot *)((char *)saveSlots + req->f04 * 0x94))->f88 == 0) {
        ((SaveSlot *)((char *)saveSlots + req->f04 * 0x94))->f88 = -1;
    }
}

