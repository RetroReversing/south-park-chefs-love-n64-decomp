#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern void mtxIdentity(void *);
extern void setDisplayMatrix(void *);
extern void *audioAccountBytes(s32);
extern void *getDebugViewport(void);
extern void getLocalToWorldMatrix(void *, void *);
extern void copyVec3FromOffset4(void *, void *);

typedef struct { u32 w0; u32 w1; } CommandPair;
extern CommandPair *gfxDlCursor;

typedef struct { s32 w0; s32 w4; f32 f8; s32 wC; } Block16;

/* Places vertexCount white vertices at the owner's projected origin in a new vertex buffer and appends the display list commands that draw them. */ /* Places vertexCount white vertices at the owner's projected origin in a new vertex buffer and appends the display list commands that draw them. */ /* Places vertexCount white vertices at the owner's projected origin in a new vertex buffer and appends the display list commands that draw them. */ void buildVertexBatch(s32 vertexCount) {
    Block16 sp10[4];
    f32 sp50[3];
    u8 sp60[0x40];
    u8 *vertexBuf;
    void *owner;
    s16 v0, v1, v2;
    s32 i;
    CommandPair *dlCmd;
CommandPair *__repair_phase_cmd;

    mtxIdentity(sp60);
    setDisplayMatrix(sp60);
    vertexBuf = audioAccountBytes(vertexCount * 0x10);
    owner = getDebugViewport();
    getLocalToWorldMatrix(owner, sp10);
    copyVec3FromOffset4(owner, sp50);

    v0 = (s16)(sp50[0] + sp10[0].f8 * *(f32 *)0x13B890);
    v1 = (s16)(sp50[1] + sp10[1].f8 * *(f32 *)0x13B890);
    v2 = (s16)(sp50[2] + sp10[2].f8 * *(f32 *)0x13B890);

    for (i = 0; i < vertexCount; i++) {
        u8 *p = vertexBuf + i * 0x10;
        *(s16 *)(p + 0) = v0;
        *(s16 *)(p + 2) = v1;
        *(s16 *)(p + 4) = v2;
        *(u16 *)(p + 8) = 0;
        *(u16 *)(p + 0xA) = 0;
        p[0xC] = 0xFF;
        p[0xD] = 0xFF;
        p[0xE] = 0xFF;
        p[0xF] = 0xFF;
    }

    dlCmd = gfxDlCursor++;
    dlCmd->w0 = 0x01000000 | ((vertexCount & 0xFF) << 12) | ((vertexCount & 0x7F) << 1);
    dlCmd->w1 = (u32)vertexBuf;
    for (i = 0; i < vertexCount; i++) {
        __repair_phase_cmd = gfxDlCursor++;
        __repair_phase_cmd->w0 = 0x021C0000 | ((i << 1) & 0xFFFF);
        __repair_phase_cmd->w1 = 0;
    }
}

