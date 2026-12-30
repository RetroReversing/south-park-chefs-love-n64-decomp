#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern void osUnmapTLB(s32);
s32 func_80125EBC(s32, s32, s32, s32, s32);
s32 func_801394B8(s32, s32, s32, s32, s32, s32);
s32 func_80125EC4(void);
s32 func_80107A60(s32, s32);
extern char blockTemplate[];
extern char romPageBase[];

/* Releases one of a slot's two mapped halves: clears its flag, then either unmaps the TLB entry (when the other half is also free) or remaps the remaining half. */ void releaseSlotMapping(u8 *slot) {
    u8 *e_1;
    u8 *e_2;
    u8 *e_3;
    u8 *e_4;

    if (slot[0xB] == 0xFF) {
        return;
    }
    if (*(u16 *)(slot + 8) & 1) {
        e_1 = (u8 *)blockTemplate + slot[0xB] * 4;
        e_1[0x14CB] = 0xFF;
        e_2 = (u8 *)blockTemplate + slot[0xB] * 4;
        if (e_2[0x14CA] == 0xFF) {
            u8 *e_a1;
            osUnmapTLB(slot[0xB]);
            e_a1 = (u8 *)blockTemplate + slot[0xB] * 4;
            *(u16 *)(e_a1 + 0x14C8) = 0xFFFF;
        } else {
            func_801394B8(slot[0xB], 0, *(u16 *)(e_2 + 0x14C8) << 12,
                          ((s32)romPageBase & 0x3FFFFFF) + (e_2[0x14CA] << 12), -1, 7);
        }
    } else {
        e_3 = (u8 *)blockTemplate + slot[0xB] * 4;
        e_3[0x14CA] = 0xFF;
        e_4 = (u8 *)blockTemplate + slot[0xB] * 4;
        if (e_4[0x14CB] == 0xFF) {
            u8 *e_a2;
            osUnmapTLB(slot[0xB]);
            e_a2 = (u8 *)blockTemplate + slot[0xB] * 4;
            *(u16 *)(e_a2 + 0x14C8) = 0xFFFF;
        } else {
            func_801394B8(slot[0xB], 0, *(u16 *)(e_4 + 0x14C8) << 12, -1,
                          ((s32)romPageBase & 0x3FFFFFF) + (e_4[0x14CB] << 12), 7);
        }
    }
    slot[0xB] = 0xFF;
}

