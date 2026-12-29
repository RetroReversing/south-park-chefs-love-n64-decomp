extern u16 D_800C0980[];
extern u16 D_800C09A4[];
extern u16 D_800C0AE8;
extern u16 D_800CCEB8;

typedef struct {
    char pad0[0x14];
    u16 *m14;
} Rec_func_8011C260_arg4;

s32 func_8011C260(u16 *arg0, u16 arg1, u16 arg2, s16 arg3, Rec_func_8011C260_arg4 *arg4) {
    s16 i;
    u16 sp6;
    u16 sp8;

    if (D_800C0AE8 == 0) {
        D_800CCEB8 = *(*(u16 * *)((char *)arg4 + 0x0));
        (*(u16 * *)((char *)arg4 + 0x0)) += 1;
        D_800C0AE8 = 0x10;
    }
    for (i = 0; i < (s32)arg2; i++) {
        if (D_800C0AE8 < arg1) {
            sp8 = (u16)(arg1 - D_800C0AE8);
            sp6 = D_800CCEB8 & D_800C0980[D_800C0AE8];
            arg0[i] = (u16)(sp6 << sp8);
            D_800CCEB8 = *(*(u16 * *)((char *)arg4 + 0x0));
            (*(u16 * *)((char *)arg4 + 0x0)) += 1;
            sp6 = (u16)((s32)D_800CCEB8 >> (0x10 - sp8));
            sp6 &= D_800C0980[sp8];
            arg0[i] |= sp6;
            if (arg3 != 0 && (arg0[i] & D_800C09A4[arg1])) {
                arg0[i] |= ~D_800C0980[arg1];
            }
            D_800C0AE8 = (u16)(0x10 - sp8);
        } else {
            sp6 = (u16)((s32)D_800CCEB8 >> (D_800C0AE8 - arg1));
            sp6 &= D_800C0980[arg1];
            arg0[i] = sp6;
            if (arg3 != 0 && (arg0[i] & D_800C09A4[arg1])) {
                arg0[i] |= ~D_800C0980[arg1];
            }
            D_800C0AE8 -= arg1;
        }
    }
    return 1;
}
