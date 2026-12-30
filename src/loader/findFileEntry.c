#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80129430 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80127B88 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

s32 strCompare(u8 *, s32);                       /* extern */
extern M2C_UNK fileRootDir;

/* Walks a path from fileRootDir one component at a time: components are lower-cased into a buffer and matched against each directory's child list. Returns the entry, or NULL if a component is missing. */ M2C_UNK *findFileEntry(u8 *path) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    char nameBuf[0x18];
    M2C_UNK *dir;
    M2C_UNK *node;
    M2C_UNK *node2;
    M2C_UNK *nextDir;
    M2C_UNK *nameArg;
    u8 ch;
    u8 *dst;
    u8 *src;
    u8 out;

    src = path;
    dir = (M2C_UNK *)&fileRootDir;
    ch = *src;
    dst = nameBuf;
    if (ch != 0) {
        while (1) {
            if ((ch == 0x5C) || (out = ch, (ch == 0x2F))) {
                M2C_UNK *child;
                *dst = 0;
                child = M2C_FIELD(dir, M2C_UNK **, 0x1C);
                nameArg = (M2C_UNK *)nameBuf;
                while (child != NULL && strCompare((u8 *)nameArg, child + 1) != 0) {
                    child = *child;
                }
                dir = child;
                dst = nameBuf;
                if (dir == NULL) {
                    return NULL;
                }
                src += 1;
                goto block_15;
            }
            src += 1;
            do { if (ch >= 0x41 && ch <= 0x5A) {
                out = ch + 0x20;
            } } while (0);
            *dst = out;
            dst += 1;
block_15:
            ch = *src;
            if (ch == 0) {
                goto block_16;
            }
            dead_count_1++;
            dead_count_2++;
            dead_count_3++;
            dead_count_4++;
        }
    }
block_16:
    *dst = 0;
    node = M2C_FIELD(dir, M2C_UNK **, 0x1C);
    nameArg = (M2C_UNK *)nameBuf;
    while (node != NULL && strCompare((u8 *)nameArg, node + 1) != 0) {
        node = *node;
    }
    return node;
}

