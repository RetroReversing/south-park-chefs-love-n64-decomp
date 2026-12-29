typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { u8 type; u8 pad[7]; s16 width; s16 height; } Tex;
extern s32 renderStateA;
extern s32 renderStateB;
extern s32 D_800C5E98[];
#define PIPESYNC(pkt) { Cmd *_g = (pkt); _g->w0 = 0xE7000000; _g->w1 = 0; }
#define SETTILE(pkt, fmt, siz, line, cmt, maskt, cms, masks) { Cmd *_g = (pkt); \
    _g->w0 = 0xF5000000 | ((fmt) << 21) | ((siz) << 19) | (((line) & 0x1FF) << 9); \
    _g->w1 = (((cmt) & 3) << 18) | (((maskt) & 0xF) << 14) | (((cms) & 3) << 8) | (((masks) & 0xF) << 4); }
void func_80139110(Tex *tex, Cmd **gdl) {
    s32 masks;
    s32 maskt;
    s32 width;
    s32 t;

    for (masks = 0, t = 1; t < tex->width; t <<= 1) masks++;
    for (maskt = 0, t = 1; t < tex->height; t <<= 1) maskt++;
    width = tex->width;

    switch (tex->type) {
    case 34:
        PIPESYNC((*gdl)++);
        SETTILE((*gdl)++, 4, 0, 0, D_800C5E98[renderStateB], maskt, D_800C5E98[renderStateA], masks);
        break;
    case 35:
        PIPESYNC((*gdl)++);
        SETTILE((*gdl)++, 4, 1, (width + 7) >> 3, D_800C5E98[renderStateB], maskt, D_800C5E98[renderStateA], masks);
        break;
    case 20:
    case 22:
        PIPESYNC((*gdl)++);
        SETTILE((*gdl)++, 2, 0, ((width >> 1) + 7) >> 3, D_800C5E98[renderStateB], maskt, D_800C5E98[renderStateA], masks);
        break;
    case 30:
    case 32:
        PIPESYNC((*gdl)++);
        SETTILE((*gdl)++, 2, 1, (width + 7) >> 3, D_800C5E98[renderStateB], maskt, D_800C5E98[renderStateA], masks);
        break;
    case 5:
    case 7:
        PIPESYNC((*gdl)++);
        SETTILE((*gdl)++, 0, 2, ((width << 1) + 7) >> 3, D_800C5E98[renderStateB], maskt, D_800C5E98[renderStateA], masks);
        break;
    }
}
