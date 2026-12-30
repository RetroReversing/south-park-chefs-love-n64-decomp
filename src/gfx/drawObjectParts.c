#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
void spriteEmitRenderState(void *, s32, s32);
void spriteStep(void *, s32, s32);
void spriteMarkDirty(void);
extern s32 D_800C5000;
typedef struct { u8 pad0[0x10]; u16 flags; u8 pad12[8]; s16 count; u8 pad1c[0x20]; } Part;
typedef struct { u8 pad0[0x30]; Part *parts; u8 pad34[0xE]; s16 numParts; } Obj;

/* Draws and steps every sprite of each visible part of an object. */
void drawObjectParts(Obj *obj) {
    s32 partIdx;
    s32 spriteIdx;

    if (D_800C5000 != 0) {
        spriteMarkDirty();
    }
    for (partIdx = 0; partIdx < obj->numParts; partIdx++) {
        if (obj->parts[partIdx].flags & 1) {
            for (spriteIdx = 0; spriteIdx < obj->parts[partIdx].count; spriteIdx++) {
                spriteEmitRenderState(obj, partIdx, spriteIdx);
                spriteStep(obj, partIdx, spriteIdx);
            }
        }
    }
}
