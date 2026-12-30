#include "common.h"

/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 paletteColors;

/* Returns the 32-bit palette entry at the given index of paletteColors. */ s32 getPaletteColor(s32 index) {
    return *(s32 *)((index * 4) + paletteColors);
}
