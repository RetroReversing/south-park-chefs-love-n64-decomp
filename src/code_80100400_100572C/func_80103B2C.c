#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
void angleSinCos(f32 radians, f32 *sinOut, f32 *cosOut);
void func_80103B2C(f32 *mtx, f32 *rot) {
    f32 zero;
    f32 sp10, sp14, sp18, sp1C, sp20, sp24;
    f32 a,b,c,d,e,f,g,h,i,j,k,l,m,n,sx,cx,sy,cy,sz,cz;
    angleSinCos(rot[0], &sp10, &sp14);
    angleSinCos(rot[1], &sp18, &sp1C);
    angleSinCos(rot[2], &sp20, &sp24);
    sx = sp10;
    sz = sp20;
    a = sx * sz;
    cz = sp24;
    b = sx * cz;
    sy = sp18;
    j = sy * a;
    cy = sp1C;
    c = cy * cz;
    d = sz * cy;
    cx = sp14;
    e = cx * sy;
    k = sy * b;
    f = cx * sz;
    g = cx * cz;
    h = sy * cz;
    l = cy * a;
    m = sy * sz;
    i = cx * cy;
    mtx[9] = -sx;
    zero = 0.0f;
    mtx[14] = zero;
    mtx[13] = zero;
    mtx[12] = zero;
    mtx[11] = zero;
    mtx[7] = zero;
    mtx[3] = zero;
    mtx[15] = *(f32 *)0x13A4A8;
    n = b * cy;
    mtx[0] = c + j;
    mtx[8] = e;
    mtx[4] = k - d;
    mtx[1] = f;
    mtx[5] = g;
    mtx[2] = l - h;
    mtx[10] = i;
    mtx[6] = m + n;
}

