/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern char D_800C09C8[];
extern u16 D_800C09E6;
extern char D_800C09E8[];

s32 func_8011D4BC(s32 arg0, s32 arg1) {
    u16 sp8;
    s32 sp4;
    u16 sp2;
    s16 sp0;                                        /* compiler-managed */

    sp8 = 0;
    sp4 = arg1 + 0xA0;
    sp8 = 0;
loop_1:
    sp0 = 0;
    if (sp0 < 0x10) {
        sp2 = sp8;
loop_4:
        if ((s16) sp2 < (s32) *(D_800C09C8 + (sp0 * 2))) {

            *(s32 *)(((s16) sp2 * 4) + arg0) = *(s32 *)(((s16) sp2 * 4) + arg0) * *(f32 *)0x13B150;
            sp2 += 1;
            goto loop_4;
        }
        sp8 = *(D_800C09C8 + (sp0 * 2));
        sp0 = (u16) sp0 + 1;
        goto loop_1;
    }
    sp0 = D_800C09E6;
loop_9:
    if ((s16) sp0 < 0x100) {
        *(s32 *)(((s16) sp0 * 4) + arg0) = 0;
        sp0 += 1;
        goto loop_9;
    }
    return 1;
}
