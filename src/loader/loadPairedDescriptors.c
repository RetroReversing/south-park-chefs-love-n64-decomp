#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern M2C_UNK D_101954;
extern M2C_UNK D_1019A4;
extern M2C_UNK D_10197C;
extern M2C_UNK D_101B14;
extern M2C_UNK D_101AF0;
extern M2C_UNK D_1018C0;
extern M2C_UNK D_101910;
extern M2C_UNK D_1018E8;
extern M2C_UNK D_101A3C;
extern M2C_UNK D_101A10;
extern M2C_UNK D_101A9C;
extern M2C_UNK D_101AB8;
extern M2C_UNK D_101AD4;
extern u8 pixelFormatTable[];
extern s32 packedRecordIndex;
extern s32 packedRecordTable;
extern s32 pixelWriteIndex;
extern s32 pixelWriteBase;
extern s32 gPackedNibbleIndex;
extern s32 gPackedNibbleData;
extern s32 nibbleIndex;
extern s32 nibbleBuf;
extern s32 D_800C6078;
extern s32 D_800C607C;
extern s32 D_800C6080;
extern s32 D_800C6084;
extern s32 pixelMask0;
extern s32 pixelMask1;
extern s32 pixelMask2;
extern s32 pixelMask3;
extern s32 D_800C6098;
extern s32 D_800C609C;
extern s32 D_800C60A0;
extern s32 D_800C60A4;
extern s32 pixelShift0;
extern s32 pixelShift1;
extern s32 pixelShift2;
extern s32 pixelShift3;
extern M2C_UNK *D_800C60B8;
extern M2C_UNK *pixelFlushFn;
extern M2C_UNK *D_800C60C0;
extern M2C_UNK *D_800C60C4;
extern s32 D_800C60D0;
extern s32 D_800C6110;
extern void *D_800C614C;
extern void *pixelSurface;
#define S4  ((s32 *)((char *)sp + 0x4))
#define S14 ((s32 *)((char *)sp + 0x14))
#define S4C ((s32 *)((char *)sp + 0x4C))
#define S38 ((s32 *)((char *)sp + 0x38))
#define S30 (*(s32 *)((char *)sp + 0x30))
#define S68 (*(s32 *)((char *)sp + 0x68))
/* Loads the two descriptor slots. Each record's first byte selects a 0x34-byte template from pixelFormatTable; the template is copied to the stack, then to the slot globals (slot A from descA, slot B from descB). Pointers are chosen by the template's size and format fields, and a NULL record leaves its slot cleared. */
void loadPairedDescriptors(void *descA, void *descB) {
    u8 sp[0x70];
    s32 *slotA;
    s32 *slotB;

    D_800C60C4 = NULL;
    D_800C60C0 = NULL;
    pixelFlushFn = NULL;
    D_800C60B8 = NULL;
    nibbleBuf = 0;
    gPackedNibbleData = 0;
    pixelWriteBase = 0;
    packedRecordTable = 0;
    nibbleIndex = 0;
    gPackedNibbleIndex = 0;
    pixelWriteIndex = 0;
    packedRecordIndex = 0;
    pixelSurface = NULL;
    D_800C614C = NULL;
    if (descA != NULL)
    {
        slotA = (s32 *)sp;
        pixelSurface = descA;
        { u8 *__base_D_8003BA40_site_1 = pixelFormatTable; s32 *src0 = (s32 *)((M2C_FIELD(descA, u8 *, 0) * 0x34) + __base_D_8003BA40_site_1); __builtin_memcpy(slotA, (void *)src0, 0x34); }
        __builtin_memcpy(&D_800C6110, sp, 0x34);
        if (S4[0] != 0)
        {
            pixelWriteBase = M2C_FIELD(descA, s32 *, 0x14);
        }
        else
        {
            pixelWriteBase = M2C_FIELD(descA, s32 *, 0x18);
        }
        if (S4[0] != 0)
        {
            nibbleBuf = M2C_FIELD(descA, s32 *, 0x18);
        }
        else
        {
          nibbleBuf = 0;
        }
        if (S4[2] == 0x10)
        {
            pixelFlushFn = (M2C_UNK *)&D_101954;
        }
        else if (S4[2] == 0x18)
        {
            pixelFlushFn = (M2C_UNK *)&D_1019A4;
        }
        else if (S4[2] == 0x20)
        {
            pixelFlushFn = (M2C_UNK *)&D_10197C;
        }
        if (S4[1] == 4)
        {
            D_800C60C4 = (M2C_UNK *)&D_101B14;
        }
        else if (S4[1] == 8)
        {
            D_800C60C4 = (M2C_UNK *)&D_101AF0;
        }
        pixelMask0 = S14[0];
        pixelMask1 = S14[1];
        pixelMask2 = S14[2];
        pixelMask3 = S14[3];
        pixelShift0 = S14[4];
        pixelShift1 = S14[5];
        pixelShift2 = S14[6];
        pixelShift3 = S30;
    }
    if (descB != NULL)
    {
        D_800C614C = descB;
        { u8 *__base_D_8003BA40_site_2 = pixelFormatTable; s32 *src1 = (s32 *)((M2C_FIELD(descB, u8 *, 0) * 0x34) + __base_D_8003BA40_site_2); __builtin_memcpy(S38, (void *)src1, 0x34); }
        __builtin_memcpy(&D_800C60D0, S38, 0x34);
        if (S38[1] != 0)
        {
            packedRecordTable = M2C_FIELD(descB, s32 *, 0x14);
        }
        else
        {
            packedRecordTable = M2C_FIELD(descB, s32 *, 0x18);
        }
        if (S38[1] != 0)
        {
            gPackedNibbleData = M2C_FIELD(descB, s32 *, 0x18);
        }
        else
        {
            gPackedNibbleData = 0;
        }
        if (S38[3] == 0x10)
        {
            D_800C60B8 = (M2C_UNK *)&D_1018C0;
        }
        else if (S38[3] == 0x18)
        {
            D_800C60B8 = (M2C_UNK *)&D_101910;
        }
        else if (S38[3] == 0x20)
        {
            D_800C60B8 = (M2C_UNK *)&D_1018E8;
        }
        if (S38[2] == 4)
        {
            D_800C60C0 = (M2C_UNK *)&D_101A3C;
        }
        else if (S38[2] == 8)
        {
            D_800C60C0 = (M2C_UNK *)&D_101A10;
        }
        else if (S38[2] == 0x10)
        {
            D_800C60C0 = (M2C_UNK *)&D_101A9C;
        }
        else if (S38[2] == 0x18)
        {
            D_800C60C0 = (M2C_UNK *)&D_101AB8;
        }
        else if (S38[2] == 0x20)
        {
            D_800C60C0 = (M2C_UNK *)&D_101AD4;
        }
        D_800C6078 = S4C[0];
        D_800C607C = S4C[1];
        D_800C6080 = S4C[2];
        D_800C6084 = S4C[3];
        D_800C6098 = S4C[4];
        D_800C609C = S4C[5];
        D_800C60A0 = S4C[6];
        D_800C60A4 = S68;
    }
}
