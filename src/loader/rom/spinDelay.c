#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* fitted from the matched look-alike spinDelay in Armorines Project S. (100% similar) by autopilot */
/* identical to spinDelay in CARMAGEDDON64 (matched), with its names changed by decompdecomp */
/* identical to func_8006E3FC in Command&Conquer (matched), with its names changed by decompdecomp */
/* identical to spinDelay in BASS HUNTER 64 (matched), with its names changed by decompdecomp */
/* identical to spinDelay in WCW BACKSTAGE (matched), with its names changed by decompdecomp */
/* identical to spinDelay in V8: SECOND OFFENSE (matched), with its names changed by decompdecomp */
/* identical to func_8016469C in VIGILANTE 8 (matched), with its names changed by decompdecomp */
/* identical to spinDelay in Tigger's Honey Hunt (matched), with its names changed by decompdecomp */
/* identical to spinDelay in Ready to Rumble (matched), with its names changed by decompdecomp */
/* identical to func_800836DC in READY 2 RUMBLE (matched), with its names changed by decompdecomp */
/* identical to spinDelay in Premier Manager 64 (matched), with its names changed by decompdecomp */
/* identical to spinDelay in POLARISSNOCROSS (matched), with its names changed by decompdecomp */
/* identical to spinDelay in PGA European Tour (matched), with its names changed by decompdecomp */
/* identical to spinDelay in NFL BLITZ SPECIAL ED (matched), with its names changed by decompdecomp */
/* identical to func_802005DC in Turok: Rage Wars (matched), with its names changed by decompdecomp */
/* identical to spinDelay in NFL BLITZ 2001 (matched), with its names changed by decompdecomp */
/* identical to func_802A13BC_code_8024E5F0 in Turok 2: Seeds of Ev (matched), with its names changed by decompdecomp */
/* identical to func_8010630C in NBA JAM 2000 (matched), with its names changed by decompdecomp */
/* identical to spinDelay in Bust A Move '99 (matched), with its names changed by decompdecomp */
/* identical to func_80102D8C in Frogger2 (matched), with its names changed by decompdecomp */
/* identical to func_80054A1C in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C80C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to spinDelay in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
extern volatile s32 gSpinDelayCounter;

/* Busy-waits for count iterations of a volatile counter. */ /* Busy-waits for count iterations of a volatile counter, so the cart and disk drive commands have time to settle. */ void spinDelay(s32 count) {
    for (gSpinDelayCounter = 0; gSpinDelayCounter < count; gSpinDelayCounter++) {
    }
}

