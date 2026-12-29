#define FLD(p, o) (*(s32 *)((char *)(p) + (o)))

extern s32 D_800C0968;
extern s32 acquireAudioBuffer();
extern void func_8010D480();

s32 *func_8011BD48(void *arg0, s16 *arg1, s32 arg2, s32 arg3, s32 *arg4) {
    s32 *s1;
    s32 *s0;
    s32 *p;
    s32 s2;
    s32 s3;
    s32 s5;
    s32 a0v;
    s32 a1v;
    s32 a2v;
    s32 t;

    s1 = arg4;
    s5 = arg2;
    s3 = arg1[0];
    p = *(s32 **)((char *)arg0 + 0x28);
    if (*p == 0) {
        s1[0] = (s3 & 0xFFFFFF) | 0x02000000;
        s1[1] = s5 * 2;
        return s1 + 2;
    }
    s0 = s1 - 1;
    if (s5 != 0) {
        do {
            s2 = s5;
            if (FLD(arg0, 0x38) == 0) {
                t = acquireAudioBuffer();
                D_800C0968 = t;
                if (t == 0) {
                    s1[0] = (s3 & 0xFFFFFF) | 0x02000000;
                    s1[1] = s5 * 2;
                    return s1 + 2;
                }
                func_8010D480(t, 0x200);
                FLD(arg0, 0x38) = 0x100;
            }
            if (s5 >= FLD(arg0, 0x38)) {
                s2 = FLD(arg0, 0x38);
            }
            a2v = D_800C0968 & 7;
            a0v = s2 * 2 + a2v;
            t = s3 & 7;
            if (t != 0) {
                a1v = 8 - t;
            } else {
                a1v = 0;
            }
            s0 += 2;
            s0[-1] = ((s3 + a1v) & 0xFFFF) | 0x08000000;
            s0[0] = (a0v - ((a0v & 7) - 8)) & 0xFFFF;
            s0 += 2;
            s1 += 4;
            s0[-1] = 0x04000000;
            s0[0] = (D_800C0968 & 0x1FFFFFFF) - a2v;
            if ((a2v != 0) || (a1v != 0)) {
                s0 += 2;
                s1 += 2;
                s0[-1] = ((s3 + a2v + a1v) & 0xFFFFFF) | 0x0A000000;
                s0[0] = (s3 << 16) | ((s2 * 2) & 0xFFFF);
            }
            s5 -= s2;
            t = s2 * 2;
            s3 += t;
            D_800C0968 += t;
            FLD(arg0, 0x38) -= s2;
        } while (s5 != 0);
    }
    return s1;
}
