#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { s32 offset; s32 count; } Chunk;
typedef struct {
    s32 file;
    char path[0x200];
    char pad204[0x2C];
    s32 m230;
    s32 m234;
    char pad238[0x44];
    s16 numChunks;
    char pad27E[2];
    Chunk *chunks;
    char pad284[4];
    char *text;
    char **strings;
} OvState;
extern OvState gOverlayState;
extern s32 D_20A840;
extern s32 sReadBinaryMode;
extern s32 openStream(char *path, void *mode);
extern void closeStream(s32 file);
extern void seekStream(s32 file, s32 offset, s32 whence);
extern s32 readStreamItems(void *dst, s32 size, s32 count, s32 file);
extern void *allocFromPool(s32 size, void *pool, s32 flags);
extern void freeAllocation(void *ptr);

/* Frees the previous text and string table, reads overlay text chunk index from the file and builds a table of pointers to its NUL-terminated strings. */ /* Frees the previous text and string table, reads overlay text chunk index from the file and builds a table of pointers to its NUL-terminated strings. */ void loadOverlayTextChunk(s32 index) {
    s32 openedHere = 0;
    s32 count = gOverlayState.chunks[index].count;
    s32 size;
    s32 i;
    char *cursor;

    if (gOverlayState.text != NULL) {
        freeAllocation(gOverlayState.text);
    }
    gOverlayState.text = NULL;
    if (gOverlayState.strings != NULL) {
        freeAllocation(gOverlayState.strings);
    }
    gOverlayState.strings = NULL;
    if (count == 0) {
        return;
    }
    if (index < gOverlayState.numChunks - 1) {
        size = gOverlayState.chunks[index + 1].offset - gOverlayState.chunks[index].offset;
    } else {
        size = gOverlayState.m234 - gOverlayState.chunks[index].offset;
    }
    gOverlayState.text = allocFromPool(size, &D_20A840, 0);
    if (gOverlayState.file == 0) {
        gOverlayState.file = openStream(gOverlayState.path, &sReadBinaryMode);
        openedHere = 1;
    }
    seekStream(gOverlayState.file, gOverlayState.chunks[index].offset + gOverlayState.m230, 0);
    readStreamItems(gOverlayState.text, size, 1, gOverlayState.file);
    if (openedHere) {
        closeStream(gOverlayState.file);
        gOverlayState.file = 0;
    }
    gOverlayState.strings = allocFromPool(count * 4, &D_20A840, 0);
    gOverlayState.strings[0] = gOverlayState.text;
    i = 1;
    for (cursor = gOverlayState.text + 1; cursor < gOverlayState.text + size; cursor++) {
        if (i >= count) {
            break;
        }
        if (*cursor == 0) {
            gOverlayState.strings[i++] = cursor + 1;
        }
    }
}

