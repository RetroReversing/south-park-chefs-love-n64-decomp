#include "common_local_source_1073741825229.h"

/* fitted from the matched look-alike func_8007E900 in XENAWARRIORPRINCESS (89% similar) by autopilot */
/* adapted from similar verified C in func_8009CCA0 in Clayfighter SC (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80010360 in CAL SPEED (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800393A0 in Bottom of the 9th (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in envMixerProcessEvents in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef s32 AddrWord;
typedef s32 VRALValue;
typedef struct VRALParam { struct VRALParam *next; s32 time; s16 type; s16 reset; VRALValue value; s32 value2; s32 value3; s32 value4; } VRALParam;
typedef struct VRALEnv { struct VRALEnv *input; s32 pad4; s32 (*handler)(struct VRALEnv *, s32, s32); u8 padc[12]; s16 pan, volume, cvolL, cvolR; u16 dry; u16 wet; u16 rateL; s16 ratemL; s16 targetL; u16 rateR; s16 ratemR; s16 targetR; s32 delta; s32 segEnd; s32 first; VRALParam *ctrl, *tail; } VRALEnv;
typedef struct S_func_80027CDC_arg1 {
    s8 unk0;
    u8 unk1; u8 unk2; u8 unk3; u8 unk4; u8 unk5;
} S_func_80027CDC_arg1;
typedef struct VRTimer { struct VRTimer *next, *prev; u64 interval; u64 value; void *mq; s32 msg; } VRTimer;
void func_8007D0B0(void);
typedef struct VRMenuObject { struct VRMenuObject *next; u8 pad04[11]; u8 red; u8 green; u8 blue; u8 pad12[8]; u8 enabled; } VRMenuObject;
typedef struct VRMenuItem { u8 pad00[14]; u8 value; u8 pad0F[5]; } VRMenuItem;
typedef struct VRMenuManager { u8 pad00[2]; s16 count; u8 pad04[12]; VRMenuItem *items; } VRMenuManager;
typedef struct PosStreamObj {
    u8 pad00[0x30];
    s32 pos_z;
    s32 pos_y;
    u8 pad38[0x40];
    s32 base_x;
    u8 pad7C[4];
    s32 base_z;
    s32 base_y;
    u8 pad88[0x12];
    s16 dirty_y;
    s16 dirty_z;
} PosStreamObj;
#define F(p,t,o) (*(t *)((u8 *)(p)+(o)))
extern s16 envPanGains[];extern u8 D_0013AF98[],D_0013AF9C[];extern void *synthDrvr;
extern void debugAssertNoOp(void *,void *,s32);extern void pushSynthDrvrNode(void *);extern void _freePVoice(void *,void *);
extern void *envMixerBuildCmds(VRALEnv *,s16 *,s16 *,s32,s32,void *);extern f32 compoundRate(f32,s32,s16,u16);

/* Mixes one envelope-filter block: runs each queued control event due within count samples (volume, pan and gain changes, segment ramps, voice release), renders the audio between them, then frees the consumed events. */ void *envMixerProcessEvents(void *filter, s16 *out,s32 count,s32 time,void *cmd){
VRALEnv *env=(VRALEnv *)filter;
s16 left;s32 last=time,delta;s16 right=0;s32 vol;VRALParam *p,*voice,*done;VRALEnv *state;
left=0;
while(env->ctrl){
{s32 previous=last;last=env->ctrl->time;delta=last-previous;}if(count<delta)break;
if(delta<0)debugAssertNoOp(D_0013AF98,D_0013AF9C,104);
if(delta>160)debugAssertNoOp(D_0013AF98,D_0013AF9C,105);
switch(env->ctrl->type){
case 13:
p=env->ctrl;state=env;
if(p->reset)env->handler(env,8,0);
env->handler(env,5,p->value4);env->handler(env,9,0);
env->first=1;env->delta=0;env->segEnd=p->value3;
env->volume=(F(p,s16,16)*F(p,s16,16))>>15;env->pan=F(p,u8,18);
env->dry=*(envPanGains+(F(p,u8,19)));env->wet=*(envPanGains+(127-F(p,u8,19)));
if(p->value3){env->cvolL=1;env->cvolR=1;}
else {env->cvolL=(env->volume**(envPanGains+(env->pan)))>>15;env->cvolR=(env->volume**(envPanGains+(127-env->pan)))>>15;}
if(state->input)state->input->handler(state->input,7,p->value);
break;
case 11:case 12:case 16:
cmd=envMixerBuildCmds(env,&left,&right,delta,time,cmd);
if(env->delta>=env->segEnd){
env->targetL=(env->volume**(envPanGains+(env->pan)))>>15;
env->targetR=(env->volume**(envPanGains+(127-env->pan)))>>15;
env->delta=env->segEnd;env->cvolL=env->targetL;env->cvolR=env->targetR;
}else {
env->cvolL=compoundRate(env->cvolL,env->delta,env->ratemL,env->rateL);
env->cvolR=compoundRate(env->cvolR,env->delta,env->ratemR,env->rateR);
}
if(env->cvolL==0)env->cvolL=1;if(env->cvolR==0)env->cvolR=1;
if(env->ctrl->type==12)env->pan=env->ctrl->value;
if(env->ctrl->type==11){env->delta=0;vol=env->ctrl->value;vol=(vol*vol)>>15;env->volume=vol;env->segEnd=env->ctrl->value2;}
if(env->ctrl->type==16){env->dry=*(envPanGains+(env->ctrl->value));env->wet=*(envPanGains+(127-env->ctrl->value));}
env->first=1;break;
case 14:
p=env->ctrl;if(p->reset)env->handler(env,8,0);env->handler(env,5,p->value);env->handler(env,9,0);break;
case 15:cmd=envMixerBuildCmds(env,&left,&right,delta,time,cmd);env->handler(env,4,0);break;
case 0:{struct Voice {u8 pad[0xd8];s32 offset;};struct FP {struct VRALParam *next; s32 time; s16 type; s16 reset; struct Voice *pvoice;} *fp; void *synth=synthDrvr;fp=(struct FP *)env->ctrl;fp->pvoice->offset=0;_freePVoice(synth,fp->pvoice);}break;
default:cmd=envMixerBuildCmds(env,&left,&right,delta,time,cmd);env->handler(env,env->ctrl->type,env->ctrl->value);break;
}
done=env->ctrl;count-=delta;right+=delta*2;env->ctrl=done->next;if(!env->ctrl)env->tail=0;pushSynthDrvrNode(done);
}
cmd=envMixerBuildCmds(env,&left,&right,count,time,cmd);if(env->delta>env->segEnd)env->delta=env->segEnd;return cmd;
}
