/* its saved C fitted to the target by autopilot */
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

extern s32 curCombineMode;
extern s32 pipeSyncEmitted;
extern void *gfxDlCursor;
extern s32 renderSecondaryFlag;

void setCombineMode(s32 arg0) {
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a2;
    s32 var_v0;
    void *temp_v1;
    void *var_a0;

    if (arg0 != curCombineMode) {
        curCombineMode = arg0;
        if (pipeSyncEmitted == 0) {
            pipeSyncEmitted = 1;
            temp_v1 = gfxDlCursor;
            gfxDlCursor += 8;
            M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_v1, s32 *, 4) = 0;
        }
        M2C_FIELD(gfxDlCursor, s32 *, 0) = 0xE3000A01;
        M2C_FIELD(gfxDlCursor, s32 *, 4) = 0;
        gfxDlCursor += 4294967295;
        switch (arg0) {
        case 1:
            if (renderSecondaryFlag != 0) {
                var_a2 = 0xFC12B225;
                var_a1 = 0xFF67DBED;
block_21:

                M2C_FIELD(gfxDlCursor, s32 *, 0) = var_a2;
                M2C_FIELD(gfxDlCursor, s32 *, 4) = var_a1;
            }
 else {
            case 3:
block_7:
                var_a1_2 = 0xFF67DBED;
block_8:
                var_a0 = gfxDlCursor;
                gfxDlCursor += 8;
                var_v0 = -0x202;
                M2C_FIELD(var_a0, s32 *, 0) = var_a1_2;
                M2C_FIELD(var_a0, s32 *, 4) = var_v0;
                return;
            }
            break;
        case 2:
            if (renderSecondaryFlag != 0) {
                var_a1_2 = 0xFC12FE25;
                var_a0 = gfxDlCursor;
                gfxDlCursor += 8;
                var_v0 = -0x805;
            }
 else {
                goto block_7;
            }
            /* Duplicate return node #9. Try simplifying control flow for better match */
            M2C_FIELD(var_a0, s32 *, 0) = var_a1_2;
            M2C_FIELD(var_a0, s32 *, 4) = var_v0;
            return;
        case 4:
            if (renderSecondaryFlag != 0) {
                var_a2 = 0xFC121824;
                var_a1 = 0xFF33FFFF;
                goto block_21;
            }
            var_a1_2 = 0xFC127E24;
            goto block_8;
        case 5:
            if (renderSecondaryFlag != 0) {
                var_a2 = 0xFC50D2A1;
                var_a1 = 0x33A5B6DB;
            }
 else {
                var_a2 = 0xFF33FFFF;
                var_a1 = 0xFC127E24;
            }
            goto block_21;
        case 6:
            if (renderSecondaryFlag != 0) {
                var_a2 = 0xFC50D2A1;
                var_a1 = 0x33A5B6DB;
            }
 else {
                var_a2 = 0xD2A1;
                var_a1 = 0x33A5B6DB;
            }
            goto block_21;
        }
    }
 else {
    }
}
