#include "decompdecomp_sync_59175f2c81deed1351d4.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
void initMesgQueue(void *, s32, s32);
M2C_UNK osSendMesg(M2C_UNK *, s32 *, M2C_UNK);
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);
extern M2C_UNK soundThreadMsgQueue;
/* Clamps volume to [0, maxVolume] and rate to be non-negative, then sends them to the sound thread as a request and waits for its reply. */ void soundRequestVolume(s32 soundId, f32 volume, f32 rate) {
 s32 msg[15]; f32 clamped=0.0f; f32 maxVolume;
 clamped=volume; maxVolume=*(f32 *)0x13B1CC; if(maxVolume<clamped) clamped=maxVolume;
 volume=clamped; clamped=0.0f>clamped?0.0f:clamped; volume=clamped;
 clamped=rate; if(clamped<0.0f) clamped=0.0f; rate=clamped;
 msg[1]=soundId; msg[0]=0x10;
 *(f32 *)&msg[10]=rate; *(f32 *)&msg[9]=volume;
 initMesgQueue(&msg[2],(s32)&msg[8],1);
 osSendMesg(&soundThreadMsgQueue,msg,1);
 osRecvMesg(&msg[2],&msg[14],1);
}
