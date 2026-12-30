#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80149388 in Re-Volt (matched), with its names changed by decompdecomp */
/* identical to func_802B31D0 in Turok: Rage Wars (matched), with its names changed by decompdecomp */
/* identical to func_8011A640 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_80294200_code_802892D8 in Turok 2: Seeds of Ev (matched), with its names changed by decompdecomp */
/* identical to func_80111BF8 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_80110100 in Shadowman (matched), with its names changed by decompdecomp */
void *__allocParam(void);

/* Queues a type 0x10 parameter update on the voice's channel filter, valued by the magnitude of the signed byte value. */ void synSetVoiceParam(char *synth, char *voice, s32 value) {
    char *update;
    s32 magnitude;
    s32 c = value;

    if (*(char **)(voice + 8) != NULL) {
        update = __allocParam();
        if (update != NULL) {
            *(s32 *)(update + 4) = *(s32 *)(synth + 0x1C) + *(s32 *)(*(char **)(voice + 8) + 0xD8);
            *(s16 *)(update + 8) = 0x10;
            if ((s8)c < 0) {
                magnitude = -(s8)c;
            } else {
                magnitude = c & 0xFF;
            }
            *(s32 *)(update + 0xC) = magnitude;
            *(s32 *)(update + 0) = 0;
            {
                char *a0 = *(char **)(*(char **)(voice + 8) + 0xC);
                void (*fn)(void *, s32, void *) = *(void (**)(void *, s32, void *))(a0 + 8);
                fn(a0, 3, update);
            }
        }
    }
}

