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

void __seqpStopOsc(u8 *, u8 *); /* matched callee */
void alEvtqFlushType(void *, s16); /* matched callee */
s32 alEvtqNextEvent(void *, s16 *); /* matched callee */
void seqpHandleTempoMeta(s32, void *); /* matched callee */
s32 soundVoiceRemaining(void *, s32); /* matched callee */
s32 synCancelQueuedRelease(void *, s32, s32); /* matched callee */
void applyInstChanStates(void *, void *); /* matched callee */
void seqpUpdateTempo(void *, f32); /* matched callee */
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
s32 func_80129A24(u8 *arg0) {
    s16 temp_v1;
    s32 temp_v0;

loop_1:
    temp_v1 = M2C_FIELD(arg0, s16 *, 0x38);
    if ((u32) temp_v1 < 0x18U) {
        return M2C_FIELD((temp_v1 * 4), s32 *, 0x13B620);
    }
    temp_v0 = alEvtqNextEvent(arg0 + 0x48, arg0 + 0x38);
    M2C_FIELD(arg0, s32 *, 0x28) = temp_v0;
    if (temp_v0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + temp_v0);
        return temp_v0;
    }
    goto loop_1;
}
