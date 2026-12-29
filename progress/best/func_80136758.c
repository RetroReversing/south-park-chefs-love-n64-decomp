typedef struct { f32 val; f32 lo; f32 hi; } Stat;

extern Stat spriteX;
extern Stat spriteY;
extern Stat spriteZ;
extern Stat D_800C5028;
extern Stat spriteTimer;

void func_80136758(void) {
    f32 temp_ft1;
    f32 v;
    f32 temp;
    Stat *p;

    spriteX.val = 0.0f;
    temp = spriteX.val;
    v = temp;
    temp_ft1 = *(f32 *)0x13B9B4;
    if (v < spriteX.lo) {
        spriteX.lo = v;
    }
    if (spriteX.hi < v) {
        spriteX.hi = v;
    }

    p = &spriteY;
    spriteY.val = v;
    if (v < p->lo) {
        p->lo = v;
    }
    if (p->hi < v) {
        p->hi = v;
    }

    p = &spriteZ;
    spriteZ.val = v;
    if (v < p->lo) {
        p->lo = v;
    }
    if (p->hi < v) {
        p->hi = v;
    }

    p = &D_800C5028;
    D_800C5028.val = v;
    if (v < p->lo) {
        p->lo = v;
    }
    if (p->hi < v) {
        p->hi = v;
    }
    spriteTimer.val = v;
    if (temp_ft1 < v) {
        spriteTimer.val = temp_ft1;
    }
    if (spriteTimer.val < spriteTimer.lo) {
        spriteTimer.lo = spriteTimer.val;
    }
    if (spriteTimer.hi < spriteTimer.val) {
        spriteTimer.hi = spriteTimer.val;
    }
}
