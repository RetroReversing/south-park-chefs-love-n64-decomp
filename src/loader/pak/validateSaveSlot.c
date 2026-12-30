#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { s32 unk00; s32 slot; char pad08[0x1C]; s32 result; } SaveRequest;
typedef struct { char pad0[8]; char data[0x80]; s32 status; char pad8C[4]; char *buf; } SaveSlot;
extern s32 D_800C4234;
extern char contMsgQueue[];
extern SaveSlot saveSlots[];
extern char saveSlotData[];
void memsetBytes(void *, s32, s32);
s32 func_80214000(void *, s32, void *);
s32 func_80216000(void *, void *);
s32 func_80218000();

/* Offset of a slot's directory word inside its saveSlotData entry. */
static inline char *slotDirectory(char *p) { return p + 0x84; }

/* Validates one save slot: zeroes bad 32-byte blocks and marks the slot's
   directory word as clean. Result is the slot status, or -2/-3 if not usable. */
void validateSaveSlot(SaveRequest *req)
{
  s32 i;
  if (D_800C4234 == 0) {
    req->result = -2;
    return;
  }
  if (saveSlots[req->slot].status == -3) {
    req->result = -3;
    return;
  }
  saveSlots[req->slot].status = -2;
  if (func_80218000(contMsgQueue, saveSlots[req->slot].data, req->slot) != 0xA) {
    for (i = 0; i < 16; i++) {
      if (func_80214000(saveSlots[req->slot].data, i, saveSlots[req->slot].buf + i * 32) != 0) {
        memsetBytes(saveSlots[req->slot].buf + i * 32, 0, 0x20);
      }
    }
    if (func_80216000(saveSlotData + req->slot * 0x94, slotDirectory(saveSlotData - (-(req->slot * 0x94)))) == 0) {
      *(s32 *)(saveSlotData + req->slot * 0x94 + 0x80) = 0;
    }
  }
  req->result = saveSlots[req->slot].status;
}
