#include "common_local_source_1073741824806.h"

typedef struct {
    u32 cmd;
    s32 slot;
    char reply[0x1C];
    union { s32 i; f32 f; } f24;
    f32 f28;
    char pad2C[8];
    s32 f34;
} SaveReq;

typedef struct {
    char pad0[8];
    char data[0x6C];
    s32 f74;
    s32 f78;
    s32 pad7C;
    f32 f80;
    s32 f84;
    s32 status;
    s32 f8C;
    s32 *f90;
} SaveSlotRec_;

extern SaveSlotRec_ saveSlots[];
void validateSaveSlot(SaveReq *);
void readSaveEntry(SaveReq *);
void refreshSaveSlotStatus(SaveReq *);
void initFileSlot(SaveReq *);
void checkSaveSlot(SaveReq *);
s32 func_8021E000(void *);
s32 osSendMesg(void *, void *, s32);

/* Handles one save-slot request: the command selects a slot update, a status query or a file operation, then the reply is sent on the request's reply channel. */
void handleSaveSlotRequest(SaveReq *req) {
    s32 slot;

    switch (req->cmd) {
    case 0:
        break;
    case 16:
        saveSlots[req->slot].f84 = 0;
        saveSlots[req->slot].f78 = req->f28 * *(f32 *) 0x13B1C8;
        saveSlots[req->slot].f80 = req->f24.f;
        break;
    case 17:
        saveSlots[req->slot].f84 = 0;
        saveSlots[req->slot].f74 = 0;
        saveSlots[req->slot].f78 = 0;
        break;
    case 18:
        saveSlots[req->slot].f84 = 1;
        break;
    case 19:
        saveSlots[req->slot].f84 = 0;
        break;
    case 1:
        for (slot = 0; slot < 4; slot++) {
            if (saveSlots[slot].status == 0) {
                saveSlots[slot].status = -1;
            }
        }
        break;
    case 2:
        validateSaveSlot(req);
        break;
    case 3:
        readSaveEntry(req);
        break;
    case 4:
        refreshSaveSlotStatus(req);
        break;
    case 5:
        initFileSlot(req);
        break;
    case 6:
        checkSaveSlot(req);
        break;
    case 7:
        if (saveSlots[req->slot].status == -2) {
            if (func_8021E000(saveSlots[req->slot].data) == 0) {
                saveSlots[req->slot].status = -1;
            }
        }
        if (saveSlots[req->slot].status == -1) {
            req->f24.i = 0;
        } else {
            req->f24.i = saveSlots[req->slot].status;
        }
        break;
    case 8:
        if (saveSlots[req->slot].status == 0) {
            req->f34 = saveSlots[req->slot].f8C;
        }
        req->f24.i = saveSlots[req->slot].status;
        break;
    }
    osSendMesg(req->reply, 0, 1);
}
