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

void func_80201EE8(Entry **out, Entry *e, Ctx ctx, s32 px, s32 py) {
    if (*out == NULL) {
        if (e->first != NULL) {
            func_80201EE8(out, e->first, ctx, px, py);
        }
        if (*out == NULL) {
            ctx.x += e->x;
            ctx.y += e->y;
            if (e->second != NULL) {
                func_80201EE8(out, e->second, ctx, px, py);
            }
            if (*out == NULL && e->id != -1 && px >= ctx.x && ctx.x + e->w >= px && py >= ctx.y && ctx.y + e->h >= py && findResourceHandler(e->type) != 0) {
                *out = e;
            }
        }
    }
}

