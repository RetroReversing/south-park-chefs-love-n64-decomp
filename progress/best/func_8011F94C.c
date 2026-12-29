/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

void initMesgQueue(void *, s32, s32); /* matched callee */
void pollControllers(void); /* matched callee */
u32 readControllerPakBlock(s32 *); /* matched callee */
void gfxTaskQueuePush(void *, s32); /* matched callee */
void removeQueuedEntry(s32); /* matched callee */
M2C_UNK osRecvMesg(M2C_UNK *, s16 **, M2C_UNK);  /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSetThreadPri(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK memsetBytes(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK queueSaveSlotEvent(s16, M2C_UNK);                /* extern */
M2C_UNK updateSaveSlotState(s16);                         /* extern */
M2C_UNK func_8011F61C(s16 *);                       /* extern */
M2C_UNK enqueueEventSorted(s16 *);                       /* extern */
M2C_UNK osContInit(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern s32 D_800C03BC;
extern s32 D_800C4238;
extern M2C_UNK soundThreadMsgQueue;
extern M2C_UNK contMsgQueue;
extern M2C_UNK D_800CEB68;
extern M2C_UNK contPadRecs;
extern M2C_UNK D_800CEBB0;
extern M2C_UNK saveSlots;

void func_8011F94C(void) {
    M2C_UNK sp10;
    s16 sp18;
    s16 sp1A;
    s16 sp1C;
    s16 sp1E;
    s32 sp20;
    s16 sp24;
    s16 sp26;
    s16 sp28;
    s16 sp2A;
    M2C_UNK sp30;
    s16 *sp34;
    M2C_UNK *var_s0;
    M2C_UNK *var_s0_2;
    M2C_UNK *var_s1;
    M2C_UNK *var_s3;
    s16 temp_v0;
    s16 var_s2;
    s16 var_v1;
    s32 *var_s1_2;
    s32 var_s2_2;
    s32 var_s4;

    initMesgQueue(&contMsgQueue, (s32) &D_800CEB68, 2);
    osSetEventMesg(5, &contMsgQueue, 1);
    var_s4 = 0;
    if (D_800C03BC != 0) {
loop_1:
        goto loop_1;
    }
    var_s0 = &contPadRecs;
    osContInit(&contMsgQueue, &sp30, &contPadRecs);
    var_s2 = 0;
    var_s1 = &saveSlots;
    var_s3 = &D_800CEBB0;
    __repair_rows: {
        memsetBytes(var_s3, 0, 6);
        M2C_FIELD(var_s1, s32 *, 0) = 0;
        M2C_FIELD(var_s1, s32 *, 4) = 0;
        M2C_FIELD(var_s1, s32 *, 0x70) = 0;
        M2C_FIELD(var_s1, s32 *, 0x84) = 0;
        M2C_FIELD(var_s1, s32 *, 0x74) = 0;
        M2C_FIELD(var_s1, s32 *, 0x78) = 0;
        M2C_FIELD(var_s1, s32 *, 0x80) = 0;
        M2C_FIELD(var_s1, s32 *, 0x7C) = 0;
        M2C_FIELD(var_s1, s32 *, 0x88) = -3;
        M2C_FIELD(var_s1, s32 *, 0) = (s32) (M2C_FIELD(var_s0, u8 *, 3) != 8);
        sp18 = 4;
        sp1A = var_s2;
        sp1C = 0;
        var_v1 = 0x147;
        if (M2C_FIELD(var_s1, s32 *, 0) != 0) {
            var_v1 = 0x148;
        }
        sp1E = var_v1;
        sp24 = 0;
        sp26 = 0;
        sp28 = 0;
        sp2A = 0;
        sp20 = D_800C4238;
        enqueueEventSorted(&sp18);
        if ((M2C_FIELD(var_s1, s32 *, 0) != 0) && (M2C_FIELD(var_s0, u8 *, 2) == 1)) {
            updateSaveSlotState(var_s2);
            queueSaveSlotEvent(var_s2, 0);
        }
        var_s1 += 0x94;
        var_s0 += 4;
        var_s2 += 1;
        var_s3 += 6;
    }
if (var_s2 < 4) goto __repair_rows;
    gfxTaskQueuePush(&sp10, (s32) &soundThreadMsgQueue);
    if (0 == 0) {
        do {
            osRecvMesg(&soundThreadMsgQueue, &sp34, 1);
            temp_v0 = *sp34;
            if (temp_v0 == 4) {
                var_s4 = 1;
            } else if (sp34 == (s16 *)0xFF) {
                var_s4 = 1;
            } else if (temp_v0 == 1) {
                pollControllers();
            } else {
                func_8011F61C(sp34);
            }
        } while (var_s4 == 0);
    }
    removeQueuedEntry((s32) &sp10);
    var_s2_2 = 0;
    var_s1_2 = &saveSlots + 8;
    var_s0_2 = &saveSlots;
    do {
        if (M2C_FIELD(var_s0_2, s32 *, 0x70) != 0) {
            readControllerPakBlock(var_s1_2);
        }
        var_s1_2 += 0x94;
        var_s2_2 += 1;
        var_s0_2 += 0x94;
    } while (var_s2_2 < 4);
    osSetThreadPri(0, 0);
loop_25:
    goto loop_25;
}
