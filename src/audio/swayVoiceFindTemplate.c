#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8012C1BC in NFL QBC 2000 (matched), with its names changed by decompdecomp */
/* identical to func_8013D318 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_80118F94 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
extern s32 swayVoiceTemplates[];

/* Returns the index of the sway voice template whose id (word 2) equals voiceId, or -1 if none matches. */ s32 swayVoiceFindTemplate(s32 voiceId) {
    s32 *entry;
    s32 index;

    if (voiceId == -1) {
        return -1;
    }
    entry = swayVoiceTemplates;
    for (index = 0; index < 0x11; index++) {
        if (entry[2] == voiceId) {
            return index;
        }
        entry += 0x22;
    }
    return -1;
}

