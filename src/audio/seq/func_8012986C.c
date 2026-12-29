#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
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

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x8];
    s32 m24;
} Rec_func_8012986C_arg0;
typedef struct {
    char pad0[0x8];
    f32 m8;
} Rec_func_8012986C_temp_v0;

/* Sets the player's tick-to-time scale from the tempo and the track's scale, or a default of 0x1E8 when there is no track. */ void func_8012986C(void *player, f32 tempo) {
  void * seqPlayer;
    void *track;

    track = (((Rec_func_8012986C_arg0 *) player)->m18);
  seqPlayer = player;
  player = 0;
    if (track != NULL) {
        f32 trackScale;
        trackScale = (((Rec_func_8012986C_temp_v0 *) track)->m8);
        (((Rec_func_8012986C_arg0 *) seqPlayer)->m24) = (s32) (tempo * trackScale);
    } else {
        (((Rec_func_8012986C_arg0 *) seqPlayer)->m24) = 0x1E8;
    }
}

