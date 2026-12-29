/* its saved C fitted to the target by autopilot */
/* Partial candidate from function #747324309722 in project #174; rechecked locally. */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

M2C_UNK sendResourceCommand(s32, M2C_UNK, s32, s16, s32);      /* extern */
s32 getCurrentLayerIndex();                                /* extern */
extern s32 msgState;

void func_80206588(void *arg0) {
    M2C_UNK var_a1;
    int temp_a2 ;
    int temp_v1 ;
    int var_v0_1 ;
    int var_v0_2 ;
    
    s32 temp_a1;
    s32 temp_a2_2;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;
    u16 temp_a0;
    void *temp_a0_2;
    void *temp_v1_3;

    temp_a2 = M2C_FIELD(arg0, s16 *, 2);
    {
 long long phantom_wide = temp_a2;
 }
    temp_s2 = getCurrentLayerIndex();
    temp_s1 = (M2C_FIELD(arg0, u16 *, 0) << 0x10) | (temp_a2 & 0xFFFF);
    temp_v0 = M2C_FIELD(arg0, s16 *, 0xC) == 1;
    do
    {
 temp_v1 = M2C_FIELD(arg0, s16 *, 6);
 temp_v1 -= 0x3C;
 }
    while (0);
 var_a1 = 0xB;
    if (temp_v0 != 0)
    {
        var_v0_1 = temp_v1;
        if (temp_v1 < 0)
        {
            var_v0_1 = temp_v1 + 7;
        }
        temp_a2_2 = var_v0_1 >> 3;
        if (!(M2C_FIELD((msgState + (temp_a2_2 + temp_a2)), s8 *, 0xD78) & (1 << (temp_v1 & (temp_a2_2 * 8)))))
sendResourceCommand(temp_s2, 10, temp_s1, temp_v1, 0);
        {
            do {
 sendResourceCommand(temp_s2, 0xB, temp_s1, temp_v1, 0);
 } while (0);
        }
        var_a1 = 10;
    }
    do {

 } while (0);
    temp_a0 = (u16) M2C_FIELD(arg0, s16 *, 2);
    var_v0_2 = temp_v1;
    if (temp_v1 < 0)
    {
        var_v0_2 = temp_v1 + 7;
    }
    temp_a1 = var_v0_2 >> 3;
    temp_a2_2 = 1 << (temp_v1 - (temp_a1 * 8));
    if (temp_v0 == 1)
    {
        temp_v1_3 = msgState + (temp_a1 + (s16) temp_a0);
        M2C_FIELD(temp_v1_3, u8 *, 0xD78) = (u8) (M2C_FIELD(temp_v1_3, u8 *, 0xD78) | temp_a2_2);
        return;
    }
    temp_a0_2 = msgState + (temp_a1 + (s16) temp_a0);
    M2C_FIELD(temp_a0_2, u8 *, 0xD78) = (u8) (M2C_FIELD(temp_a0_2, u8 *, 0xD78) & ~temp_a2_2);
}
