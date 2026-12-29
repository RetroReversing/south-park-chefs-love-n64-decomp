#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gSPVertex(pkt, v, n, v0) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(1, 24, 8) | _SHIFTL((n), 12, 8) | _SHIFTL((v0) + (n), 1, 7); _g->words.w1 = (unsigned int)(v); }
#define gSPLine3D(pkt, v0, v1, flag) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(8, 24, 8) | _SHIFTL((v0) * 2, 16, 8) | _SHIFTL((v1) * 2, 8, 8) | _SHIFTL(flag, 0, 8)); _g->words.w1 = 0; }
#define gSP2Triangles(pkt, v00, v01, v02, flag0, v10, v11, v12, flag1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(6, 24, 8) | _SHIFTL((v00) * 2, 16, 8) | _SHIFTL((v01) * 2, 8, 8) | _SHIFTL((v02) * 2, 0, 8)); _g->words.w1 = (_SHIFTL((v10) * 2, 16, 8) | _SHIFTL((v11) * 2, 8, 8) | _SHIFTL((v12) * 2, 0, 8)); }

typedef struct { s16 x; s16 y; s16 z; s16 flag; s16 s; s16 t; u8 r; u8 g; u8 b; u8 a; } PolyVtx;
typedef struct { s32 transform; s32 solid; s32 unk8; s32 translucent; s32 antialias; } PolyFlags;
typedef struct { f32 x; f32 y; f32 z; } Vec3f_;

extern void mtxIdentity(void *);
extern void setThreeFloatFields(void *, f32);
extern void objAddPosition(void *, void *);
extern void setDisplayMatrix(void *);
extern void *getDebugViewport(void);
extern void getWorldToLocalMatrix(void *, void *);
extern s32 audioAccountBytes(s32);
extern s32 sGlyphOriginX;
extern s32 sGlyphOriginY;
extern Gfx *gfxDlCursor;
extern PolyFlags renderModeFlags;
extern u8 D_800D6130[];
extern Vec3f_ D_800D6170;

#define ABSF(a) (((a) < 0.0f) ? -(a) : (a))

static inline void setVtx(PolyVtx *v, f32 x, f32 y, f32 z, f32 s, f32 t, u32 color) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->s = s * (f32)(sGlyphOriginX << 6);
    v->t = t * (f32)(sGlyphOriginY << 6);
    v->r = (color & 0xFF0000) >> 16;
    v->g = (color & 0xFF00) >> 8;
    v->b = color & 0xFF;
    v->a = (color & 0xFF000000) >> 24;
}

void func_8012FB24(f32 x, f32 y, f32 z, f32 width, f32 height, f32 u0, f32 v0, f32 u1, f32 v1, u32 c0, u32 c1, u32 c2, u32 c3) {
    f32 m[4][4];
    Vec3f_ up;
    Vec3f_ right;
    Vec3f_ diff;
    Vec3f_ sum;
    PolyVtx *vtx;
    PolyVtx *v;

    if (ABSF(x - D_800D6170.x) > 4000.0f || ABSF(y - D_800D6170.y) > 4000.0f || ABSF(z - D_800D6170.z) > 4000.0f) {
        D_800D6170.x = x;
        D_800D6170.y = y;
        D_800D6170.z = z;
        mtxIdentity(D_800D6130);
        setThreeFloatFields(D_800D6130, 0.125f);
        objAddPosition(D_800D6130, &D_800D6170);
        setDisplayMatrix(D_800D6130);
    }
    x -= D_800D6170.x;
    y -= D_800D6170.y;
    z -= D_800D6170.z;
    if (width < 0.0f) {
        f32 tf;
        u32 tc;

        width = -width;
        tf = u0; u0 = u1; u1 = tf;
        tc = c0; c0 = c1; c1 = tc;
        tc = c2; c2 = c3; c3 = tc;
    }
    if (height < 0.0f) {
        f32 tf;
        u32 tc;

        height = -height;
        tf = v0; v0 = v1; v1 = tf;
        tc = c0; c0 = c2; c2 = tc;
        tc = c1; c1 = c3; c3 = tc;
    }
    width *= 0.5f;
    height *= 0.5f;
    x *= 8.0f;
    y *= 8.0f;
    z *= 8.0f;
    width *= 8.0f;
    height *= 8.0f;
    getWorldToLocalMatrix(getDebugViewport(), m);
    right.x = m[0][0] * width;
    right.y = m[0][1] * width;
    right.z = m[0][2] * width;
    up.x = m[1][0] * height;
    up.y = m[1][1] * height;
    up.z = m[1][2] * height;
    sum.x = up.x + right.x;
    sum.y = up.y + right.y;
    sum.z = up.z + right.z;
    diff.x = up.x - right.x;
    diff.y = up.y - right.y;
    diff.z = up.z - right.z;
    vtx = (PolyVtx *)audioAccountBytes(4 * sizeof(PolyVtx));
    setVtx(vtx + 0, x + sum.x, y + sum.y, z + sum.z, u0, v0, c0);
    setVtx(vtx + 1, x - diff.x, y - diff.y, z - diff.z, u0, v1, c2);
    setVtx(vtx + 2, x - sum.x, y - sum.y, z - sum.z, u1, v1, c3);
    setVtx(vtx + 3, x + diff.x, y + diff.y, z + diff.z, u1, v0, c1);
    gSPVertex(gfxDlCursor++, vtx, 4, 0);
    if (renderModeFlags.solid == 0) {
        gSPLine3D(gfxDlCursor++, 0, 1, 0);
        gSPLine3D(gfxDlCursor++, 1, 2, 0);
        gSPLine3D(gfxDlCursor++, 2, 3, 0);
        gSPLine3D(gfxDlCursor++, 3, 0, 0);
    } else {
        gSP2Triangles(gfxDlCursor++, 0, 1, 2, 0, 2, 3, 0, 0);
    }
}
