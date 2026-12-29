extern f32 D_800C0350[];

f32 atan2Approx(f32 y, f32 x) {
    s32 code;
    f32 t;
    f32 v;
    f32 w;
    f32 u;
    f32 s;
    f32 r;

    if (x > -1e-6 && x < 1e-6) {
        x = 0.0f;
    }
    if (y > -1e-6 && y < 1e-6) {
        y = 0.0f;
    }
    if (x == 0.0 && y == 0.0) {
        return 0.0f;
    }
    if (x == 0.0) {
        if (y >= 0.0) {
            return 1.5707964f;
        }
        return -1.5707964f;
    }
    if (y == 0.0) {
        if (x >= 0.0) {
            return 0.0f;
        }
        return 3.1415927f;
    }
    code = 0;
    if (x < 0.0f) {
        code = 1;
    }
    if (y < 0.0f) {
        code |= 2;
    }
    t = y / x;
    v = t;
    if (code != 0 && code != 3) {
        v = -t;
    }
    if (v < 1e-6) {
        return D_800C0350[code];
    }
    w = t < 0.0f ? -t : t;
    u = (w - 1.0f) / (w + 1.0f);
    s = u * u;
    r = ((((((((s * -0.004054058f + 0.02186123f) * s - 0.055909887f) * s + 0.09642004f) * s - 0.13908534f) * s + 0.19946536f) * s - 0.33329856f) * s + 0.99999934f) * u) + 0.7853982f;
    if (t < 0.0f) {
        r = -r;
    }
    return r + D_800C0350[code];
}
