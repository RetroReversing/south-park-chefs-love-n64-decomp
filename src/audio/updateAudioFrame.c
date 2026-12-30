#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void musicUpdate(void);
void updateSoundRequests(void);
void setSwayParams(f32, f32, f32, f32, f32, f32, f32, f32);
void startSwayGroup(s16, f32, f32, f32, s32, f32);
extern s32 musicSysReady;
extern s32 pendingSwayRequest;
/* Per-frame audio update: runs the music sequencer and the sound request state machine, then starts any pending sway group. */ void updateAudioFrame(void) {
 f32 swayStrength;
 if (musicSysReady != 0) {
  musicUpdate();
  if (pendingSwayRequest != 0) {
   swayStrength = *(f32 *)0x13AF04;
   setSwayParams(0.0f, 0.0f, 0.0f, 0.0f, swayStrength, *(f32 *)0x13AF08, *(f32 *)0x13AF0C, *(f32 *)0x13AF10);
   startSwayGroup(*(s16 *)((s8 *)&pendingSwayRequest + 2), 0.0f, 0.0f, 0.0f, 0, swayStrength);
   pendingSwayRequest = 0;
  }
  updateSoundRequests();
 }
}
