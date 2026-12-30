#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8029CC7C in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80112F9C in Shadowman (matched), with its names changed by decompdecomp */
s32 osVirtualToPhysical(void *a);

/* Writes the reverb command words that set one low-pass parameter and the reverb's buffer addresses into cmdBuf, returns the pointer past them, and clears the pending flag at reverb+0x2C. */ void *reverbLowPass(void *reverb, s32 index, s32 value, void *cmdBuf)
{
    s32 *cmd;
    u16 index16;
    s32 word1;
    void *cmdEnd;

    index16 = index;
    cmd = cmdBuf;
    cmd[0] = index16 | 0x08000000;
    word1 = (index16 << 0x10) | ((value << 1) & 0xFFFF);
    cmd[1] = word1;
    cmd[2] = 0x0B000020;
    cmd[3] = osVirtualToPhysical((char *) reverb + 8);
    cmdEnd = cmd + 6;
    cmd[4] = (((*((u8 *) reverb + 0x2F)) << 0x10) | 0x0E000000) | *((u16 *) ((char *) reverb + 2));
    cmd[5] = osVirtualToPhysical(*((void **) ((char *) reverb + 0x28)));
    *((s32 *) ((char *) reverb + 0x2C)) = 0;
    return cmdEnd;
}
