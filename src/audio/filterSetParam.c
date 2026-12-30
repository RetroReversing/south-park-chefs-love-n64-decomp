#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* Sets one parameter on an audio filter: stores the value, or starts the state change for paramID 4 and 9, and forwards other IDs to the first attached source. */
s32 filterSetParam(char *filter, s32 paramID, s32 *param) {
 char *temp_v1=filter; s32 *temp_a0; s32 *temp_v0; s32 (*var_v0)(s32*,s32);
 switch(paramID) {
 case 1: *(s32**)filter=param; break;
 case 3: temp_v0=*(s32**)(filter+0x40); if(temp_v0)*temp_v0=(s32)param; else *(s32**)(filter+0x3C)=param; *(s32**)(temp_v1+0x40)=param; break;
 case 4: { s32 one=1; temp_v1=*(char**)filter; *(s32*)(filter+0x38)=one; *(s32*)(filter+0x48)=0; *(s16*)(filter+0x1A)=one; if(temp_v1){temp_a0=(s32*)temp_v1;var_v0=*(s32(**)(s32*,s32))((char*)temp_a0+8);var_v0(temp_a0,4);} } break;
 case 9: temp_v1=*(char**)filter; *(s32*)(filter+0x48)=1; if(temp_v1){temp_a0=(s32*)temp_v1;var_v0=*(s32(**)(s32*,s32))((char*)temp_a0+8);var_v0(temp_a0,9);} break;
 default: temp_a0=*(s32**)filter; if(temp_a0){var_v0=*(s32(**)(s32*,s32))((char*)temp_a0+8);var_v0(temp_a0,paramID);} break;
 }
 return 0;
}
