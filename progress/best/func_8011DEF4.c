/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -fschedule-insns -fschedule-insns2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void * initFftContext(s32); /* matched callee */
void copyFloatPairTable(s32, s32); /* matched callee */
void complexRotate128(void *, f32 *, f32 *); /* matched callee */
void fftTransform(s32, void *, s32); /* matched callee */
s16 roundClampToS16(f32); /* matched callee */
M2C_UNK func_8011CFC4();                            /* extern */
M2C_UNK func_8011D4BC(M2C_UNK *, s32);              /* extern */
extern s16 D_800C0AF0;
extern f32 D_800CCEE8;
extern f32 D_800CD0E8;
extern f32 D_800CD2E8;
extern f32 D_800CD4E8;
extern f32 D_800CD6E8[];
extern void *D_800CD8E8;

void func_8011DEF4(s32 arg0, s32 arg1) {
    s32 sp18[16];
    s16 sp10;
    M2C_UNK sp418;
    f32 sp818;
    f32 sp81C;
    f32 sp820;

    if (D_800C0AF0 == 0) {
        func_8011CFC4();
        D_800CD8E8 = initFftContext(0x80);
        D_800C0AF0 = 1;
    }
    sp818 = *(f32 *)0x13B16C;
    func_8011D4BC(&sp418, arg1 + 0x18);
    copyFloatPairTable((s32) &sp18[0], (s32) &sp418);
    complexRotate128(&sp18[0], &D_800CCEE8, &D_800CD0E8);
    fftTransform((s32) &sp18[0], D_800CD8E8, -1);
    complexRotate128(&sp18[0], &D_800CD2E8, &D_800CD4E8);
    sp10 = 0;
loop_3:
    if (sp10 < 0x80) {
        sp81C = (D_800CD6E8[sp10] * (&D_800CCEE8)[sp10]) + ((&sp18[0])[(sp10 * 2) + 1] * (&D_800CD0E8)[sp10]);
        sp820 = (D_800CD6E8[sp10] * (&D_800CD0E8)[sp10]) - ((&sp18[0])[(sp10 * 2) + 1] * (&D_800CCEE8)[sp10]);
        D_800CD6E8[sp10] = *(&sp18[0] + (sp10 * 8));
        *(s16 *)((sp10 * 4) + arg0) = roundClampToS16(sp818 * sp81C);
        *(s16 *)(((0xFF - (sp10 * 2)) * 2) + arg0) = roundClampToS16(sp818 * sp820);
        sp10 = (u16) sp10 + 1;
        goto loop_3;
    }
}
