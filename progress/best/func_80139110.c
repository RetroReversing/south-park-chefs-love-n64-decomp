/* Partial candidate from function #1486058687021 in project #346; rechecked locally. */
typedef struct { u32 w0; u32 w1; } Cmd;
extern s32 renderStateA;
extern s32 renderStateB;
extern s32 D_800C5E98[];

void func_80139110(u8 *arg0, Cmd **arg1) {
    s32 sz0;
    s32 sz1;
    s32 n0;
    s32 n1;
    s32 t;
s32 __repair_phase_t;
    s32 w;
    s32 idx;
    s32 bitsval;
    s32 base;
    Cmd *c1;
    Cmd *c1_w1;
    Cmd *c1_w2;
    Cmd *c1_w3;
Cmd *__repair_phase_c1;
    Cmd *c2;
Cmd *__repair_phase_c2;

    sz0 = *(s16 *)(arg0 + 8);
    n0 = 0;
    t = 1;
    while (t < sz0) { t <<= 1; n0++; }
    sz1 = *(s16 *)(arg0 + 0xA);
    n1 = 0;
    __repair_phase_t = 1;
    while (__repair_phase_t < sz1) { __repair_phase_t <<= 1; n1++; }

    w = *(s16 *)(arg0 + 8);
    idx = (*(u8 *)arg0) - 5;
    if ((u32)idx >= 31) return;

    switch (idx) {
    case 29:
        c1 = (*arg1)++;
        c1->w0 = 0xE7000000;
        c1->w1 = 0;
        __repair_phase_c2 = (*arg1)++;
        __repair_phase_c2->w0 = 0xF5800000;
        { {
        s32 *arr = D_800C5E98;
        s32 a0v = (n1 & 0xF) << 14;
        s32 v0tmp = renderStateB;
        s32 bits = (arr[v0tmp] & 3) << 18;
        bits |= a0v;
        bits |= (arr[renderStateA] & 3) << 8;
        bits |= (n0 & 0xF) << 4;
        __repair_phase_c2->w1 = bits;
    } return; }
    case 30:
        c1_w1 = (*arg1)++;
        c1_w1->w0 = 0xE7000000;
        c1_w1->w1 = 0;
        c2 = (*arg1)++;
        base = 0xF5880000;
        bitsval = w;
        goto tailA_sra;
    case 15:
    case 17:
        c1_w2 = (*arg1)++;
        c1_w2->w0 = 0xE7000000;
        c1_w2->w1 = 0;
        c2 = (*arg1)++;
        base = 0xF5400000;
        bitsval = w >> 1;
        bitsval = bitsval + 7;
        goto tailA_sra;
    case 25:
    case 27:
        c1_w3 = (*arg1)++;
        c1_w3->w0 = 0xE7000000;
        c1_w3->w1 = 0;
        c2 = (*arg1)++;
        base = 0xF5480000;
        bitsval = w;
        goto tailA_sra;
    case 0:
    case 2:
        __repair_phase_c1 = (*arg1)++;
        __repair_phase_c1->w0 = 0xE7000000;
        __repair_phase_c1->w1 = 0;
        c2 = (*arg1)++;
        base = 0xF5100000;
        bitsval = (w << 1) + 7;
        goto tailA_sra;
    default:
        return;
    }

    bitsval = bitsval + 7;
tailA_sra:
    c2->w0 = base | ((u32)(((bitsval >> 3) & 0x1FF)) << 9);
    {
        s32 *arr = D_800C5E98;
        s32 a0v = (n1 & 0xF) << 14;
        s32 v0tmp = renderStateB;
        s32 bits = (arr[v0tmp] & 3) << 18;
        bits |= a0v;
        bits |= (arr[renderStateA] & 3) << 8;
        bits |= (n0 & 0xF) << 4;
        c2->w1 = bits;
    }
}
