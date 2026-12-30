#include "common_local_source_1073741824073.h"

typedef struct {
    s32 x0;
    s32 x1;
    s32 y0;
    s32 y1;
} NodeRect;
typedef struct {
    u8 pad0[0x10];
    u8 alpha;
    u8 pad11;
    u16 flags;
    s16 offX;
    s16 offY;
    s16 width;
    s16 height;
    s16 moveX;
    s16 moveY;
    f32 scaleX;
    f32 scaleY;
} RectNode;
typedef struct {
    s32 x;
    s32 y;
    s32 flags;
    f32 scaleX;
    f32 scaleY;
    u8 alpha;
    u8 pad15[3];
    NodeRect rect;
} RectParams;

extern s32 screenWidth;
extern s32 screenHeight;

#define ROUND(v) ((s32)((v) + 0.0f))

/* Works out where a scene node lands on screen: fills bounds with its rectangle and clip with the part visible inside the screen, updating params with the new origin and scale. Returns 0 when the node is hidden or fully off screen. */
s32 calcNodeRect(NodeRect *bounds, NodeRect *clip, RectNode *node, RectParams *params) {
    f32 sx = params->scaleX;
    f32 sy = params->scaleY;
    s32 keep = (u16)(node->flags & 0x800);
    s32 pivot = (u16)(node->flags & 0x400);
    s32 baseHalfW = node->width >> 1;
    s32 baseHalfH = node->height >> 1;
    s32 halfW;
    s32 halfH;
    s32 cx;
    s32 cy;

    if (!(params->flags & 0x4000)) {
        params->flags |= node->flags & 0x140;
    }
    params->flags |= node->flags & 0x609;
    if (node->alpha < 0xFF) {
        params->alpha = params->alpha * node->alpha / 255;
    }
    if (params->flags & 1) {
        params->alpha >>= 1;
    }
    if (params->alpha == 0 || !(node->flags & 8)) {
        return 0;
    }
    if (params->scaleX != 1.0f || params->scaleY != 1.0f || node->scaleX != 1.0f || node->scaleY != 1.0f) {
        {
            f32 fx = (node->offX + node->moveX + node->width * 0.5f + 0.0f) * params->scaleX;
            f32 fy = (node->offY + node->moveY + node->height * 0.5f + 0.0f) * params->scaleY;
            params->scaleX *= node->scaleX;
            params->scaleY *= node->scaleY;
            cx = (s32)fx;
            cy = (s32)fy;
        }
        halfW = (s32)(node->width * params->scaleX * 0.5f + 0.0f);
        halfH = (s32)(node->height * params->scaleY * 0.5f + 0.0f);
        bounds->x0 = cx - halfW + params->x;
        bounds->x1 = cx + halfW + params->x;
        bounds->y0 = cy - halfH + params->y;
        bounds->y1 = cy + halfH + params->y;
    } else {
        bounds->x0 = params->x + node->offX + node->moveX;
        bounds->y0 = params->y + node->offY + node->moveY;
        bounds->x1 = bounds->x0 + node->width - 1;
        bounds->y1 = bounds->y0 + node->height - 1;
        halfW = node->width >> 1;
        halfH = node->height >> 1;
    }
    cx = (s32)((node->offX + node->width / 2 + 0.0f) * sx);
    cy = (s32)((node->offY + node->height / 2 + 0.0f) * sy);
    if (keep && pivot) {
        *clip = *bounds;
    } else if (!keep && !pivot) {
        if (sx != 1.0f) {
            clip->x0 = (s32)(node->offX * sx) + params->x;
        } else {
            clip->x0 = node->offX + params->x;
        }
        clip->x1 = clip->x0 + node->width;
        if (sy != 1.0f) {
            clip->y0 = (s32)(node->offY * sy) + params->y;
        } else {
            clip->y0 = node->offY + params->y;
        }
        clip->y1 = clip->y0 + node->height;
    } else if (keep) {
        clip->x0 = cx - halfW + params->x;
        clip->y0 = cy - halfH + params->y;
        clip->x1 = cx + halfW + params->x;
        clip->y1 = cy + halfH + params->y;
    } else {
        clip->x0 = cx - baseHalfW + node->moveX + params->x;
        clip->y0 = cy - baseHalfH + node->moveY + params->y;
        clip->x1 = cx + baseHalfW + node->moveX + params->x;
        clip->y1 = cy + baseHalfH + node->moveY + params->y;
    }
    if (clip->x0 >= 0) {
        if (screenWidth < clip->x0) {
            return 0;
        }
    } else {
        clip->x0 = 0;
    }
    if (clip->x1 < 0) {
        return 0;
    }
    if (screenWidth < clip->x1) {
        clip->x1 = screenWidth;
    }
    if (clip->y0 >= 0) {
        if (screenHeight < clip->y0) {
            return 0;
        }
    } else {
        clip->y0 = 0;
    }
    if (clip->y1 < 0) {
        return 0;
    }
    if (screenHeight < clip->y1) {
        clip->y1 = screenHeight;
    }
    if (clip->x1 <= clip->x0) {
        clip->x1 = clip->x0 + 1;
    }
    if (clip->y1 <= clip->y0) {
        clip->y1 = clip->y0 + 1;
    }
    params->x = bounds->x0;
    params->y = bounds->y0;
    params->rect = *bounds;
    return 1;
}
