/* its saved C fitted to the target by autopilot */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 enqueueEventSorted();
extern s32 D_800C4238;

void func_8011E968(s16 arg0, void *arg1, void *arg2) {
    struct {
 s16 sp10[4];
 s32 sp18;
 s16 sp1C;
 s16 sp1E;
 s16 sp20;
 s16 sp22;
 }
 stackBlock10;
    s32 var_s1;
    s8 temp_a2;
    u16 temp_v0;
    u16 temp_v1;
    u32 var_s0;

    if (M2C_FIELD(arg2, u8 *, 4) != 4) {
        if (M2C_FIELD(arg1, u8 *, 4) == 8) {
            M2C_FIELD(arg1, u16 *, 0) = 0U;
            M2C_FIELD(arg1, s8 *, 2) = 0;
            M2C_FIELD(arg1, s8 *, 3) = 0;
        }
        if (M2C_FIELD(arg2, u8 *, 4) == 8) {
            M2C_FIELD(arg2, u16 *, 0) = 0U;
            M2C_FIELD(arg2, s8 *, 2) = 0;
            M2C_FIELD(arg2, s8 *, 3) = 0;
        }
        temp_v0 = M2C_FIELD(arg2, u16 *, 0);
        temp_v1 = M2C_FIELD(arg1, u16 *, 0);
        if (temp_v0 != temp_v1) {
            var_s0 = (temp_v0 ^ temp_v1) & 0xFF3F;
            var_s1 = 0;
            if (var_s0 != 0) {
                do {
                    if (var_s0 & 1) {
                        stackBlock10.sp10[0] = 4;
                        stackBlock10.sp10[1] = arg0;
                        stackBlock10.sp10[2] = 1;
                        stackBlock10.sp10[3] = var_s1 + 0x150;
                        stackBlock10.sp1E = 0;
                        stackBlock10.sp20 = 0;
                        stackBlock10.sp22 = 0;
                        stackBlock10.sp18 = D_800C4238;
                        stackBlock10.sp1C = ((s32) M2C_FIELD(arg2, u16 *, 0) >> var_s1) & 1;
                        enqueueEventSorted(&stackBlock10, D_800C4238);
                    }
                    var_s0 = var_s0 >> 1;
                    var_s1 += 1;
                } while (var_s0 & 0xFFFF);
            }
        }
        if ((u16) M2C_FIELD(arg2, s8 *, 2) != (u16) M2C_FIELD(arg1, s8 *, 2)) {
            temp_a2 = M2C_FIELD(arg2, s8 *, 3);
            stackBlock10.sp10[0] = 4;
            stackBlock10.sp10[2] = 3;
            stackBlock10.sp10[1] = arg0;
            stackBlock10.sp10[3] = 0x162;
            stackBlock10.sp1C = 0x162;
            stackBlock10.sp22 = 0;
            stackBlock10.sp1E = M2C_FIELD(arg2, s8 *, 2) * 0x64;
            stackBlock10.sp18 = D_800C4238;
            stackBlock10.sp20 = temp_a2 * 0x64;
            enqueueEventSorted(&stackBlock10, D_800C4238, temp_a2);
        }
        M2C_FIELD(arg1, u32 *, 0) = M2C_FIELD(arg2, u32 *, 0);
        M2C_FIELD(arg1, u8 *, 4) = (s16) M2C_FIELD(arg2, u8 *, 4);
    }
}
