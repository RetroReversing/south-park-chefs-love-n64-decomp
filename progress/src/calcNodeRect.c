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

extern s32 D_80041158;
extern s32 D_8004115C;

#define ROUND(v) ((s32)((v) + 0.0f))

s32 calcNodeRect(NodeRect *out, NodeRect *clip, RectNode *node, RectParams *p) {
    f32 sx = p->scaleX;
    f32 sy = p->scaleY;
    s32 keep = (u16)(node->flags & 0x800);
    s32 pivot = (u16)(node->flags & 0x400);
    s32 baseHalfW = node->width >> 1;
    s32 baseHalfH = node->height >> 1;
    s32 halfW;
    s32 halfH;
    s32 cx;
    s32 cy;

    if (!(p->flags & 0x4000)) {
        p->flags |= node->flags & 0x140;
    }
    p->flags |= node->flags & 0x609;
    if (node->alpha < 0xFF) {
        p->alpha = p->alpha * node->alpha / 255;
    }
    if (p->flags & 1) {
        p->alpha >>= 1;
    }
    if (p->alpha == 0 || !(node->flags & 8)) {
        return 0;
    }
    if (p->scaleX != 1.0f || p->scaleY != 1.0f || node->scaleX != 1.0f || node->scaleY != 1.0f) {
        {
            f32 fx = (node->offX + node->moveX + node->width * 0.5f + 0.0f) * p->scaleX;
            f32 fy = (node->offY + node->moveY + node->height * 0.5f + 0.0f) * p->scaleY;
            p->scaleX *= node->scaleX;
            p->scaleY *= node->scaleY;
            cx = (s32)fx;
            cy = (s32)fy;
        }
        halfW = (s32)(node->width * p->scaleX * 0.5f + 0.0f);
        halfH = (s32)(node->height * p->scaleY * 0.5f + 0.0f);
        out->x0 = cx - halfW + p->x;
        out->x1 = cx + halfW + p->x;
        out->y0 = cy - halfH + p->y;
        out->y1 = cy + halfH + p->y;
    } else {
        out->x0 = p->x + node->offX + node->moveX;
        out->y0 = p->y + node->offY + node->moveY;
        out->x1 = out->x0 + node->width - 1;
        out->y1 = out->y0 + node->height - 1;
        halfW = node->width >> 1;
        halfH = node->height >> 1;
    }
    cx = (s32)((node->offX + node->width / 2 + 0.0f) * sx);
    cy = (s32)((node->offY + node->height / 2 + 0.0f) * sy);
    if (keep && pivot) {
        *clip = *out;
    } else if (!keep && !pivot) {
        if (sx != 1.0f) {
            clip->x0 = (s32)(node->offX * sx) + p->x;
        } else {
            clip->x0 = node->offX + p->x;
        }
        clip->x1 = clip->x0 + node->width;
        if (sy != 1.0f) {
            clip->y0 = (s32)(node->offY * sy) + p->y;
        } else {
            clip->y0 = node->offY + p->y;
        }
        clip->y1 = clip->y0 + node->height;
    } else if (keep) {
        clip->x0 = cx - halfW + p->x;
        clip->y0 = cy - halfH + p->y;
        clip->x1 = cx + halfW + p->x;
        clip->y1 = cy + halfH + p->y;
    } else {
        clip->x0 = cx - baseHalfW + node->moveX + p->x;
        clip->y0 = cy - baseHalfH + node->moveY + p->y;
        clip->x1 = cx + baseHalfW + node->moveX + p->x;
        clip->y1 = cy + baseHalfH + node->moveY + p->y;
    }
    if (clip->x0 >= 0) {
        if (D_80041158 < clip->x0) {
            return 0;
        }
    } else {
        clip->x0 = 0;
    }
    if (clip->x1 < 0) {
        return 0;
    }
    if (D_80041158 < clip->x1) {
        clip->x1 = D_80041158;
    }
    if (clip->y0 >= 0) {
        if (D_8004115C < clip->y0) {
            return 0;
        }
    } else {
        clip->y0 = 0;
    }
    if (clip->y1 < 0) {
        return 0;
    }
    if (D_8004115C < clip->y1) {
        clip->y1 = D_8004115C;
    }
    if (clip->x1 <= clip->x0) {
        clip->x1 = clip->x0 + 1;
    }
    if (clip->y1 <= clip->y0) {
        clip->y1 = clip->y0 + 1;
    }
    p->x = out->x0;
    p->y = out->y0;
    p->rect = *out;
    return 1;
}
