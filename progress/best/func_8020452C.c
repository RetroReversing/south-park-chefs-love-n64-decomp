/* Partial candidate from function #747324309580 in project #174; rechecked locally. */
s32 freeImageDescTail(void *);
s32 getAudioFrameCount();
s32 releaseResourceEntry(s32);
s32 freeOverlaySlot(s32);
extern s32 D_8004116C;
typedef struct 
{
  char pad0[0x25C];
  s16 m25C;
  char pad25E[0x2];
  s32 m260;
  char pad264[0x4];
  s32 m268;
  char pad26C[0x4];
  s16 m270;
  char pad272[0x6];
  s32 m278;
  char pad27C[0x28];
  s32 m2A4;
} Rec_func_80201A30_D_8006EC90;
extern Rec_func_80201A30_D_8006EC90 gOverlayState;
typedef struct 
{
  s32 m0;
  s16 m4;
} Rec_func_80201A30_temp_v0;
typedef struct 
{
  s32 m0;
  char pad4[0x488];
  void *m48C;
  u8 m490;
} Rec_func_80201A30_temp_v1;
typedef struct 
{
  char pad0[0x4];
  s32 m4;
  u16 m8;
} Rec_func_80201A30_var_s0;
typedef struct 
{
  char pad0[0x490];
  u8 m490;
} Rec_func_80201A30_temp_v1_2;
void func_8020452C(void)
{
  u32 guard_value;
  Rec_func_80201A30_D_8006EC90 *base;
  s32 __repair_entry_var_s3_c;
  s32 temp_s7;
  s32 var_a1;
  s32 var_s1;
  s32 var_s2;
  s32 var_s3;
  s32 var_s5;
  void *temp_v0;
  void *temp_v1;
  void *temp_v1_2;
  u8 *var_s0;
  temp_s7 = getAudioFrameCount();
  if (gOverlayState.m2A4 == 0)
  {
    guard_value = gOverlayState.m25C > 0;
    if (guard_value)
    {
      var_s5 = 0;
      base = &gOverlayState;
      var_a1 = 0;
      while (1)
      {
        do
        {
          if ((*((s32 *) (((char *) (var_a1 + base->m260)) + 4))) & 1)
          {
            temp_v0 = (void *) base->m268; temp_v0 = (void *) (((char *) temp_v0) + ((s32) (var_s5 * 8)));
            var_s1 = ((Rec_func_80201A30_temp_v0 *) temp_v0)->m0;
            if (((var_s1 != (-((unsigned char) 1))) && (((Rec_func_80201A30_temp_v0 *) temp_v0)->m4 == 0)))
            { if ((var_s1 < temp_s7)) {
              releaseResourceEntry(var_s5);
              return;
            } }
          }
        }
        while (0);
        var_a1 += 0x1C;
        var_s5 += 1;
        if (var_s5 >= base->m25C)
        {
          goto block_9;
        }
      }

    }
    block_9:
    if (gOverlayState.m270 > 0)
    {
      var_s3 = var_s5 = 0;
      for (;;)
      {
        temp_v1 = var_s3 + gOverlayState.m278;
        if (((Rec_func_80201A30_temp_v1 *) temp_v1)->m490 != 0)
        {
 do { if (((Rec_func_80201A30_temp_v1 *) temp_v1)->m0 != 0) { var_s1 = 0; if ((*((s16 *) (((char *) ((Rec_func_80201A30_temp_v1 *) temp_v1)->m48C) + 0xE))) > 0) { loop_14: __repair_entry_var_s3_c = var_s3; var_s2 = 0; var_s0 = *((s32 *) ((var_s1 * 4) + (*((s32 *) (((char *) (__repair_entry_var_s3_c + gOverlayState.m278)) + 0x484))))); loop_15: if ((((Rec_func_80201A30_var_s0 *) var_s0)->m8 & 1) && (((Rec_func_80201A30_var_s0 *) var_s0)->m4 < temp_s7)) { freeImageDescTail(var_s0 + 0xC); ((Rec_func_80201A30_var_s0 *) var_s0)->m4 = 0; ((Rec_func_80201A30_var_s0 *) var_s0)->m8 = (u16) (((Rec_func_80201A30_var_s0 *) var_s0)->m8 & 0xFFFE); temp_v1_2 = __repair_entry_var_s3_c + gOverlayState.m278; ((Rec_func_80201A30_temp_v1_2 *) temp_v1_2)->m490 = (u8) (((Rec_func_80201A30_temp_v1_2 *) temp_v1_2)->m490 - 1); if ((*((u8 *) (((char *) (__repair_entry_var_s3_c + gOverlayState.m278)) + 0x490))) == 0) { goto block_20; } return; } block_20: do { var_s2 += 1; } while (0); var_s0 += 0x2C; if (var_s2 >= 0x60) { var_s1 += 1; if (var_s1 >= (*((s16 *) (((char *) (*((s32 **) (((char *) (__repair_entry_var_s3_c + gOverlayState.m278)) + 0x48C)))) + 0xE)))) { if (((*((u8 *) (((char *) (var_s3 + gOverlayState.m278)) + 0x490))) == 0) && (D_8004116C == 0)) { freeOverlaySlot(var_s5); *((s32 *) (var_s3 + gOverlayState.m278)) = 0; } goto block_25; } goto loop_14; } goto loop_15; } if (((*((u8 *) (((char *) (var_s3 + gOverlayState.m278)) + 0x490))) == 0) && (D_8004116C == 0)) { freeOverlaySlot(var_s5); *((s32 *) (var_s3 + gOverlayState.m278)) = 0; } goto block_25; } } while (0);
        }
        block_25:
        var_s3 += 0x49C;

        var_s5 += 1;
        if (var_s5 >= gOverlayState.m270)
        {
        }
        else
        {
          continue;
        }
        break;
      }

    }

  }
}
