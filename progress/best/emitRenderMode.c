#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void mtxIdentity(void *);
void setThreeFloatFields(void *, f32);
void setTemporaryView(s32);
s32 getRenderMode(void);
void resetRenderCache(void);
extern s32 renderCacheDirty;
extern s32 curCombineState;
extern s32 renderModeId;
extern s32 pipeSyncEmitted;
extern void *gfxDlCursor;
extern M2C_UNK renderModeFlags;
extern M2C_UNK D_800D6130;
extern M2C_UNK D_800D6170;

typedef struct { unsigned int w0; unsigned int w1; } M2CCommandPair;
void emitRenderMode(s32 arg0) {
    s32 sp10[5];
    s32 temp_v0;
    s32 var_a2;
    s32 var_a3;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a2;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;

    sp10[0] = (arg0 & 5) == 5;
    temp_v0 = (arg0 & 0x30) == 0x30;
    sp10[1] = temp_v0;
    sp10[2] = (arg0 & 0x300) == 0x300;
    sp10[3] = (arg0 & 0x3000) == 0x3000;
    sp10[4] = (arg0 & 0x30000) == 0x30000;
    resetRenderCache();
    pipeSyncEmitted = 0;
    pipeSyncEmitted = 1;
    M2C_FIELD(gfxDlCursor, s32 *, 0) = 0xE7000000;
    M2C_FIELD(gfxDlCursor, s32 *, 4) = 0;
    gfxDlCursor += 8;
    if (temp_v0 == 0) {
        renderModeId = 0xC;
        setTemporaryView(1);
    } else {
        renderModeId = 0xD;
    }
    temp_a2 = gfxDlCursor + 8;
    M2C_FIELD(gfxDlCursor, s32 *, 0) = 0xE3000A01;
    M2C_FIELD(gfxDlCursor, s32 *, 4) = 0;
    temp_v0_2 = temp_a2 + 8;
    gfxDlCursor = temp_a2;
    gfxDlCursor = temp_v0_2;
    M2C_FIELD(gfxDlCursor, s32 *, 8) = 0xD9D0F9FA;
    M2C_FIELD(temp_a2, s32 *, 4) = 0;
    M2C_FIELD(temp_a2, s32 *, 8) = 0xD9FFFFFF;
    M2C_FIELD(temp_v0_2, s32 *, 4) = 0x200004;
    temp_v1 = temp_a2 + 0x10;
    gfxDlCursor = temp_v1;
    if (sp10[4] != 0) {
        gfxDlCursor = temp_a2 + 0x18;
        M2C_FIELD(temp_a2, s32 *, 0x10) = 0xD9FFFFFF;
        M2C_FIELD(temp_v1, s32 *, 4) = 1;
    }
    if (sp10[3] != 0) {
        if (curCombineState != 0x15) {
            curCombineState = 0x15;
            if (pipeSyncEmitted == 0) {
                pipeSyncEmitted = 1;
                temp_v1_2 = (*(M2CCommandPair **) &gfxDlCursor)++;
                M2C_FIELD(temp_v1_2, s32 *, 0) = 0xE7000000;
                M2C_FIELD(temp_v1_2, s32 *, 4) = 0;
            }
            if (sp10[4] != 0) {
                var_a3 = 0x404A50;
                var_a2 = 0x104A50;
            } else {
                var_a3 = 0x404240;
                var_a2 = 0x104240;
            }
            goto block_18;
        }
    } else if (curCombineState != 0x16) {
        curCombineState = 0x16;
        if (pipeSyncEmitted == 0) {
            pipeSyncEmitted = 1;
            temp_v1_3 = (*(M2CCommandPair **) &gfxDlCursor)++;
            M2C_FIELD(temp_v1_3, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_v1_3, s32 *, 4) = 0;
        }
        if (sp10[4] != 0) {
            var_a3 = 0x442230;
            var_a2 = 0x112230;
        } else {
            var_a3 = 0x0C084000;
            var_a2 = 0x03024000;
        }
block_18:
        temp_a0 = (*(M2CCommandPair **) &gfxDlCursor)++;
        M2C_FIELD(temp_a0, s32 *, 0) = 0xE200001C;
        M2C_FIELD(temp_a0, s32 *, 4) = (s32) (var_a3 | var_a2);
    }
    if (getRenderMode() != 0) {
        temp_a0_2 = (*(M2CCommandPair **) &gfxDlCursor)++;
        M2C_FIELD(temp_a0_2, s32 *, 0) = 0xE3001201;
        M2C_FIELD(temp_a0_2, s32 *, 4) = 0x2000;
    } else {
        temp_v1_4 = (*(M2CCommandPair **) &gfxDlCursor)++;
        M2C_FIELD(temp_v1_4, s32 *, 0) = 0xE3001201;
        M2C_FIELD(temp_v1_4, s32 *, 4) = 0;
    }
    M2C_FIELD(&D_800D6170, s32 *, 0) = 0;
    M2C_FIELD(&D_800D6170, s32 *, 4) = 0;
    M2C_FIELD(&D_800D6170, s32 *, 8) = 0;
    mtxIdentity(&D_800D6130);
    setThreeFloatFields(&D_800D6130, 0.125f);
    M2C_FIELD(&renderModeFlags, s32 *, 0) = sp10[0];
    M2C_FIELD(&renderModeFlags, s32 *, 4) = sp10[1];
    M2C_FIELD(&renderModeFlags, s32 *, 8) = sp10[2];
    M2C_FIELD(&renderModeFlags, s32 *, 0xC) = sp10[3];
    M2C_FIELD(&renderModeFlags, s32 *, 0x10) = sp10[4];
    renderCacheDirty = 1;
}
