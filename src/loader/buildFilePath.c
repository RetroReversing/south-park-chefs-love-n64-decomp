#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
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

/* Builds a file path into out from an optional volume (written as "volume:"), an optional
 * directory (a path separator is added if it lacks one), a file name and an optional extension
 * (a '.' is added if it lacks one). Null parts are skipped. */
void buildFilePath(u8 *out, u8 *volume, u8 *dir, u8 *name, u8 *ext) {
    u8 *outPos;
    u8 *src;
    u8 volChar;
    u8 lastChar;
    u8 ch;
    u8 extFirst;
    u8 extCh;

    outPos = out;
    src = dir;
    if (volume != NULL) {
        volChar = *volume;
        if (volChar != 0) {
            *outPos++ = volChar;
            *outPos++ = 0x3A;
        }
    }
    if ((src != NULL) && (*src != 0)) {
        do {
            *outPos++ = *src++;
        } while (M2C_FIELD(src, u8 *, 0) != 0);
        lastChar = M2C_FIELD(src, u8 *, -1);
        if ((lastChar != 0x2F) && (lastChar != 0x5C)) {
            *outPos++ = 0x5C;
        }
    }
    if (name != NULL) {
        ch = *name;
        src = name;
        if (ch != 0) {
            do {
                src += 1;
                *outPos++ = ch;
                ch = *src;
            } while (ch != 0);
        }
    }
    if (ext != NULL) {
        src = ext;
        extFirst = *src;
        if (extFirst != 0) {
            if (extFirst != 0x2E) {
                *outPos++ = 0x2E;
            }
            extCh = *src;
            if (extCh != 0) {
                do {
                    src += 1;
                    *outPos++ = extCh;
                    extCh = *src;
                } while (extCh != 0);
            }
        }
    }
    *outPos = 0;
}

