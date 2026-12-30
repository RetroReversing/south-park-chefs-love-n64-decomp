#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct {
    u16 hi;
    s16 index;
    u16 type;
    u16 id;
    u16 pad[2];
    s16 relative;
    u16 value[3];
} Cmd;
typedef struct {
    u16 current[3];
    u16 target[3];
} Fade;
typedef struct {
    Fade fade[2];
} Layer;
typedef struct {
    u8 pad[0x18];
    Layer layer[1];
} State;

extern u8 *msgState;
s32 getCurrentLayerIndex();
s32 sendResourceCommand(s32 resId, s32 cmd, s32 data, s32 flags, s32 extra);

/* Handles a fade message for one layer channel: saves the current target as the
   starting value, then sets the new target (absolute, or added to the old one when
   relative is set). Sends the new fade to the current layer's resource. */
void handleFadeMsg(Cmd *cmd) {
    Fade *fade;
    s32 key;
    s32 hasSecond;
    s32 hasThird;
    s32 layerResId;
    s32 extraArg;
    s16 channel;
    s32 layerIndex;

    layerIndex = cmd->index;
    key = (cmd->hi << 16) | (u16)layerIndex;
    channel = cmd->id - 0x39;
    fade = &((State *)msgState)->layer[layerIndex].fade[channel];
    hasSecond = cmd->type == 3 || cmd->type == 4;
    hasThird = (s16)cmd->type == 4;
    if (cmd->relative == 0) {
        fade->current[0] = fade->target[0];
        if (hasSecond) {
            fade->current[1] = fade->target[1];
        }
        if (hasThird) {
            fade->current[2] = fade->target[2];
        }
        fade->target[0] = cmd->value[0];
        if (hasSecond) {
            fade->target[1] = cmd->value[1];
        }
        if (hasThird) {
            fade->target[2] = cmd->value[2];
        }
    } else {
        fade->current[0] = fade->target[0];
        if (hasSecond) {
            fade->current[1] = fade->target[1];
        }
        if (hasThird) {
            fade->current[2] = fade->target[2];
        }
        fade->target[0] += cmd->value[0];
        if (hasSecond) {
            fade->target[1] += cmd->value[1];
        }
        if (hasThird) {
            fade->target[2] += cmd->value[2];
        }
    }
    layerResId = getCurrentLayerIndex(hasSecond);
    extraArg = (s16)fade->target[1];
    sendResourceCommand(layerResId, 0xE09, key, (s16)fade->target[0], extraArg);
}
