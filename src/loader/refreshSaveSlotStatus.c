#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80120DA8 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8012975C in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
s32 D_8021C000(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

typedef struct {
    char pad0[4];
    s32 f04;
    char pad08[0x1C];
    s32 f24;
    char pad28[4];
    s32 f2C;
    s32 f30;
} Arg8012975C;

typedef struct {
    char pad0[8];
    char f08[0x80];
    s32 f88;
    char pad8C[4];
    s32 *f90;
} Entry8012975C;

extern Entry8012975C saveSlots[];

/* For the slot named in the request, runs the slot check once if its status is unset, records a failure as -2, and stores the status back in the request. */
void refreshSaveSlotStatus(Arg8012975C *request) {
    Arg8012975C *arg;
    char *slotBase;
    s32 slotOffset;
    Entry8012975C *slot;
    s32 slotIndex;

    arg = request;
    slotBase = (char *)saveSlots;
    slotOffset = arg->f04 * 0x94;
    slot = (Entry8012975C *)(slotBase + slotOffset);
    if (slot->f88 == 0) {
        slotIndex = arg->f2C;
        if (D_8021C000(slotOffset + (char *)saveSlots + 8, slotIndex, 0, 0,
                *(s32 *)((slotIndex << 5) + (s32)slot->f90),
                arg->f30) != 0) {
            ((Entry8012975C *)((char *)saveSlots + arg->f04 * 0x94))->f88 = -2;
        }
    }
    arg->f24 = ((Entry8012975C *)((char *)saveSlots + arg->f04 * 0x94))->f88;
}
