#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void freeAllocation(s32);
s32 copyChunk(s32, s32, s32);
s32 getSecondaryBufferSize(void *);
s32 getPrimaryBufferSize(void *);
s32 allocFromPool(s32, s32 *, s32);
s32 memsetBytes(void *, s32, s32);
extern s32 D_0013A0B8;

typedef struct { s32 w[8]; } __repair_words8;
/* Frees the slot's previous buffers, copies the spec into it, and allocates its primary buffer and, if the spec has one, a secondary buffer. */ s32 initTextureSlot(void *arg0, void *arg1) {
    s32 primarySize;
    s32 primaryBuf;
    s32 secondarySize;
    s32 secondaryBuf;

    if (M2C_FIELD(arg0, u8 *, 1) & 1) {
        freeAllocation(M2C_FIELD(arg0, s32 *, 0x18));
    }
    if (M2C_FIELD(arg0, u8 *, 1) & 2) {
        if (M2C_FIELD(arg0, s32 *, 0x10) > 0) {
            freeAllocation(M2C_FIELD(arg0, s32 *, 0x14));
        }
    }
    memsetBytes(arg0, 0, 0x20);
    M2C_FIELD(arg0, __repair_words8 *, 0x0) = *(__repair_words8 *) ((s8 *) arg1 + 0x0);
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    M2C_FIELD(arg0, u8 *, 1) = 1U;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        M2C_FIELD(arg0, u8 *, 1) = 3U;
    }
    primarySize = getPrimaryBufferSize(arg1);
    primaryBuf = allocFromPool(primarySize, &D_0013A0B8, 0);
    M2C_FIELD(arg0, s32 *, 0x18) = primaryBuf;
    if (primaryBuf == 0) {
        return 1;
    }
    copyChunk(primaryBuf, M2C_FIELD(arg1, s32 *, 0x18), primarySize);
    if (M2C_FIELD(arg1, s32 *, 0x10) != 0) {
        secondarySize = getSecondaryBufferSize(arg1);
        secondaryBuf = allocFromPool(secondarySize, &D_0013A0B8, 0);
        M2C_FIELD(arg0, s32 *, 0x14) = secondaryBuf;
        if (secondaryBuf == 0) {
            freeAllocation(M2C_FIELD(arg0, s32 *, 0x18));
            memsetBytes(arg0, 0, 0x20);
            return 1;
        }
        copyChunk(secondaryBuf, M2C_FIELD(arg1, s32 *, 0x14), secondarySize);
        return 0;
    }
    return 0;
}

