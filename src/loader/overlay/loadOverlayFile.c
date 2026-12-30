#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { s32 offset; s32 flags; s16 bits; s16 width; s16 height; s16 colors; s16 m10; s16 m12; s32 dataOffset; s32 paletteOffset; } Rec28;
typedef struct { s32 m0; s16 refs; s16 m6; } Ref8;
typedef struct { s32 image[8]; } Image32;
typedef struct { s32 blockOffset; s32 size; void *dest; } OvRec;
typedef struct { char pad0[8]; s16 numColors; char padA[4]; s16 count; char pad10[4]; s32 base; char pad18[8]; } OvInfo;
typedef struct { char entry[8]; } OvEntry;
typedef struct {
    s32 used;
    OvEntry entries[0x60];
    s32 ptrs[0x60];
    s32 **tables;
    s32 **palettes;
    OvInfo *info;
    s32 live;
    char pad494[8];
} OvSlot;
typedef struct {
    s32 file;
    char path[0x200];
    s32 loaded;
    s32 tableOffset;
    u32 tableSize;
    s32 m210;
    s32 infoSize;
    s32 m218;
    u32 offsetsSize;
    s32 pixelBase;
    s32 m224;
    s32 m228;
    u32 m22C;
    s32 m230;
    s32 m234;
    s32 m238;
    u32 recordSize;
    s32 m240;
    s32 m244;
    s32 m248;
    s32 m24C;
    s32 paletteBase;
    s32 m254;
    s32 m258;
    s16 count;
    char pad25E[2];
    Rec28 *table;
    s32 m264;
    Ref8 *refs;
    Image32 *images;
    s16 numSlots;
    char pad272[2];
    OvInfo *infos;
    OvSlot *slots;
    s16 m27C;
    char pad27E[2];
    void *m280;
    char pad284[0xC];
    s16 numRecords;
    char pad292[2];
    OvRec *records;
    void *m298;
    void *m29C;
    void *m2A0;
    s32 m2A4;
} OvState;
extern OvState gOverlayState;
extern s32 D_8004116C;
extern s32 D_20A840;
extern s32 D_20A844;
extern s32 openStream(char *path, void *mode);
extern void closeStream(s32 file);
extern void seekStream(s32 file, s32 offset, s32 whence);
extern s32 readStreamItems(void *dst, s32 size, s32 count, s32 file);
extern void *allocFromPool(s32 size, void *pool, s32 flags);
extern void freeAllocation(void *ptr);
extern void memsetBytes(void *dst, s32 value, s32 size);
extern void resetImageDesc();
extern void copyString(char *dst, char *src);
extern void preloadOverlayTextures(void);
extern void loadOverlayChunks(void);
extern void loadOverlayImages(void);
extern void relocateOverlayNodes(void *a, void *b, s32 c);
extern void loadOverlayTextChunk(s32);

/* Loads the overlay file 'name' into gOverlayState: the record table, image and ref arrays,
   the optional text chunk, the slot table with per-slot image and palette buffers, and the
   overlay node records. Debug builds (D_8004116C set) also preload and relocate nodes. */
void loadOverlayFile(char *name) {
    s32 *offsets;
    OvSlot *slot;
    OvInfo *info;
    s32 i;
    s32 n4;
    s32 n3;
    s32 j;
    s32 colorIndex;
    s32 pitch;
    Rec28 *tbl;
    s32 *stream = &gOverlayState.file;

    *stream = openStream(name, &D_20A844);
    readStreamItems(&gOverlayState.tableOffset, 0x54, 1, *stream);
    gOverlayState.count = gOverlayState.tableSize / 28;
    if (gOverlayState.count > 0) {
        gOverlayState.images = allocFromPool(gOverlayState.count * 32, &D_20A840, 0);
        gOverlayState.refs = allocFromPool(gOverlayState.count * 8, &D_20A840, 0);
        gOverlayState.m264 = (s32) allocFromPool(gOverlayState.count * 4, &D_20A840, 0);
        tbl = gOverlayState.table = allocFromPool(gOverlayState.tableSize, &D_20A840, 0);
        seekStream(*stream, gOverlayState.tableOffset, 0);
        readStreamItems(tbl, 0x1C, gOverlayState.count, *stream);
        for (i = 0; i < gOverlayState.count; i++, tbl++) {
            tbl->flags = 0;
            tbl->m12 = 0;
            gOverlayState.refs[i].refs = 0;
            gOverlayState.refs[i].m0 = 0;
            gOverlayState.table[i].offset = (s32) &gOverlayState.images[i];
            resetImageDesc(&gOverlayState.images[i]);
        }
        if (D_8004116C != 0) {
            preloadOverlayTextures();
        }
    }
    gOverlayState.m27C = gOverlayState.m22C >> 3;
    if (gOverlayState.m27C > 0) {
        gOverlayState.m280 = allocFromPool(gOverlayState.m22C, &D_20A840, 0);
        seekStream(*stream, gOverlayState.m228, 0);
        readStreamItems(gOverlayState.m280, gOverlayState.m22C, 1, *stream);
        loadOverlayTextChunk(0);
    }
    gOverlayState.numRecords = gOverlayState.recordSize / 12;
    if (gOverlayState.numRecords > 0) {
        gOverlayState.records = allocFromPool(gOverlayState.recordSize, &D_20A840, 0);
        if (D_8004116C != 0) {
            gOverlayState.m298 = allocFromPool(gOverlayState.recordSize, &D_20A840, 0);
            memsetBytes(gOverlayState.m298, 0, gOverlayState.recordSize);
        }
        seekStream(*stream, gOverlayState.m238, 0);
        readStreamItems(gOverlayState.records, gOverlayState.recordSize, 1, *stream);
        for (i = 0; i < gOverlayState.numRecords; i++) {
            gOverlayState.records[i].dest = 0;
        }
        gOverlayState.m2A0 = allocFromPool(gOverlayState.numRecords * 2, &D_20A840, 0);
        memsetBytes(gOverlayState.m2A0, 0, gOverlayState.numRecords * 2);
        gOverlayState.m29C = allocFromPool(gOverlayState.numRecords * 2, &D_20A840, 0);
        memsetBytes(gOverlayState.m29C, 0, gOverlayState.numRecords * 2);
        if (D_8004116C != 0) {
            loadOverlayChunks();
        }
    }
    if (gOverlayState.infoSize > 0) {
        offsets = allocFromPool(gOverlayState.offsetsSize, &D_20A840, 0);
        seekStream(*stream, gOverlayState.m218, 0);
        readStreamItems(offsets, gOverlayState.offsetsSize, 1, *stream);
        gOverlayState.infos = allocFromPool(gOverlayState.infoSize, &D_20A840, 0);
        seekStream(*stream, gOverlayState.m210, 0);
        readStreamItems(gOverlayState.infos, gOverlayState.infoSize, 1, *stream);
        gOverlayState.numSlots = (u32) gOverlayState.infoSize >> 5;
        gOverlayState.slots = allocFromPool(gOverlayState.numSlots * sizeof(OvSlot), &D_20A840, 0);
        memsetBytes(gOverlayState.slots, 0, gOverlayState.numSlots * sizeof(OvSlot));
        for (i = 0; i < gOverlayState.numSlots; i++) {
            gOverlayState.slots[i].info = &gOverlayState.infos[i];
        }
        colorIndex = 0;
        for (n3 = 0; n3 < gOverlayState.numSlots; n3++) {
            info = gOverlayState.slots[n3].info;
            slot = &gOverlayState.slots[n3];
            seekStream(*stream, gOverlayState.pixelBase + info->base, 0);
            readStreamItems(slot->entries, 8, 0x60, *stream);
            slot->tables = allocFromPool(info->count * 4, &D_20A840, 0);
            slot->tables[0] = allocFromPool(info->count * 0x1080, &D_20A840, 0);
            memsetBytes(slot->tables[0], 0, info->count * 0x1080);
            for (j = 0; j < info->count; j++) {
                slot->tables[j] = (s32 *) ((s32) slot->tables[0] + j * 0x1080);
            }
            if (info->count > 0) {
                pitch = (info->numColors * 2 + 7) & ~7;
                slot->palettes = allocFromPool(info->count * 4, &D_20A840, 0);
                slot->palettes[0] = allocFromPool(info->count * pitch, &D_20A840, 0);
                seekStream(*stream, gOverlayState.paletteBase + offsets[colorIndex], 0);
                readStreamItems(slot->palettes[0], info->count * pitch, 1, *stream);
                for (j = 0; j < info->count; j++) {
                    slot->palettes[j] = (s32 *) ((s32) slot->palettes[0] + j * pitch);
                }
                colorIndex += info->count;
            }
        }
        freeAllocation(offsets);
        if (D_8004116C != 0) {
            loadOverlayImages();
        }
    } else {
        gOverlayState.numSlots = 0;
    }
    gOverlayState.loaded = 1;
    copyString(gOverlayState.path, name);
    gOverlayState.m2A4 = 0;
    closeStream(gOverlayState.file);
    gOverlayState.file = 0;
    if (D_8004116C != 0) {
        for (n4 = 0; n4 < gOverlayState.numRecords; n4++) {
            relocateOverlayNodes(gOverlayState.records[n4].dest, gOverlayState.records[n4].dest,
                          gOverlayState.records[n4].blockOffset - gOverlayState.records[0].blockOffset);
        }
    }
}
