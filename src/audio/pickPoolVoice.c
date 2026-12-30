#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80299B50 in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010FF90 in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in _allocatePVoice in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 alLink();
s32 alUnlink();

/* Picks a voice for a new note from the pool at `pool`. A free voice from the list at +0x14,
 * or else the list at +0x4, is moved onto the active list at +0xC and returned in *voiceOut.
 * If both are empty, scans the active list for an idle voice (+0xD8 == 0) whose wave priority
 * (+0x16 of its wave at +8) is no greater than `prio` and returns the one with the lowest
 * priority. Returns 1 when a voice was picked from the active list, 0 otherwise. */
/* Picks a voice for a new note from voicePool: a free voice if there is one, otherwise the idlest active voice whose priority is at most maxPrio. */ s32 pickPoolVoice(u8 *voicePool, void **voiceOut, s16 maxPrio)
{
    s32 found = 0;
    void *voice;

    voice = *(void **)(voicePool + 0x14);
    if (voice == NULL) {
        voice = *(void **)(voicePool + 0x4);
    }
    if (voice != NULL) {
        *voiceOut = voice;
        alUnlink(voice);
        alLink(voice, voicePool + 0xC);
    } else {
        voice = *(void **)(voicePool + 0xC);
        while (voice != NULL) {
            if (maxPrio >= *(s16 *)(*(u8 **)((u8 *)voice + 8) + 0x16) && *(s32 *)((u8 *)voice + 0xD8) == 0) {
                *voiceOut = voice;
                found = 1;
                maxPrio = *(u16 *)(*(u8 **)((u8 *)voice + 8) + 0x16);
            }
            voice = *(void **)voice;
        }
    }
    return found;
}

