#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801286CC in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8012573C in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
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

s32 osVirtualToPhysical(s32 *);                   /* extern */
s32 func_8010D480(s32 *, s32);              /* extern */
s32 copyChunk(s32 *, s32, s32); /* extern */
s32 *alHeapDBAlloc(s32, s32, s32 *, s32, s32); /* extern */
extern s8 D_800C4F98;
extern s32 D_800D4CD8;
extern s32 *D_800D5AB8;

typedef struct {
    void *m0;
    s32 m4;
    u16 m8;
    u16 mA;
} Rec_func_8012573C_var_s1;
typedef struct {
    char pad0[0x8];
    void *m8;
} Rec_func_8012573C_D_80068208;
extern Rec_func_8012573C_D_80068208 D_800D5AB0;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s16 m8;
    u16 mA;
} Rec_func_8012573C_var_a3;
typedef struct { s32 value; } __repair_deref_s32;

/* Finds or allocates the cache entry for an ADPCM book and loads it when the id or size changes. Returns the entry data's physical address. */ void loadAdpcmBook(s32 bookId, s32 size) {
    s32 *temp_s0;
    s32 *var_a0;
    s32 *var_a3;
    s32 *var_s1;

    var_s1 = D_800D5AB8;
    var_a3 = NULL;
    if (var_s1 != NULL) {
        for (;;) {
            if ((((Rec_func_8012573C_var_s1 *) var_s1)->m4) == bookId) {
                (((Rec_func_8012573C_var_s1 *) var_s1)->m8) = 3U;
                if ((((Rec_func_8012573C_var_s1 *) var_s1)->mA) != size) {
                    s32 *temp_s0_a1;
                    (((Rec_func_8012573C_var_s1 *) var_s1)->mA) = size;
                    temp_s0_a1 = (void *) ((0x10) + (s32) var_s1);
                    copyChunk(temp_s0_a1, bookId, size);
                    do { func_8010D480(temp_s0_a1, size); } while (0);
                }
                var_a0 = (void *) ((0x10) + (s32) var_s1);
            } else {
                if ((((Rec_func_8012573C_var_s1 *) var_s1)->m8) == 0) {
                    var_a3 = var_s1;
                }
                var_s1 = (((Rec_func_8012573C_var_s1 *) var_s1)->m0);
                if (var_s1 == NULL) {
                    temp_s0 = (void *) ((0x10) + (s32) var_a3); goto block_9;
                }
                continue;
            }
            break;
        }
    } else {
temp_s0 = (void *) ((0x10) + (s32) var_a3);
block_9:
        do { do { do { if (var_a3 == NULL) {
            var_a3 = alHeapDBAlloc(0, 0, &D_800D4CD8, 1, 0x90);
            (((__repair_deref_s32 *) var_a3)->value) = D_800D5AB0.m8;
            D_800D5AB0.m8 = var_a3;
            (*(s32 *)&D_800C4F98) += 1;
            { s32 *__fence_var_a3; do { __fence_var_a3 = var_a3; } while (0); temp_s0 = (void *) ((0x10) + (s32) __fence_var_a3); }
        } } while (0); } while (0); } while (0);
        (((Rec_func_8012573C_var_a3 *) var_a3)->m4) = bookId;
        (((Rec_func_8012573C_var_a3 *) var_a3)->m8) = 3;
        (((Rec_func_8012573C_var_a3 *) var_a3)->mA) = size;
        copyChunk(temp_s0, bookId, size);
        var_a0 = temp_s0;
    }
    osVirtualToPhysical(var_a0);
}

