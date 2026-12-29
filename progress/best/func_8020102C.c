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
void beginEntryUpdate(void); /* matched callee */
void endEntryUpdate(void); /* matched callee */
s32 intersectRect(void *, void *); /* matched callee */
s32 resourceTableFind(s32); /* matched callee */
M2C_UNK flushTextBatch();                            /* extern */
M2C_UNK drawGlyphNode(void *, s32, s32, s32, f32, f32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_802004C8(void *, s32, s32, s32, f32, f32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_802007F8(void *, s32, s32, s32, f32, f32, s32, s32, s32, s32, s32); /* extern */
s32 calcNodeRect(M2C_UNK *, M2C_UNK *, void *, s32 *); /* extern */
M2C_UNK visitFlaggedNodes(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 dispatchToResourceHandler(void *, s32, s32, s32, f32, f32, s32, s32, s32, s32, s32); /* extern */
extern s32 textRenderModeSet;

void func_8020102C(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10) {
    s32 sp34[10];
    M2C_UNK sp60;
    M2C_UNK sp70;
    s32 sp84[10];
    M2C_UNK spB0;
    s32 spB4[3];
    s32 spC0;
    s32 spC4;
    s32 spC8;
    s32 spCC;
    s32 spD0[4];
    M2C_UNK spE0;
    M2C_UNK spF0;
    M2C_UNK sp100;
    s32 sp110;
    s32 sp114;
    s32 sp118;
    s32 sp11C;
    s32 sp120[4];
    s32 *var_v0;
    s32 *var_v0_2;
    s32 *var_v0_3;
    s32 *var_v1;
    s32 *var_v1_2;
    s32 *var_v1_3;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_s0;
    s32 var_s0_2;
    u16 temp_v0;
    void *var_a0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0xE);
    switch (temp_v0) {
    case 3:
        drawGlyphNode(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10);
        return;
    case 4:
        func_802007F8(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10);
        return;
    case 6:
        func_802004C8(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10);
        return;
    case 8:
        var_v1 = sp34;
        var_v0 = &arg1;
        do {
            M2C_FIELD(var_v1, s32 *, 0) = M2C_FIELD(var_v0, s32 *, 0);
            M2C_FIELD(var_v1, s32 *, 4) = (s32) M2C_FIELD(var_v0, s32 *, 4);
            M2C_FIELD(var_v1, s32 *, 8) = (s32) M2C_FIELD(var_v0, s32 *, 8);
            M2C_FIELD(var_v1, s32 *, 0xC) = (s32) M2C_FIELD(var_v0, s32 *, 0xC);
            var_v0 += 0x10;
            var_v1 += 0x10;
        } while (var_v0 != &arg9);
        M2C_FIELD(var_v1, s32 *, 0) = M2C_FIELD(var_v0, s32 *, 0);
        M2C_FIELD(var_v1, s32 *, 4) = (s32) M2C_FIELD(var_v0, s32 *, 4);
        if (calcNodeRect(&sp60, &sp70, arg0, sp34) != 0) {
            if (sp34[2] & 0x100) {
                var_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
            } else if (sp34[2] & 0x40) {
                var_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x30);
            } else {
                var_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x2C);
            }
            if (var_a0 != NULL) {
                sp34[0] -= (s32) ((f32) M2C_FIELD(var_a0, s16 *, 0x14) * sp34[3]);
                sp34[1] -= (s32) ((f32) M2C_FIELD(var_a0, s16 *, 0x16) * sp34[4]);
                func_8020102C(var_a0, sp34[0], sp34[1], sp34[2], sp34[3], sp34[4], sp34[5], sp34[6], sp34[7], sp34[8], sp34[9]);
                return;
            }
        } else {
            return;
        }
        break;
    case 2:
        var_v1_2 = sp84;
        var_v0_2 = &arg1;
        do {
            M2C_FIELD(var_v1_2, s32 *, 0) = M2C_FIELD(var_v0_2, s32 *, 0);
            M2C_FIELD(var_v1_2, s32 *, 4) = (s32) M2C_FIELD(var_v0_2, s32 *, 4);
            M2C_FIELD(var_v1_2, s32 *, 8) = (s32) M2C_FIELD(var_v0_2, s32 *, 8);
            M2C_FIELD(var_v1_2, s32 *, 0xC) = (s32) M2C_FIELD(var_v0_2, s32 *, 0xC);
            var_v0_2 += 0x10;
            var_v1_2 += 0x10;
        } while (var_v0_2 != &arg9);
        var_s0 = 0;
        M2C_FIELD(var_v1_2, s32 *, 0) = M2C_FIELD(var_v0_2, s32 *, 0);
        M2C_FIELD(var_v1_2, s32 *, 4) = (s32) M2C_FIELD(var_v0_2, s32 *, 4);
        textRenderModeSet = 0;
        if (calcNodeRect(&spE0, &spB0, arg0, sp84) != 0) {
            if (M2C_FIELD(arg0, u16 *, 0x12) & 0x200) {
                getClipBox(&spC0, &spC8, &spC4, &spCC);
                spD0[0] = spC0;
                spD0[1] = spC4;
                spD0[2] = spC8;
                spD0[3] = spCC;
                if (intersectRect(spD0, &spB0) != 0) {
                    var_s0 = 1;
                    setClipBox(spD0[0], spD0[2], spD0[1], spD0[3]);
                    goto block_21;
                }
            } else {
block_21:
                visitFlaggedNodes(M2C_FIELD(arg0, s32 *, 8), sp84[0], sp84[1], sp84[2], sp84[3], sp84[4], sp84[5], sp84[6], sp84[7], sp84[8], sp84[9]);
                if (var_s0 != 0) {
                    setClipBox(spC0, spC8, spC4, spCC);
                    return;
                }
            }
        }
        break;
    case 1:
        var_v1_3 = spB4;
        var_v0_3 = &arg1;
        do {
            M2C_FIELD(var_v1_3, s32 *, 0) = M2C_FIELD(var_v0_3, s32 *, 0);
            M2C_FIELD(var_v1_3, s32 *, 4) = (s32) M2C_FIELD(var_v0_3, s32 *, 4);
            M2C_FIELD(var_v1_3, s32 *, 8) = (s32) M2C_FIELD(var_v0_3, s32 *, 8);
            M2C_FIELD(var_v1_3, s32 *, 0xC) = (s32) M2C_FIELD(var_v0_3, s32 *, 0xC);
            var_v0_3 += 0x10;
            var_v1_3 += 0x10;
        } while (var_v0_3 != &arg9);
        M2C_FIELD(var_v1_3, s32 *, 0) = M2C_FIELD(var_v0_3, s32 *, 0);
        M2C_FIELD(var_v1_3, s32 *, 4) = (s32) M2C_FIELD(var_v0_3, s32 *, 4);
        var_s0_2 = 0;
        if (calcNodeRect(&sp100, &spF0, arg0, spB4) != 0) {
            if (M2C_FIELD(arg0, u16 *, 0x12) & 0x200) {
                getClipBox(&sp110, &sp118, &sp114, &sp11C);
                sp120[0] = sp110;
                sp120[1] = sp114;
                sp120[2] = sp118;
                sp120[3] = sp11C;
                if (intersectRect(sp120, &spF0) != 0) {
                    var_s0_2 = 1;
                    setClipBox(sp120[0], sp120[2], sp120[1], sp120[3]);
                    goto block_29;
                }
            } else {
block_29:
                visitFlaggedNodes(M2C_FIELD(arg0, s32 *, 8), spB4[0], spB4[1], spB4[2], spC0, spC4, spC8, spCC, spD0[0], spD0[1], spD0[2]);
                if (var_s0_2 != 0) {
                    setClipBox(sp110, sp118, sp114, sp11C);
                    return;
                }
            }
        }
        break;
    default:
        temp_s0 = resourceTableFind((s32) M2C_FIELD(arg0, u16 *, 0xE));
        flushTextBatch();
        temp_s0_2 = temp_s0 & 1;
        if (temp_s0_2 == 0) {
            endEntryUpdate();
            textRenderModeSet = 0;
        }
        if ((dispatchToResourceHandler(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10) != 0) && (temp_s0_2 == 0)) {
            beginEntryUpdate();
            textRenderModeSet = 0;
        }
        break;
    }
}
