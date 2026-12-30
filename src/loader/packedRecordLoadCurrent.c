#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8011C7E4 in NFL QBC 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BA9C0 in WWF: Attitude (matched), with its names changed by decompdecomp */
/* identical to func_80106FD8 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
extern s32 packedRecordIndex;
extern s32 packedRecordTable;
extern s32 packedRecordValue;

typedef struct {
    u8 m0;
    u8 m1;
    u8 m2;
} Rec_func_80106FD8_temp_v1;

/* Reads the 3-byte big-endian record at packedRecordIndex from packedRecordTable and stores it as one 24-bit value in packedRecordValue. */ void packedRecordLoadCurrent(void) {
    s32 *value;
    value = &packedRecordValue;
    *value = (((Rec_func_80106FD8_temp_v1 *)((Rec_func_80106FD8_temp_v1 *)(packedRecordIndex * 3 + packedRecordTable)))->m0 << 0x10) | (((Rec_func_80106FD8_temp_v1 *)((Rec_func_80106FD8_temp_v1 *)(packedRecordIndex * 3 + packedRecordTable)))->m1 << 8) | ((Rec_func_80106FD8_temp_v1 *)((Rec_func_80106FD8_temp_v1 *)(packedRecordIndex * 3 + packedRecordTable)))->m2;
}
