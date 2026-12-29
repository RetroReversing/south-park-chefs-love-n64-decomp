typedef struct {
    u32 w0;
    u32 w1;
} LGfx;

typedef struct {
    u8 col[3];
    u8 pad1;
    u8 colc[3];
    u8 pad2;
    s8 dir[3];
    u8 pad3;
} LLight;

typedef struct {
    s32 enabled;
    u32 color;
    f32 dir[3];
} LightSource;

typedef struct {
    s32 unk0;
    u32 ambient;
    LightSource lights[4];
} LightingState;

extern LightingState D_800CCDB8;
extern LGfx *gfxDlCursor;
extern s32 audioAccountBytes(s32);

static __inline__ LLight *makeLight(u32 color, f32 *dir) {
    LLight *light = (LLight *)audioAccountBytes(0x10);

    light->pad1 = 0;
    light->pad2 = 0;
    light->col[0] = color >> 16;
    light->col[1] = color >> 8;
    light->col[2] = color;
    light->colc[0] = light->col[0];
    light->colc[1] = light->col[1];
    light->colc[2] = light->col[2];
    light->pad3 = 0x7F;
    if (dir == 0) {
        light->dir[0] = 0;
        light->dir[1] = 0;
        light->dir[2] = 0;
    } else {
        light->dir[0] = -dir[0] * 127.0f;
        light->dir[1] = -dir[1] * 127.0f;
        light->dir[2] = -dir[2] * 127.0f;
    }
    return light;
}

#define gSPLight_(pkt, l, n) { LGfx *_g = (LGfx *)(pkt); _g->w0 = 0xDC08000A | ((((n) * 24 + 24) / 8 & 0xFF) << 8); _g->w1 = (u32)(l); }
#define gSPNumLights_(pkt, n) { LGfx *_g = (LGfx *)(pkt); _g->w0 = 0xDB020000; _g->w1 = (n) * 24; }

void func_801128C4(void) {
    s32 i;
    s32 count;
    LLight *light;

    count = 0;
    for (i = 0; i < 4; i++) {
        if (D_800CCDB8.lights[i].enabled) {
            light = makeLight(D_800CCDB8.lights[i].color, D_800CCDB8.lights[i].dir);
            count++;
            gSPLight_(gfxDlCursor++, light, count);
        }
    }
    light = makeLight(D_800CCDB8.ambient, 0);
    if (count == 0) {
        gSPLight_(gfxDlCursor++, light, 2);
        light = makeLight(0, 0);
        gSPLight_(gfxDlCursor++, light, 1);
    } else {
        gSPLight_(gfxDlCursor++, light, count + 1);
    }
    switch (count) {
    case 0:
        gSPNumLights_(gfxDlCursor++, 1);
        break;
    case 1:
        gSPNumLights_(gfxDlCursor++, 1);
        break;
    case 2:
        gSPNumLights_(gfxDlCursor++, 2);
        break;
    case 3:
        gSPNumLights_(gfxDlCursor++, 3);
        break;
    case 4:
        gSPNumLights_(gfxDlCursor++, 4);
        break;
    }
}
