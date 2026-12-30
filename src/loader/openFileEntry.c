#include "common.h"

/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

void freeAllocation(s32); /* matched callee */
void bindPageRange(void *, u32); /* matched callee */
s32 requestLoaderBuffer(s32, s32); /* matched callee */
void sendRequestAndWait(s32, s32, s32); /* matched callee */
void * findFileEntry(u8 *); /* matched callee */
void *allocFromPool(s32, M2C_UNK *, M2C_UNK);       /* extern */
extern M2C_UNK D_13B798;

static inline s32 load_x(void *p, s32 a, s32 flag) { s32 x = requestLoaderBuffer(a, flag); bindPageRange(p, x); return x; }
/* Finds a file by name, reads the option letters (V and W set flags), allocates its entry and loads its data, unpacking RNC-packed files, then returns the entry. */ void *openFileEntry(u8 *fileName, u8 *options) {
    s32 header;
    s32 size;
    s32 wFlag;
    s32 vFlag;
    u8 *opt;
    void *fileInfo;
    void *entry;
    void *packedBuf;

    opt = options;
    vFlag = 0;
    wFlag = vFlag;
    if (*opt != 0) {
        do {
            switch (*opt - 0x41) {
            case 0x0:
            case 0x1:
            case 0x2:
            case 0x3:
            case 0x4:
            case 0x5:
            case 0x6:
            case 0x7:
            case 0x8:
            case 0x9:
            case 0xA:
            case 0xB:
            case 0xC:
            case 0xD:
            case 0xE:
            case 0xF:
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x13:
            case 0x14:
            case 0x17:
            case 0x18:
            case 0x19:
            case 0x1A:
            case 0x1B:
            case 0x1C:
            case 0x1D:
            case 0x1E:
            case 0x1F:
            case 0x20:
            case 0x21:
            case 0x22:
            case 0x23:
            case 0x24:
            case 0x25:
            case 0x26:
            case 0x27:
            case 0x28:
            case 0x29:
            case 0x2A:
            case 0x2B:
            case 0x2C:
            case 0x2D:
            case 0x2E:
            case 0x2F:
            case 0x30:
            case 0x31:
            case 0x32:
            case 0x33:
            case 0x34:
                break;
            case 0x16:
            case 0x36:
                wFlag = 1;
                break;
            case 0x15:
            case 0x35:
                vFlag = 1;
                break;
            }
            opt += 1;
        } while (*opt != 0);
    }
    fileInfo = findFileEntry(fileName);
    entry = allocFromPool(0x24U, &D_13B798, 0);
    M2C_FIELD(entry, s32 *, 0) = (s32) M2C_FIELD(fileInfo, s32 *, 0x1C);
    M2C_FIELD(entry, s32 *, 4) = (s32) M2C_FIELD(fileInfo, s32 *, 0x20);
    M2C_FIELD(entry, s32 *, 8) = 0;
    M2C_FIELD(entry, M2C_UNK **, 0xC) = NULL;
    M2C_FIELD(entry, s16 *, 0x16) = (s16) (wFlag | 4);
    header = allocFromPool(0x14U, &D_13B798, 0);
    sendRequestAndWait(M2C_FIELD(entry, s32 *, 0), header, 0x14);
    if ((M2C_FIELD(header, s32 *, 0) & ~0xFF) == 0x524E4300) {
        M2C_FIELD(entry, s32 *, 0) = (s32) (M2C_FIELD(entry, s32 *, 0) + 0x12);
        M2C_FIELD(entry, u8 *, 0x18) = (u8) M2C_FIELD(header, u8 *, 3);
        M2C_FIELD(entry, s32 *, 4) = (s32) M2C_FIELD(header, s32 *, 4);
        M2C_FIELD(entry, s32 *, 0x10) = (s32) M2C_FIELD(header, s32 *, 8);
        if (M2C_FIELD(entry, u8 *, 0x18) & 0x80) {
            M2C_FIELD(entry, u16 *, 0x14) = (u16) (M2C_FIELD(header, u8 *, 0xE) << 0xA);
            packedBuf = allocFromPool(M2C_FIELD(header, u16 *, 0xC) * 2, &D_13B798, 0);
            M2C_FIELD(entry, M2C_UNK **, 0xC) = packedBuf;
            sendRequestAndWait(M2C_FIELD(entry, s32 *, 0), (s32) packedBuf, M2C_FIELD(header, u16 *, 0xC) * 2);
            M2C_FIELD(entry, s32 *, 0) = (s32) (M2C_FIELD(entry, s32 *, 0) + (M2C_FIELD(header, u16 *, 0xC) * 2));
            if (M2C_FIELD(entry, u16 *, 0x14) == 0x1000) {
                size = load_x(entry, M2C_FIELD(header, s32 *, 4), 1);
                freeAllocation((s32) M2C_FIELD(entry, M2C_UNK **, 0xC));
                goto block_14;
            }
            M2C_FIELD(entry, s32 *, 0x1C) = -1;
            M2C_FIELD(entry, M2C_UNK **, 0x20) = allocFromPool(M2C_FIELD(entry, u16 *, 0x14), &D_13B798, 0);
        }
    } else {
        M2C_FIELD(entry, u8 *, 0x18) = 0U;
        if (vFlag & 0xFF) {
            size = load_x(entry, M2C_FIELD(entry, s32 *, 4), 0);
block_14:
            M2C_FIELD(entry, s32 *, 0) = size;
            M2C_FIELD(entry, u8 *, 0x18) = 4U;
        }
    }
    freeAllocation(header);
    return entry;
}
