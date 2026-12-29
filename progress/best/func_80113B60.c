/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
extern char gridBufs[];
extern char gridHalfBufs[];
extern u8 *consoleScreenBuf;
extern s32 gridCols;
extern s32 gridRows;
extern s32 gridCellBaseWidth;
extern s32 gridCellBaseHeight;
extern s32 gridOriginX;
extern s32 gridOriginY;
extern s32 gridParity;
extern s32 (*D_800CCE98)(s32, s32, u8 *, s32);

void func_80113B60(void) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp28;
    s32 temp_a1;
    s32 temp_fp;
    s32 temp_fp_2;
    s32 temp_s6;
    s32 temp_s6_2;
    s32 temp_s7;
    s32 temp_s7_2;
    s32 var_a1;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s5;
    s32 var_v1;
    s32 var_v1_2;
    char *var_a2;
    char *var_s0;
    char *var_s0_2;
    char *var_v0;
    u8 temp_v1;

    var_a2 = consoleScreenBuf;
    temp_a1 = gridCols + 1;
    var_a1 = temp_a1 * 8;
    var_v0 = *(s32 *)((gridParity * 4) + gridBufs) + (temp_a1 * (gridRows - 8));
    if (var_a1 != 0) {
        do {
            temp_v1 = *(u8 *)var_a2;
            if (temp_v1 != 0) {
                *(u8 *)var_v0 = temp_v1;
            }
            var_a2 += 1;
            var_a1 -= 1;
            var_v0 += 1;
        } while (var_a1 != 0);
    }
    var_s3 = gridOriginY;
    temp_fp = gridRows;
    temp_s7 = gridCellBaseWidth;
    temp_s6 = gridCols;
    var_s5 = 0;
    sp14 = gridCellBaseHeight;
    sp10 = *(s32 *)((gridParity * 4) + gridBufs);
    if (temp_fp > 0) {
        sp18 = temp_s6 + 1;
        var_s4 = 0;
        do {
            var_v1 = 0;
            var_s2 = gridOriginX;
            var_s1 = 0;
            var_s0 = sp10 + var_s4;
            if (temp_s6 > 0) {
                do {
                    if (*(u8 *)var_s0 != 0) {
                        if (var_v1 == 0) {
                            D_800CCE98(var_s2, var_s3, var_s0, 0);
                            var_v1 = 1;
                        }
                    } else if (var_v1 != 0) {
                        var_v1 = 0;
                    }
                    var_s0 += 1;
                    var_s1 += 1;
                    var_s2 += temp_s7;
                } while (var_s1 < temp_s6);
            }
            var_s5 += 1;
            var_s3 += sp14;
            var_s4 += sp18;
        } while (var_s5 < temp_fp);
        var_s5 = 0;
    }
    var_s4_2 = gridOriginY;
    temp_fp_2 = gridCellBaseWidth * 2;
    temp_s6_2 = (s32) (gridCols + ((u32) gridCols >> 0x1F)) >> 1;
    temp_s7_2 = (s32) (gridRows + ((u32) gridRows >> 0x1F)) >> 1;
    sp1C = *(s32 *)((gridParity * 4) + gridHalfBufs);
    if (temp_s7_2 > 0) {
        sp20 = temp_s6_2 + 1;
        var_s3_2 = 0;
        do {
            var_v1_2 = 0;
            var_s2_2 = gridOriginX;
            var_s1_2 = 0;
            var_s0_2 = sp1C + var_s3_2;
            if (temp_s6_2 > 0) {
                do {
                    if (*(u8 *)var_s0_2 != 0) {
                        if (var_v1_2 == 0) {
                            sp28 = (gridCellBaseHeight * 2);
                            D_800CCE98(var_s2_2, var_s4_2, var_s0_2, 1);
                            var_v1_2 = 1;
                        }
                    } else if (var_v1_2 != 0) {
                        var_v1_2 = 0;
                    }
                    var_s0_2 += 1;
                    var_s1_2 += 1;
                    var_s2_2 += temp_fp_2;
                } while (var_s1_2 < temp_s6_2);
            }
            var_s4_2 += (gridCellBaseHeight * 2);
            var_s5 += 1;
            var_s3_2 += sp20;
        } while (var_s5 < temp_s7_2);
    }
}
