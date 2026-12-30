#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8011C9E8 in NFL QBC 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BABC4 in WWF: Attitude (matched), with its names changed by decompdecomp */
/* identical to func_801071DC in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 nibbleIndex;
extern s32 nibbleBuf;
extern u8 nibbleValue;

/**
 * packed 4-bit slot store
 */
void storeNibbleValue(void) {

    if (nibbleIndex & 1) {
        u8 *byte;
        s32 kept;
        s32 newNibble;
        byte = nibbleBuf + ((s32) nibbleIndex >> 1);
        kept = *byte & 0xF0;
        newNibble = nibbleValue & 0xF;
        *byte = kept | newNibble;
    } else {
        u8 *byteEven;
        s32 keptEven;
        s32 newNibbleEven;
        byteEven = nibbleBuf + ((s32) nibbleIndex >> 1);
        keptEven = *byteEven & 0xF;
        newNibbleEven = (nibbleValue & 0xF) * 0x10;
        *byteEven = keptEven | newNibbleEven;
    }
}

