#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_800031B0 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8012C204 in NFL QBC 2000 (matched), with its names changed by decompdecomp */
/* identical to func_800EB3CC in WWF War Zone (matched), with its names changed by decompdecomp */
/* identical to func_8013D948 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_80118FDC in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern short D_800672EE;
extern int musicSavedVolume;
s32 alSeqpSetVol();
s32 alSeqpStop();
extern s32 musicFlags;
extern s32 musicSeqPlayer;

typedef struct { unsigned char head[0x2]; short field; } __repair_view2_s16;
/* Per-frame step of a music fade-out: sets the sequence volume, lowers the saved volume, and stops the sequence at zero. */ void updateMusicFade(void) {
    s32 newVolume;

    if (musicFlags & 2) {
        { alSeqpSetVol(musicSeqPlayer, (((__repair_view2_s16 *)&musicSavedVolume)->field)); }
        newVolume = musicSavedVolume - 0x3E8;
        musicSavedVolume = newVolume;
        if (newVolume <= 0) {
            musicSavedVolume = 0;
            alSeqpStop(musicSeqPlayer);
            musicFlags |= 4;
        }
    }
}

