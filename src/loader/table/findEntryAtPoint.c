#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
s32 findResourceHandler(s32 typeId);

typedef struct Entry {
    struct Entry *next;
    struct Entry *first;
    struct Entry *second;
    s16 id;
    u16 type;
    u16 flags;
    s16 x10;
    s16 x, y, w, h;
} Entry;

typedef struct { s32 x, y; s32 rest[8]; } Ctx;

/* Searches the entry tree depth-first, accumulating offsets in ctx, and stores in *result the first entry containing (pointX, pointY) that has a resource handler. */ void findEntryAtPoint(Entry **result, Entry *entry, Ctx ctx, s32 pointX, s32 pointY) {
    if (*result == NULL) {
        if (entry->first != NULL) {
            findEntryAtPoint(result, entry->first, ctx, pointX, pointY);
        }
        if (*result == NULL) {
            ctx.x += entry->x;
            ctx.y += entry->y;
            if (entry->second != NULL) {
                findEntryAtPoint(result, entry->second, ctx, pointX, pointY);
            }
            if (*result == NULL && entry->id != -1 && pointX >= ctx.x && ctx.x + entry->w >= pointX && pointY >= ctx.y && ctx.y + entry->h >= pointY && findResourceHandler(entry->type) != 0) {
                *result = entry;
            }
        }
    }
}

