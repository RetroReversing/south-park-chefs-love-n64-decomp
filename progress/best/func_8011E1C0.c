/* its saved C fitted to the target by autopilot */
extern s16 D_800C0AE8;
extern s16 D_800C0AEA;
extern s16 D_800C0AEC;
extern s16 D_800C0AEE;
extern s16 D_800C0AF0;
extern s32 D_800CDAF0;
extern s32 D_800CDAF4;
extern s32 *D_800CDAF8;
extern s32 D_800CDAF4;
extern s32 availableBuffers;
extern s32 *D_800CDB04;
u64 __udivdi3(s32, s32, s32, s32);

u32 func_8011E1C0(s32 *arg0, s32 arg1, s32 *arg2) {
    do {
    D_800CDAF8 = arg0;
    D_800CDB04 = *(int *) ((char *) &D_800CDAF8 + 0x0);
    D_800CDAF0 = *D_800CDB04;
    } while (0);
    D_800CDB04 += 1;
    availableBuffers = *D_800CDB04;
    D_800CDAF4 = *D_800CDB04;
    D_800CDB04 += 1;
    D_800CDAF4 = *D_800CDB04;
    D_800CDB04 = (*(int *) ((char *) &D_800CDB04 + 0x0)) + 4;
    D_800C0AEE = 0;
    D_800C0AF0 = 0;
    D_800C0AE8 = 0;
    D_800C0AEA = 0;
    D_800C0AEC = 0;
    *arg2 = D_800CDB04;
    return (u32) __udivdi3(MULT_HI(availableBuffers, 0x4), availableBuffers * 0x4, 0, arg1);
}
