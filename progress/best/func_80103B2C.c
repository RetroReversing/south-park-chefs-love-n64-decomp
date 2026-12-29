int angleSinCos(f32, f32 *, f32 *);

typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_80103B2C_arg1;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
    f32 m30;
    f32 m34;
    f32 m38;
    f32 m3C;
} Rec_func_80103B2C_arg0;

void func_80103B2C(void *arg0, void *arg1) {
    f32 __repair_fzero = 0.0f;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp24;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fa2;
    f32 temp_fa3;

    angleSinCos((((Rec_func_80103B2C_arg1 *) arg1)->m0), &sp10, &sp14);
    angleSinCos((((Rec_func_80103B2C_arg1 *) arg1)->m4), &sp18, &sp1C);
    angleSinCos((((Rec_func_80103B2C_arg1 *) arg1)->m8), &sp20, &sp24);
    temp_fa0 = sp10 * sp20;
    temp_fa1 = sp10 * sp24;
    temp_fa2 = sp1C * sp24;
    temp_fa3 = sp20 * sp1C;
    (((Rec_func_80103B2C_arg0 *) arg0)->m24) = (f32) -sp10;
    (((Rec_func_80103B2C_arg0 *) arg0)->m20) = (f32) (sp18 * sp14);
    (((Rec_func_80103B2C_arg0 *) arg0)->m4) = (f32) (sp14 * sp20);
    (((Rec_func_80103B2C_arg0 *) arg0)->m14) = (f32) (sp14 * sp24);
    (((Rec_func_80103B2C_arg0 *) arg0)->m38) = __repair_fzero;
    (((Rec_func_80103B2C_arg0 *) arg0)->m34) = __repair_fzero;
    (((Rec_func_80103B2C_arg0 *) arg0)->m30) = __repair_fzero;
    (((Rec_func_80103B2C_arg0 *) arg0)->m2C) = __repair_fzero;
    (((Rec_func_80103B2C_arg0 *) arg0)->m1C) = __repair_fzero;
    (((Rec_func_80103B2C_arg0 *) arg0)->mC) = __repair_fzero;
    (((Rec_func_80103B2C_arg0 *) arg0)->m28) = (f32) (sp14 * sp1C);
    (((Rec_func_80103B2C_arg0 *) arg0)->m3C) = *(f32 *)(f32 *)0x13A4A8;
    (((Rec_func_80103B2C_arg0 *) arg0)->m0) = (f32) (temp_fa2 + (sp18 * temp_fa0));
    (((Rec_func_80103B2C_arg0 *) arg0)->m10) = (f32) ((sp18 * temp_fa1) - temp_fa3);
    (((Rec_func_80103B2C_arg0 *) arg0)->m8) = (f32) ((sp1C * temp_fa0) - (sp18 * sp24));
    (((Rec_func_80103B2C_arg0 *) arg0)->m18) = (f32) ((sp18 * sp20) + (temp_fa1 * sp1C));
}
