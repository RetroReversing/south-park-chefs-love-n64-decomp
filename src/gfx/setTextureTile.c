#include "common.h"

typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { u8 type; u8 pad[7]; s16 width; s16 height; } Tex;
extern s32 renderWrapS;
extern s32 renderWrapT;
extern s32 wrapModeFlags[];
#define PIPESYNC(pkt) { Cmd *_g = (pkt); _g->w0 = 0xE7000000; _g->w1 = 0; }
#define SETTILE(pkt, fmt, siz, line, cmt, maskt, cms, masks) { Cmd *_g = (pkt); \
    _g->w0 = 0xF5000000 | ((fmt) << 21) | ((siz) << 19) | (((line) & 0x1FF) << 9); \
    _g->w1 = (((cmt) & 3) << 18) | (((maskt) & 0xF) << 14) | (((cms) & 3) << 8) | (((masks) & 0xF) << 4); }

/* Writes the PIPESYNC and SETTILE commands that describe a texture's tile
   layout, picking the format, size and line stride from the texture type.
   The S and T mask sizes are the log2 of the texture's width and height. */
void setTextureTile(Tex *tex, Cmd **gdl) {
    s32 maskS;
    s32 maskT;
    s32 width;
    s32 pow;

    for (maskS = 0, pow = 1; pow < tex->width; pow <<= 1) maskS++;
    for (maskT = 0, pow = 1; pow < tex->height; pow <<= 1) maskT++;
    width = tex->width;

    switch (tex->type) {
    case 34:
        PIPESYNC((*gdl)++);
        SETTILE((*gdl)++, 4, 0, 0, wrapModeFlags[renderWrapT], maskT, wrapModeFlags[renderWrapS], maskS);
        break;
    case 35:
        PIPESYNC((*gdl)++);
        SETTILE((*gdl)++, 4, 1, (width + 7) >> 3, wrapModeFlags[renderWrapT], maskT, wrapModeFlags[renderWrapS], maskS);
        break;
    case 20:
    case 22:
        PIPESYNC((*gdl)++);
        SETTILE((*gdl)++, 2, 0, ((width >> 1) + 7) >> 3, wrapModeFlags[renderWrapT], maskT, wrapModeFlags[renderWrapS], maskS);
        break;
    case 30:
    case 32:
        PIPESYNC((*gdl)++);
        SETTILE((*gdl)++, 2, 1, (width + 7) >> 3, wrapModeFlags[renderWrapT], maskT, wrapModeFlags[renderWrapS], maskS);
        break;
    case 5:
    case 7:
        PIPESYNC((*gdl)++);
        SETTILE((*gdl)++, 0, 2, ((width << 1) + 7) >> 3, wrapModeFlags[renderWrapT], maskT, wrapModeFlags[renderWrapS], maskS);
        break;
    }
}
