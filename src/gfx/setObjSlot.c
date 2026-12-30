#include "common.h"

/* Stores value in entry slot of the object's slot table, which starts at offset 0x20. */ void setObjSlot(s32 obj, s32 value, s32 slot) {
    s32 *slotEntry;

    slotEntry = (s32 *)(obj + slot * 4);
    slotEntry[8] = value;
}
