#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8029AFFC in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8011131C in Shadowman (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alEnvmixerNew in PENNY RACERS (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 initAudioObjectBase();
s32 alHeapDBAlloc();
extern s32 D_00119768;
extern s32 D_00119CB4;

/* Sets up a synth state object: allocates its heap block for voiceCount entries and resets its playback fields to their defaults. */ void initSynthState(void *synth, s32 voiceCount) {
    initAudioObjectBase(synth, &D_00119768, &D_00119CB4, 4);
    (*(s32 *)((char *)(synth) + 0x14)) = alHeapDBAlloc(0, 0, voiceCount, 1, 0x50);
    (*(s32 *)((char *)(synth) + 0x38)) = 1;
    (*(s32 *)((char *)(synth) + 0x48)) = 0;
    (*(s16 *)((char *)(synth) + 26)) = 1;
    (*(s16 *)((char *)(synth) + 40)) = 1;
    (*(s16 *)((char *)(synth) + 0x2E)) = 1;
    (*(s16 *)((char *)(synth) + 0x1C)) = 1;
    (*(s16 *)((char *)(synth) + 0x1E)) = 1;
    (*(s16 *)((char *)(synth) + 0x20)) = 0;
    (*(s16 *)((char *)(synth) + 0x22)) = 0;
    (*(s16 *)((char *)(synth) + 0x26)) = 1;
    (*(s16 *)((char *)(synth) + 0x24)) = 0;
    (*(s16 *)((char *)(synth) + 0x26)) = 1;
    (*(s16 *)((char *)(synth) + 0x24)) = 0;
    (*(s32 *)((char *)(synth) + 0x30)) = 0;
    (*(s32 *)((char *)(synth) + 0x34)) = 0;
    (*(s16 *)((char *)(synth) + 0x18)) = 0;
    (*(s32 *)((char *)(synth) + 0x3C)) = 0;
    (*(s32 *)((char *)(synth) + 0x40)) = 0;
    (*(s32 *)((char *)(synth) + 0x44)) = 0;
}

