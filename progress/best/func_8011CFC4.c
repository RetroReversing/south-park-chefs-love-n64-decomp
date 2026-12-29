/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

f32 func_80117500(f32);                             /* extern */
f32 sinFloat(f32);                             /* extern */
extern M2C_UNK D_800CCEE8;
extern M2C_UNK D_800CD0E8;
extern M2C_UNK D_800CD2E8;
extern M2C_UNK D_800CD4E8;
extern M2C_UNK D_800CD6E8;

void func_8011CFC4(void) {
    s16 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp1C;
    f32 temp_fv0;
    f32 temp_fv0_2;


loop_1:
    if (sp10 < 0x80) {
        sp14 = ((((f32) sp10 * *(f32 *)0x13B130) + *(f32 *)0x13B134) * *(f32 *)0x13B138) / *(f32 *)0x13B13C;
        *(&D_800CCEE8 + sp10) = func_80117500(sp14);
        *(&D_800CD0E8 + sp10) = sinFloat(sp14);
        *(&D_800CD6E8 + sp10) = 0;
        sp10 = (u16) sp10 + 1;
        goto loop_1;
    }
    sp10 = 0;
loop_5:
    if (sp10 < 0x80) {
        sp14 = ((f32) sp10 * *(f32 *)0x13B140) / *(f32 *)0x13B144;
        temp_fv0 = func_80117500(sp14);
        sp18 = temp_fv0;
        temp_fv0_2 = sinFloat(sp14);
        sp1C = temp_fv0_2;
        do {
 *(&D_800CD2E8 + sp10) = temp_fv0 + sp1C;
 } while (0);
        *(&D_800CD4E8 + sp10) = temp_fv0_2 - sp18;
        sp10 = (u16) sp10 + 1;
        goto loop_5;
    }
}
