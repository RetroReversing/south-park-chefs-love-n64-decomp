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

void refreshSaveSlotStatus();
void checkSaveSlot();
s32 osSendMesg();
s32 validateSaveSlot();
s32 readSaveEntry();
s32 initFileSlot();
s32 func_8021E000();
extern char saveSlots[];

void func_8011F61C(void *arg0) {
    s32 *var_v1;
    s32 temp_a1;
    s32 temp_v1_2;
    s32 var_a0_2;
    u32 temp_v1;
    void *temp_v1_3;
    void *var_a0;

    temp_v1 = M2C_FIELD(arg0, u32 *, 0);
    switch (temp_v1) {
    case 16:
        M2C_FIELD(((M2C_FIELD(arg0, s32 *, 4) * 0x94) + saveSlots), s32 *, 0x84) = 0;
        M2C_FIELD(((M2C_FIELD(arg0, s32 *, 4) * 0x94) + saveSlots), s32 *, 0x78) = (s32) (M2C_FIELD(arg0, f32 *, 0x28) * *(f32 *)0x13B1C8);
        M2C_FIELD(((M2C_FIELD(arg0, s32 *, 4) * 0x94) + saveSlots), s32 *, 0x80) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
    default:
block_28:
        var_a0 = arg0 + 8;
        break;
    case 17:
        M2C_FIELD(((M2C_FIELD(arg0, s32 *, 4) * 0x94) + saveSlots), s32 *, 0x84) = 0;
        M2C_FIELD(((M2C_FIELD(arg0, s32 *, 4) * 0x94) + saveSlots), s32 *, 0x74) = 0;
        M2C_FIELD(((M2C_FIELD(arg0, s32 *, 4) * 0x94) + saveSlots), s32 *, 0x78) = 0;
        goto block_28;
    case 18:
        M2C_FIELD(((M2C_FIELD(arg0, s32 *, 4) * 0x94) + saveSlots), s32 *, 0x84) = 1;
        goto block_28;
    case 19:
        M2C_FIELD(((M2C_FIELD(arg0, s32 *, 4) * 0x94) + saveSlots), s32 *, 0x84) = 0;
        goto block_28;
    case 1:
        var_a0_2 = 0;
        var_v1 = saveSlots;
        do {
            if (M2C_FIELD(var_v1, s32 *, 0x88) == 0) {
                M2C_FIELD(var_v1, s32 *, 0x88) = -1;
            }
            var_a0_2 += 1;
            var_v1 += 0x94;
        } while (var_a0_2 < 4);
        var_a0 = arg0 + 8;
        break;
    case 2:
        validateSaveSlot(arg0);
        var_a0 = arg0 + 8;
        break;
    case 3:
        readSaveEntry(arg0);
        var_a0 = arg0 + 8;
        break;
    case 4:
        refreshSaveSlotStatus(arg0);
        var_a0 = arg0 + 8;
        break;
    case 5:
        initFileSlot(arg0);
        var_a0 = arg0 + 8;
        break;
    case 6:
        checkSaveSlot(arg0);
        var_a0 = arg0 + 8;
        break;
    case 7:
        temp_a1 = M2C_FIELD(arg0, s32 *, 4) * 0x94;
        if (M2C_FIELD((temp_a1 + saveSlots), s32 *, 0x88) != -2) {

        } else if (func_8021E000(temp_a1 + (saveSlots + 8), temp_a1) == 0) {
            M2C_FIELD(((M2C_FIELD(arg0, s32 *, 4) * 0x94) + saveSlots), s32 *, 0x88) = -1;
        }
        temp_v1_2 = M2C_FIELD(((M2C_FIELD(arg0, s32 *, 4) * 0x94) + saveSlots), s32 *, 0x88);
        if (temp_v1_2 != -1) {
            M2C_FIELD(arg0, s32 *, 0x24) = temp_v1_2;
        } else {
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
        }
        goto block_28;
    case 8:
        temp_v1_3 = (M2C_FIELD(arg0, s32 *, 4) * 0x94) + saveSlots;
        if (M2C_FIELD(temp_v1_3, s32 *, 0x88) == 0) {
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(temp_v1_3, s32 *, 0x8C);
        }
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(((M2C_FIELD(arg0, s32 *, 4) * 0x94) + saveSlots), s32 *, 0x88);
        goto block_28;
    }
    osSendMesg(var_a0, 0, 1);
}
