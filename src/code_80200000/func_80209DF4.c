#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* Partial candidate from function #747324309666 in project #174; rechecked locally. */
typedef struct { s32 w[11]; } Copy44;
typedef struct {
    char pad0[0x14];
    u16 m14, m16, m18, m1A;
    char pad1C[0x10];
    u8 m2C, m2D, m2E, m2F;
    char pad30[0x8];
    s32 m38;
} R1;
typedef struct {
    char pad0[0x44];
    s32 m44;
    char pad48[0x3];
    u8 m4B, m4C, m4D, m4E, m4F, m50, m51, m52, m53, m54, m55, m56, m57;
    void *m58;
    void *m5C;
} R0;

void func_80209DF4(u8 *arg0, void *arg1, u32 arg2, u32 arg3) {
    R0 *a0 = (R0 *)arg0;
    R1 *a1 = (R1 *)arg1;
    s32 t3, t2, t7, t6;
    s32 sum1, sum2;
    s32 lim1, lim2, i;
    s32 *p1;
    s32 *p1_b1;
    s32 *p2;
    s32 *p2_b1;

    *(Copy44 *)arg1 = *(Copy44 *)arg0;
    a1->m2C = a0->m54;
    a1->m2D = a0->m55;

    if (arg3 < a0->m51) {
        t7 = arg3;
        a1->m2C = a0->m52;
        a1->m2D = a0->m53;
        t3 = -1;
        if (t7 != 0)
            t3 = t7 - 1;
    } else {
        t3 = -1;
        t7 = (s32)(arg3 - a0->m51) + a0->m4F;
        if (a0->m51 != 0)
            t3 = arg3;
    }

    if (arg2 < a0->m50) {
        t6 = arg2;
        a1->m2C = a0->m52;
        a1->m2D = a0->m53;
        t2 = -1;
        if (t6 != 0)
            t2 = t6 - 1;
    } else {
        t2 = -1;
        t6 = (s32)(arg2 - a0->m50) + a0->m4E;
        if (a0->m50 != 0)
            t2 = arg2;
    }

    sum1 = 0;
    sum2 = 0;

    lim1 = t3;
    if ((s32)a0->m51 < lim1)
        lim1 = a0->m51;
    if ((t3 != -1)) { if ((sum2 < lim1)) {
        p1 = (s32 *)a0->m58;
        for (i = 0; i < lim1; i++) {
            sum1 += *p1;
            p1++;
        }
    } }

    lim2 = t2;
    if ((s32)a0->m50 < lim2)
        lim2 = a0->m50;
    if (t2 != -1) {
        for (i = 0; i < lim2; i++) {
            sum2 += ((s32 *)a0->m5C)[i];
        }
    }
    if ((s32)a0->m51 < t3) {
        p1_b1 = (s32 *)a0->m58;
        sum1 += (t3 - a0->m51) * p1_b1[a0->m51 - 1];
    }
    if ((s32)a0->m50 < t2) {
        p2_b1 = (s32 *)a0->m5C;
        sum2 += (t2 - a0->m50) * p2_b1[a0->m50 - 1];
    }

    if (arg3 < a0->m51)
        a1->m18 = *(u16 *)((s8 *)a0->m58 + arg3 * 4 + 2);
    else
        a1->m18 = *(u16 *)((s8 *)a0->m58 + a0->m51 * 4 - 2);

    if (arg2 < a0->m50)
        a1->m1A = *(u16 *)((s8 *)a0->m5C + arg2 * 4 + 2);
    else
        a1->m1A = *(u16 *)((s8 *)a0->m5C + a0->m50 * 4 - 2);

    a1->m38 = *(s32 *)((s8 *)a0->m44 + (t6 * a0->m4B + t7) * 8);
    if ((t6 == a0->m4C) && (t7 == a0->m4D)) {
        a1->m2E = a0->m56;
        a1->m2F = a0->m57;
    } else {
        a1->m2E = a1->m2C;
        a1->m2F = a1->m2D;
    }
    a1->m14 += sum1;
    a1->m16 += sum2;
}

