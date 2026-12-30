#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

s16 readBe16(void *);                          /* extern */
s32 readBe32();                          /* extern */

/* Sets up a MIDI song from the file at fileStart: reads the MThd header (format, division, and the seconds-per-tick scale), then moves to the first MTrk chunk's data. */ void readMidiHeader(void *song, s32 fileStart, s32 fileSize) {
    s16 division;

    M2C_FIELD(song, s32 *, 0) = fileStart;
    M2C_FIELD(song, s32 *, 0x10) = fileSize;
    M2C_FIELD(song, s16 *, 0x1A) = 0;
    M2C_FIELD(song, s32 *, 0xC) = 0;
    M2C_FIELD(song, s32 *, 8) = fileStart;
    if (readBe32() == 0x4D546864) {
        readBe32(song);
        if (((readBe16(song) << 0x10) == 0) && (readBe16(song) == 1)) {
            division = readBe16(song);
            M2C_FIELD(song, s16 *, 0x18) = division;
            if (!(division & 0x8000)) {
                M2C_FIELD(song, f32 *, 0x14) = (f32) (*(f64 *)0x13B690 / (f64) (f32) division);
                if (readBe32(song) == 0x4D54726B) {
                    readBe32(song);
                    M2C_FIELD(song, s32 *, 4) = (s32) M2C_FIELD(song, s32 *, 8);
                }
            }
        }
    }
}

