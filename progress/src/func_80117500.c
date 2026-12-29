typedef union { struct { u32 hi; u32 lo; } word; f64 d; } du;
typedef union { u32 i; f32 f; } fu;

extern du D_0013BBC8[];
extern du D_0013BBF0;
extern du D_0013BBF8;
extern du D_0013BC00;
extern fu D_0013BC08;
extern fu D_0013BC28;

#define ROUND(d) (s32) (((d) >= 0.0) ? ((d) + 0.5) : ((d) - 0.5))

f32 func_80117500(f32 angle) {
    f32 absAngle;
    f64 r, rSq, p;
    f64 nd;
    s32 quadrant;
    f64 res;
    s32 bits, expo;

    bits = *(s32 *) &angle;
    expo = (bits >> 22);
    expo &= 0x1ff;

    if (expo < 0x136) {
        absAngle = ((angle > 0) ? angle : -angle);
        r = absAngle;
        nd = r * D_0013BBF0.d + 0.5;
        quadrant = ROUND(nd);
        nd = quadrant;
        nd -= 0.5;
        r = r - nd * D_0013BBF8.d;
        r = r - nd * D_0013BC00.d;
        rSq = r * r;
        p = ((D_0013BBC8[4].d * rSq + D_0013BBC8[3].d) * rSq + D_0013BBC8[2].d) * rSq + D_0013BBC8[1].d;
        res = r + (r * rSq) * p;
        if ((quadrant & 1) == 0)
            return ((f32) res);
        return (-(f32) res);
    }

    if (angle != angle) {
        return (D_0013BC28.f);
    }
    return (D_0013BC08.f);
}
