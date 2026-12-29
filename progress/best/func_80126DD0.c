typedef struct {
    char pad0[0x28];
    s32 m28;
    char pad2C[0x10];
    f32 m3C;
    f32 m40;
    f32 m44;
    char pad48[0x18];
    s16 m60;
    char pad62[0xA];
    f32 m6C;
    char pad70[0xC];
    s32 m7C;
} S2;

typedef struct {
    char pad0[0x8];
    s32 m8;
    s32 mC;
    char pad10[0x8];
    s16 m18;
    char pad1A[0xE];
    f32 m28;
    char pad2C[0x10];
    s8 m3C;
} S0;

typedef struct {
    char pad0[0x1C10];
    f32 m1C10;
    f32 m1C14;
    f32 m1C18;
} Cam0;

typedef struct {
    char pad0[0x1C1C];
    f32 m1C1C;
    char pad1C20[0x8];
    f32 m1C28;
} Cam1;

extern Cam1 swayState;
extern u8 swayVoiceTemplates[];
extern s16 sinTable[];
extern f32 D_800D4C94;
extern f32 D_800D4C98;

f32 sqrtIfPositive(f32);
f32 fastCos(f32);
s16 floatHighBits16(f32);

#define CF(a) (*(f32 *)(a))
#define CD(a) (*(f64 *)(a))

void func_80126DD0(s32 arg0, f32 arg1, f32 arg2, f32 arg3, s32 arg4) {
    S2 *s2;
    S0 *s0;
    Cam0 *cv;
    f32 fs4 = 0.0f;
    f32 dx, dy, dz, d2, d, k, dxk, dzk, ft1, t, tmp, tmp2, tmp3;
    f64 val;
    s32 mode;

    if (arg0 != -1) {
        s2 = (S2 *)((u8 *)swayVoiceTemplates + arg0 * 0x88);
        s0 = (S0 *)((u8 *)swayVoiceTemplates + arg0 * 0x88 + 0xC);
        if (arg4 == 0) {
            s2->m3C = arg1;
            s2->m40 = arg2;
            s2->m44 = arg3;
        }
        cv = (Cam0 *)((u8 *)swayVoiceTemplates - 0x104);
        dx = cv->m1C10 - arg1;
        dy = arg2 - cv->m1C14;
        dz = arg3 - cv->m1C18;
        d2 = dx * dx + dy * dy + dz * dz;
        if (sqrtIfPositive(d2) < CF(0x0013B48C)) {
            d = CF(0x0013B48C);
        } else {
            d = sqrtIfPositive(d2);
        }
        k = CF(0x0013B490) / d;
        dxk = dx * k;
        s0->m28 = d;
        dzk = dz * k;
        ft1 = (fastCos(swayState.m1C1C) * dxk) +
              (-((f32)sinTable[((s32)(swayState.m1C1C * CF(0x0013B494))) & 0xFFF] * CF(0x0013B498)) * dzk);
        if (s2->m28 != 0 || (s2->m7C & 0x1000)) {
            tmp = d / swayState.m1C28;
            if (tmp < 0.0f) {
                t = 0.0f;
            } else if (CF(0x0013B490) < tmp) {
                t = CF(0x0013B490);
            } else {
                t = tmp;
            }
            val = (f64)((t * ft1) + CF(0x0013B49C)) * CD(0x0013B4A0);
            if (CD(0x0013B4A8) < val) {
                s0->m18 = 0x7F;
            } else if (val < 0.0) {
                s0->m18 = 0;
            } else if (CD(0x0013B4B0) <= val) {
                s0->m18 = ((s32)(val - CD(0x0013B4B0)) | 0x80000000) & 0xFF;
            } else {
                s0->m18 = (s32)val & 0xFF;
            }
            mode = s0->m3C;
            if (mode == 1) {
                fs4 = t * t;
            } else if (mode < 2) {
                if (mode == 0) {
                    fs4 = t;
                }
            } else if (mode == 2) {
                fs4 = t * t * t;
            }
            s0->m8 = (s32)((f32)s0->mC * (CF(0x0013B4B8) - fs4));
        } else {
            tmp = d / CF(0x0013B4BC);
            if (tmp < 0.0f) {
                t = 0.0f;
            } else if (CF(0x0013B490) < tmp) {
                t = CF(0x0013B490);
            } else {
                t = tmp;
            }
            mode = s0->m3C;
            if (mode == 1) {
                fs4 = t * t;
            } else if (mode < 2) {
                if (mode == 0) {
                    fs4 = t;
                }
            } else if (mode == 2) {
                fs4 = t * t * t;
            }
            if (D_800D4C98 < d) {
                tmp2 = fs4 * (f32)s0->mC;
            } else {
                tmp2 = (((d * fs4) - d) / D_800D4C98 + CF(0x0013B4C0)) * (f32)s0->mC;
            }
            s0->m8 = (s32)tmp2;
            if (d < D_800D4C94) {
                s0->m18 = 0x40;
            } else {
                tmp3 = (ft1 + CF(0x0013B4C4)) * CF(0x0013B4C8);
                if (CF(0x0013B4CC) < tmp3) {
                    s0->m18 = 0x7F;
                } else if (tmp3 < 0.0f) {
                    s0->m18 = 0;
                } else if (CF(0x0013B4D0) <= tmp3) {
                    s0->m18 = ((s32)(tmp3 - CF(0x0013B4D0)) | 0x80000000) & 0xFF;
                } else {
                    s0->m18 = (s32)tmp3 & 0xFF;
                }
            }
        }
        s2->m60 = floatHighBits16((f32)s0->m8);
        if (s2->m7C & 4) {
            s0->m8 = (s32)((f32)s0->m8 * s2->m6C);
        }
    }
}
