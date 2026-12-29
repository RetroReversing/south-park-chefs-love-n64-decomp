/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

void setClipBox(s32, s32, s32, s32); /* matched callee */
void getClipBox(s32 *, s32 *, s32 *, s32 *); /* matched callee */
void drawSpriteQuad(f32, f32, f32, f32, f32, s32, s32, s32, s32); /* matched callee */
s32 intersectRect(void *, void *); /* matched callee */
M2C_UNK emitRenderMode(M2C_UNK, s32 *);              /* extern */
M2C_UNK loadGlyphTexture(M2C_UNK);                     /* extern */
M2C_UNK flushTextBatch(s32);                         /* extern */
s32 calcNodeRect(s32 *, M2C_UNK *, void *, M2C_UNK *); /* extern */
extern s32 textRenderModeSet;
extern s32 textRenderModeId;
extern s32 textBatchCount;
extern M2C_UNK textBatch;

void func_802004C8(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, u8 arg6) {
    s32 sp28[16];
    M2C_UNK *var_v1;
    s32 var_a0;
    s32 var_s1;
    s32 var_t2;
    u32 temp_a0;
    u32 temp_a0_2;
    u32 temp_a0_3;
    u32 temp_a0_4;

    var_s1 = 0;
    if ((calcNodeRect(&sp28[4], sp28, arg0, &arg1) != 0) && ((M2C_FIELD(arg0, u8 *, 0x2C) | M2C_FIELD(arg0, u8 *, 0x30)) != 0)) {
        if (M2C_FIELD(arg0, u16 *, 0x12) & 0x200) {
            getClipBox(&sp28[8], &sp28[10], &sp28[9], &sp28[11]);
            sp28[12] = sp28[8];
            sp28[13] = sp28[9];
            sp28[14] = sp28[10];
            sp28[15] = sp28[11];
            if (intersectRect(&sp28[12], sp28) != 0) {
                var_s1 = 1;
                setClipBox(sp28[12], sp28[14], sp28[13], sp28[15]);
                goto block_5;
            }
        } else {
block_5:
            var_a0 = 0;
            if (textBatchCount > 0) {
                var_t2 = 1;
                var_v1 = &textBatch;
loop_7:
                if ((sp28[5] < M2C_FIELD(var_v1, s32 *, 0)) || (M2C_FIELD(var_v1, s32 *, 4) < sp28[4]) || (sp28[7] < M2C_FIELD(var_v1, s32 *, 8)) || (M2C_FIELD(var_v1, s32 *, 0xC) < sp28[6])) {
                    var_a0 += 1;
                    var_v1 += 0x18;
                    if (var_a0 >= textBatchCount) {
                        goto block_12;
                    }
                    goto loop_7;
                }
            } else {
block_12:
                var_t2 = 0;
            }
            if (var_t2 != 0) {
                flushTextBatch(var_a0);
            }
            if ((textRenderModeId != 0x53533) || (textRenderModeSet == 0)) {
                textRenderModeId = 0x53533;
                emitRenderMode(0x53533, &textRenderModeId);
                textRenderModeSet = 1;
            }
            loadGlyphTexture(0);
            temp_a0 = (u32) M2C_FIELD(arg0, u8 *, 0x2C);
            temp_a0_2 = (u32) M2C_FIELD(arg0, u8 *, 0x30);
            temp_a0_3 = M2C_FIELD(arg0, u32 *, 0x34);
            temp_a0_4 = M2C_FIELD(arg0, u32 *, 0x38);
            drawSpriteQuad((f32) sp28[4], (f32) sp28[6], 0.0f, (f32) ((sp28[5] - sp28[4]) + 1), (f32) ((sp28[7] - sp28[6]) + 1), (temp_a0 & 0xFFFFFF) | (((arg6 * (temp_a0 >> 0x18)) / 255) << 0x18), (temp_a0_2 & 0xFFFFFF) | (((arg6 * (temp_a0_2 >> 0x18)) / 255) << 0x18), (temp_a0_3 & 0xFFFFFF) | (((arg6 * (temp_a0_3 >> 0x18)) / 255) << 0x18), (temp_a0_4 & 0xFFFFFF) | (((arg6 * (temp_a0_4 >> 0x18)) / 255) << 0x18));
            if (var_s1 != 0) {
                setClipBox(sp28[8], sp28[10], sp28[9], sp28[11]);
            }
        }
    }
}
