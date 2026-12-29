/* its saved C fitted to the target by autopilot */
extern s32 gOverlayState;
extern s32 D_20A840;
extern s32 sReadBinaryMode;

void freeAllocation(s32);
s32 openStream(s32, s32);
void closeStream(s32);
void seekStream(s32, s32, s32);
s32 allocFromPool(s32, s32, s32);
void readStreamItems(s32, s32, s32, s32);

void func_80203998(s32 arg0) {
    s8 *d;
    s32 var_s5 = 0;
    s32 temp_s2;
    s32 temp_s3;
    s32 i;
    u8 *p;
    s32 q;

    d = (s8 *)&gOverlayState;
    temp_s3 = *(s32 *)(*(s32 *)(d + 0x280) + arg0 * 8 + 4);
    if (*(s32 *)(d + 0x288) != 0) {
        freeAllocation(*(s32 *)(d + 0x288));
    }

    if (*(s32 *)(d + 0x28C) != 0) {
        freeAllocation(*(s32 *)(d + 0x28C));
    }

    if (temp_s3 == 0) {
        return;
    }
    if (arg0 < *(s16 *)(d + 0x27C) - 1) {
        temp_s2 = *(s32 *)(*(s32 *)(d + 0x280) + arg0 * 8 + 8) - *(s32 *)(*(s32 *)(d + 0x280) + arg0 * 8);
    }
 else {
        temp_s2 = *(s32 *)(d + 0x234) - *(s32 *)(*(s32 *)(d + 0x280) + arg0 * 8);
    }
    *(s32 *)(d + 0x288) = allocFromPool(temp_s2, (s32)&D_20A840, 0);
    if (*(s32 *)d == 0) {
        *(s32 *)d = openStream((s32)(d + 4), (s32)&sReadBinaryMode);
        var_s5 = 1;
    }
    seekStream(*(s32 *)d, *(s32 *)(*(s32 *)(d + 0x280) + arg0 * 8) + *(s32 *)(d + 0x230), 0);
    readStreamItems(*(s32 *)(d + 0x288), temp_s2, 1, *(s32 *)d);
    if (var_s5 != 0) {
        closeStream(*(s32 *)d);
        *(s32 *)d = 0;
    }
    q = allocFromPool(temp_s3 * 4, (s32)&D_20A840, 0);
    *(s32 *)(d + 0x28C) = q;
    *(s32 *)q = *(s32 *)(d + 0x288);
    i = 1;
if (((unsigned int) ((char *) p + 1)) < ((unsigned int) (p + temp_s2))) {
    p = (u8 *)(*(s32 *)(d + 0x288) + 1);
    while (((u32)p < (u32)(*(s32 *)(d + 0x288) + temp_s2)) && (i < temp_s3)) {
        if (*p == 0) {
            ((s32 *)(*(s32 *)(d + 0x28C)))[i] = (s32)(p + 1);
            i++;
        }
        p++;
    }
}
}
