#include "common.h"

/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
s32 getResourceTableStatus(void); /* matched callee */
/* Handler for message state 3, called from dispatchMessage. Reads the resource table status and discards it; the message argument is not used. */ void handleMsgStateThree(void) {
    volatile u64 scratch;
    getResourceTableStatus();
}
