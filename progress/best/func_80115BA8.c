/* its saved C fitted to the target by autopilot */
typedef struct { s32 a; s32 b; s32 c; } Vec3i;

void vec3fAdd(void *, void *, void *);
void Vec3f_Sub(void *, void *, void *);
void vecToYawPitch(void *, f32 *, f32 *);
void mtxPreMultiply(s32, s32);
void transformVec3Array(void *, void *, void *, s32);
void convertPointSpace(s32, s32, f32 *, s32, f32 *);
void mtxIdentity(f32 *);
void mtxRotateX(f32 *, f32);
void mtxRotateY(f32 *, f32);
void renormalizeObjAxes(s32);

void func_80115BA8(s32 arg0, f32 *arg1, s32 arg2, f32 arg3, f32 arg4) {
    s32 sp18[3];
    f32 sp28[3];
    f32 sp38[3];
    Vec3i sp68;
    f32 sp78;
    f32 sp7C;
    s32 pad48[6];
    f32 *temp_s2;
    s32 temp_s1;

    temp_s2 = (f32 *)(arg0 + 4);
    sp18[0] = 0;
    sp18[1] = 0;

    convertPointSpace(arg0, 0, temp_s2, 0, (f32 *)sp18);
    *(u16 *)(arg0 + 0x1C6) = (u16)(*(u16 *)(arg0 + 0x1C6) | 0x7C);
    mtxIdentity(sp28);
    mtxRotateX(sp28, arg3);
    sp68 = *(Vec3i *)temp_s2;
    transformVec3Array(sp28, temp_s2, &sp68, 1);
    temp_s1 = arg0 + 0x14;
    mtxPreMultiply(temp_s1, (s32)sp28);
    renormalizeObjAxes(arg0);
    *(u16 *)(arg0 + 0x1C6) = (u16)(*(u16 *)(arg0 + 0x1C6) | 0x7C);
    mtxIdentity(sp28);
    mtxRotateY(sp28, arg4);
    sp68 = *(Vec3i *)temp_s2;
    transformVec3Array(sp28, temp_s2, &sp68, 1);
    mtxPreMultiply(temp_s1, (s32)sp28);
    renormalizeObjAxes(arg0);
    *(u16 *)(arg0 + 0x1C6) = (u16)(*(u16 *)(arg0 + 0x1C6) | 0x7C);
    *(Vec3i *)sp28 = *(Vec3i *)arg1;
    vec3fAdd(temp_s2, temp_s2, sp28);
    renormalizeObjAxes(arg0);
    *(u16 *)(arg0 + 0x1C6) = (u16)(*(u16 *)(arg0 + 0x1C6) | 0x7C);
    convertPointSpace(arg0, 0, sp38, 0, arg1);

    vecToYawPitch(sp28, &sp78, &sp7C);
    mtxIdentity((f32 *)temp_s1);
    mtxRotateX((f32 *)temp_s1, sp78);
    mtxRotateY((f32 *)temp_s1, sp7C);
    *(s32 *)(arg0 + 0x10) = 0x1F4;
    *(u16 *)(arg0 + 0x1C6) = (u16)(*(u16 *)(arg0 + 0x1C6) | 0x7C);
}
