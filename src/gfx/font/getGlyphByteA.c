#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_802030CC in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u16)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 gFontTable[];

/* Returns the signed byte at offset 0xA from charCode's 8-byte slot in font fontIndex's block (block base: pointer in gFontTable[0], 1180 bytes per font); the byte sits in the next slot. Sibling of getGlyphByte9. */ /* Returns the signed byte at offset 0xA of charCode's 8-byte record in font fontIndex's table; each font's block is 1180 bytes, starting at the pointer in gFontTable[0]. */ /* Returns the signed byte at offset 0xA of a glyph record: records are 8 bytes, grouped in 295-entry font blocks found through gFontTable[0]. */ s8 getGlyphByteA(s32 charCode, s32 fontIndex) {
int __repair_literal;
s32 fontTable;

__repair_literal = 8;

    fontTable = gFontTable[0];
    return M2C_FIELD(((((fontIndex * 295) << 2)) + fontTable + ((charCode & 0xFF) * __repair_literal)), s8 *, 0xA);
}

