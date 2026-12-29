#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { u8 pad_0[0x88]; s32 f88; u8 pad_8C[8]; } Entry94;
extern Entry94 saveSlots[];
extern u8 fileNameChars[];
extern u8 saveSlotData[];
s32 charToUpper();
s32 D_8020E000();
s32 D_8021C000();
typedef struct { u16 company; u16 game; } Ids;
typedef struct { s32 company; u16 game; u8 name[0x10]; u8 ext[1]; u8 pad17; s32 size; } Info;
typedef struct { u8 pad_0[4]; s32 f04; u8 pad_8[0x1C]; s32 f24; Info *f28; s32 f2C; s32 f30; } Obj;

/* On first use of a save slot, uppercases its file name and extension, maps them to table codes, creates the file entry and marks the slot as failed if that does not succeed. */ void func_8011F2AC(Obj *slot) {
    u8 name[0x10];
    u8 ext[4];
    s32 charIndex;
    s32 tableIndex;
    u8 *src;
    u8 *dst;
    u8 *charTable;

    if (saveSlots[slot->f04].f88 == 0) {
        charIndex = 0;
        charTable = fileNameChars;
        src = slot->f28->name;
        dst = name;
loop1:
            *src = charToUpper(*src);
            for (tableIndex = 0; tableIndex < 0x42; tableIndex++) {
                if (*src == *(u8 *)(tableIndex + (s32)charTable)) {
                    *dst = tableIndex;
                    break;
                }
            }
            if (tableIndex == 0x42) {
                *dst = 0;
            }
            dst++;
            charIndex++;
            src++;
        if (charIndex < 0x10) goto loop1;
        charIndex = 0;
        charTable = fileNameChars;
        src = slot->f28->ext;
        dst = ext;
loop2:
            *src = charToUpper(*src);
            for (tableIndex = 0; tableIndex < 0x42; tableIndex++) {
                if (*src == *(u8 *)(tableIndex + (s32)charTable)) {
                    *dst = tableIndex;
                    break;
                }
            }
            if (tableIndex == 0x42) {
                *dst = 0;
            }
            dst++;
            charIndex++;
            src++;
        if (charIndex < 1) goto loop2;
        if (D_8020E000(saveSlotData + slot->f04 * 0x94, slot->f28->game, slot->f28->company, name, ext, slot->f28->size, &slot->f2C) != 0 ||
            D_8021C000(saveSlotData + slot->f04 * 0x94, slot->f2C, 1, 0, slot->f28->size, slot->f30) != 0) {
            *(s32 *)(saveSlotData + slot->f04 * 0x94 + 0x80) = -2;
        }
    }
    slot->f24 = saveSlots[slot->f04].f88;
    if (saveSlots[slot->f04].f88 == 0) {
        saveSlots[slot->f04].f88 = -1;
    }
}

