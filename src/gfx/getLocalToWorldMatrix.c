#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void vec3fNegate(void *, void *);
void mtxIdentity(void *);
void transposeMatrix4x4(s32);
void setMatrixTranslation(void *, void *);
void mtxMultiplyInPlace(s32, s32);

typedef struct { s32 w[4]; } words4;
typedef struct { s32 a; s32 b; s32 c; } trip;

/* Rebuilds an object's local-to-world matrix when its dirty flag is set, then copies the 4x4 result to outMatrix. */ void getLocalToWorldMatrix(u8 *obj, void *outMatrix) {
    char rotMatrix[0x40];
    f32 pos[3];
    u8 *outCursor;
    u8 *srcCursor;
    u8 *copyCursor;
    u8 *dstCursor;
    u8 *dstEnd;
    f32 defaultScale;

    if (M2C_FIELD(obj, u16 *, 0x1C6) & 4) {
        *(trip *)pos = *(trip *)(obj + 4);
        vec3fNegate(pos, pos);
        dstCursor = obj + 0x54;
        srcCursor = obj + 0x14;
        dstEnd = dstCursor;
        defaultScale = *(f32 *)0x13AEC0;
        M2C_FIELD(obj, s32 *, 0x44) = 0;
        M2C_FIELD(obj, s32 *, 0x48) = 0;
        M2C_FIELD(obj, s32 *, 0x4C) = 0;
        M2C_FIELD(obj, s32 *, 0x20) = 0;
        M2C_FIELD(obj, s32 *, 0x30) = 0;
        M2C_FIELD(obj, s32 *, 0x40) = 0;
        M2C_FIELD(obj, f32 *, 0x50) = defaultScale;
        do {
            M2C_FIELD(dstCursor, words4 *, 0) = *(words4 *)srcCursor;
            srcCursor += 0x10;
            dstCursor += 0x10;
        } while (srcCursor != dstEnd);
        transposeMatrix4x4((s32)(obj + 0x54));
        mtxIdentity(rotMatrix);
        setMatrixTranslation(rotMatrix, pos);
        mtxMultiplyInPlace((s32)(obj + 0x54), (s32)rotMatrix);
        M2C_FIELD(obj, u16 *, 0x1C6) &= 0xFFFB;
    }
    outCursor = outMatrix;
    copyCursor = obj + 0x54;
    do {
        M2C_FIELD(outCursor, words4 *, 0) = *(words4 *)copyCursor;
        copyCursor += 0x10;
        outCursor += 0x10;
    } while (copyCursor != obj + 0x94);
}

