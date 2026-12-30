#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80129CF4 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80130C28 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern int renderModeFlags[3];
void resetRenderCache();
s32 emitRenderMode();
extern s32 renderModeId;
extern s32 renderSecondaryFlag;
extern s32 altRenderFlag;

/* Sets the render mode (0xC or 0xD; 0xC when renderModeFlags[1] is clear). On a mode change it resets the render cache and emits the render-mode word for the mode. */ void setRenderMode(s32 requestedMode) {
    s32 mode;
    
    s32 altBits;
    s32 baseBits;
    s32 combinedBits;
    s32 baseBitsAlt;
    s32 combinedBitsAlt;

    { mode = requestedMode;
    if (renderModeFlags[1] == 0)
    {
        mode = 0xC;
    } }
    if (mode != renderModeId)
    {
        renderModeId = mode;
        if (mode == 0xC)
        {
            resetRenderCache();
            baseBits = 0x53;
            do { if (renderModeFlags[0] != 0)
            {
                baseBits = 0x55;
            } } while (0);
            do { if (renderModeFlags[2] == 0)
            {
                combinedBits = baseBits | 0x500;
            }
            else
            {
                combinedBits = baseBits | 0x300;
            } } while (0);
            mode = combinedBits | 0x3000;
            if (renderSecondaryFlag == 0)
            {
                mode = combinedBits | 0x5000;
            }
            if (altRenderFlag != 0)
            {
                altBits = 0x30000;

            }
            else
            {
                goto block_24;
            }
            goto block_25;
        }
        if (mode == 0xD)
        {
            resetRenderCache();
            baseBitsAlt = 0x33;
            if (renderModeFlags[0] != 0)
            {
                baseBitsAlt = 0x35;
            }
            do { if (renderModeFlags[2] == 0)
            {
                combinedBitsAlt = baseBitsAlt | 0x500;
            }
            else
            {
                combinedBitsAlt = baseBitsAlt | 0x300;
            } } while (0);
            mode = combinedBitsAlt | 0x3000;
            if (renderSecondaryFlag == 0)
            {
                mode = combinedBitsAlt | 0x5000;
            }
            if (altRenderFlag == 0)
            {
block_24:
                altBits = 0x50000;
            }
            else
            {
              altBits = 0x30000;
            }
block_25:
            emitRenderMode(mode | altBits);
        }
    }
}

