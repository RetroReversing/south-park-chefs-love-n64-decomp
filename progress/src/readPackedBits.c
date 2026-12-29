extern u16 D_800C0980[];
extern u16 D_800C09A4[];
extern u16 D_800C0AE8;
extern u16 D_800CCEB8;

typedef struct {
    u8 pad0[0x14];
    u16 *m14;
} Rec;

s32 readPackedBits(s16 *arg0, u16 arg1, u16 arg2, s16 arg3, Rec *arg4) {
    u16 sp6;
    u16 sp8;
    s16 i;

    if (D_800C0AE8 == 0) {
        D_800CCEB8 = *arg4->m14++;
        D_800C0AE8 = 0x10;
    }
    i = 0;
    while (i < arg2) {
        if (D_800C0AE8 < arg1) {
            sp8 = arg1 - D_800C0AE8;
            sp6 = D_800CCEB8 & D_800C0980[D_800C0AE8];
            arg0[i] = sp6 << sp8;
            D_800CCEB8 = *arg4->m14++;
            sp6 = D_800CCEB8 >> (0x10 - sp8);
            sp6 &= D_800C0980[sp8];
            arg0[i] |= sp6;
            if (arg3 != 0 && (arg0[i] & D_800C09A4[arg1])) {
                arg0[i] |= ~D_800C0980[arg1];
            }
            D_800C0AE8 = 0x10 - sp8;
        } else {
            sp6 = D_800CCEB8 >> (D_800C0AE8 - arg1);
            sp6 &= D_800C0980[arg1];
            arg0[i] = sp6;
            if (arg3 != 0 && (arg0[i] & D_800C09A4[arg1])) {
                arg0[i] |= ~D_800C0980[arg1];
            }
            D_800C0AE8 -= arg1;
        }
        i++;
    }
    return 1;
}
