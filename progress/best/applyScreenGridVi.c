extern s32 osTvType;
extern char D_800C5170[];
extern char screenGrid[];

void audioPeekFrameMsg();
s32 copyChunk();
s32 osViSetMode();
s32 osViSetSpecialFeatures();

void applyScreenGridVi(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    union {
        s32 w[4];
        s16 h[8];
        u16 u[8];
    } t;
    s32 s5;
    s32 s6;
    s32 s4;
    s32 s3;
    s32 s0;
    s32 s2;
    s32 a0;
    s32 a1;
    s32 a2;
    s32 a3;
    s32 t0;
    s32 t3;
    s32 t4;

    s5 = *(s32 *)(screenGrid + 0);
    s6 = *(s32 *)(screenGrid + 4);
    s4 = -(arg0 + *(s32 *)(screenGrid + 0x16C));
    s3 = -(arg1 + *(s32 *)(screenGrid + 0x170));
    s0 = -(arg2 + *(s32 *)(screenGrid + 0x174));
    s2 = -(arg3 + *(s32 *)(screenGrid + 0x178));
    audioPeekFrameMsg();
    copyChunk(screenGrid + 0x11C, (*(s32 *)(screenGrid + 0x118) * 0x50) + D_800C5170, 0x50);
    a0 = s2 / 2;
    s2 = s2 * 2;
    a1 = s5 << 10;
    t3 = *(s32 *)(screenGrid + 0x138);
    t0 = *(s32 *)(screenGrid + 0x148);
    a2 = (((t3 >> 16) + (s0 / 2) - s4) << 16) | ((t3 - (s0 * 2) - s4) & 0xFFFF);
    t.w[0] = *(s32 *)(screenGrid + 0x14C);
    t.w[1] = *(s32 *)(screenGrid + 0x160);
    t.w[2] = t.w[0];
    t.w[3] = t.w[1];
    t.h[0] = (t.u[4] + a0) - s3;
    t.h[2] = (t.u[6] + a0) - s3;
    a3 = (t.u[5] - s2) - s3;
    t.h[1] = a3;
    t.h[3] = (t.u[7] - s2) - s3;
    t4 = a1 / (s32)((s16)a2 - (a2 >> 16));
    t0 = (t0 & 0xFFFF0000) | (((osTvType == 1) ? (s32) ((s6 - 6) << 11) : (s32) (s6 << 11) / (a3 - t.h[0])) & 0xFFFF);
    t.h[1] = t.u[1] - 3;
    t.h[3] = t.u[3] - 3;
    if (t.h[5] < t.h[1]) {
        t.h[1] = t.u[5];
    }
    if (t.h[7] < t.h[3]) {
        t.h[3] = t.u[7];
    }
    if ((t3 << 16) < (a2 << 16)) {
        a2 = (a2 & 0xFFFF0000) | (t3 & 0xFFFF);
    }
    *(s32 *)(screenGrid + 0x148) = t0;
    *(s32 *)(screenGrid + 0x15C) = t0;
    *(s32 *)(screenGrid + 0x144) = 0;
    *(s32 *)(screenGrid + 0x158) = s5 * 2;
    *(s32 *)(screenGrid + 0x124) = s5;
    *(s32 *)(screenGrid + 0x13C) = t4;
    *(s32 *)(screenGrid + 0x138) = a2;
    *(s32 *)(screenGrid + 0x14C) = t.w[0];
    *(s32 *)(screenGrid + 0x160) = t.w[1];
    osViSetMode(screenGrid + 0x11C, t.w[1], a2, a3);
    osViSetSpecialFeatures(0x42);
    if (osTvType == 1) {
        *(s32 *)(screenGrid + 0x134) = 0x0C420C42;
        *(s32 *)(screenGrid + 0x130) = 0xC0C;
    }
}
