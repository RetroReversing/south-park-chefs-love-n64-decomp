#include "common_local_source_1073741824269.h"

/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 pixelWriteIndex;
extern s32 pixelWriteBase;
extern s32 pixelWriteValue;

/* Writes pixelWriteValue into the word at index pixelWriteIndex of the buffer at pixelWriteBase. */ void flushPixelWrite(void) {
    *(s32 *)((pixelWriteIndex * 4) + pixelWriteBase) = pixelWriteValue;
}
