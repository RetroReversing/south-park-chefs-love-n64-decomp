#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp32, tried by autopilot */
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

void gfxDispatchTasks(s32 *, void **, void **); /* matched callee */
void writeDpStatus(s32); /* matched callee */
M2C_UNK osDpGetCounters(s32 *);                     /* extern */
M2C_UNK osDpSetNextBuffer(void *, u64);             /* extern */
M2C_UNK osSpTaskLoad(void *);               /* extern */
M2C_UNK osSpTaskStartGo(void *);                    /* extern */
M2C_UNK osWritebackDCacheAll(void *);               /* extern */
extern f32 D_800C42C0;
extern f32 D_800C42C4;
extern void *D_800D1430;
extern s32 dpCounterValues;
extern s32 D_800D1458;
extern s32 D_800D145C;
extern s32 D_800D1460;
extern s32 D_800D1464;

typedef struct {
    char pad0[0x274];
    void *m274;
    void *m278;
} Rec_func_801229C0_D_800D11B8;
extern Rec_func_801229C0_D_800D11B8 gfxTaskQueues;
typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x8];
    s32 m10;
} Rec_func_801229C0_sp14;
typedef struct {
    char pad0[0x38];
    void *m38;
    u64 *m3c;
} Rec_func_801229C0_sp18;

/* Starts the next queued gfx task on the RSP, updates the RDP frame timing counters, and sets the next display buffer. */ void gfxRunTaskQueue(void) {
    s32 queueFlags;
    void *task;
    void *nextTask;
    f64 frameCount;
    f64 frameCount2;

    task = NULL;
    nextTask = NULL;
    queueFlags = ((gfxTaskQueues.m274 == NULL) * 2) | (gfxTaskQueues.m278 == NULL);
    gfxDispatchTasks(&queueFlags, &task, &nextTask);
    if (task != NULL) {
        if ((((Rec_func_801229C0_sp14 *) task)->m10) == 2) {
            osWritebackDCacheAll(task);
            osDpGetCounters(&dpCounterValues);
            frameCount = (f64) dpCounterValues;
            if (dpCounterValues < 0) {
                frameCount += *(f64 *)0x13B228;
            }
            D_800C42C4 = (f32) (frameCount / *(f64 *)0x13B230) * *(f32 *)0x13B238;
        } else {
            if (!((((Rec_func_801229C0_sp14 *) task)->m4) & 0x20)) {
                writeDpStatus(0x3C0);
                D_800D1458 = 0;
                D_800D145C = 0;
                D_800D1460 = 0;
                D_800D1464 = 0;
                D_800C42C0 = 0.0f;
                D_800C42C4 = 0.0f;
            }
            osDpGetCounters(&dpCounterValues);
            frameCount2 = (f64) dpCounterValues;
            if (dpCounterValues < 0) {
                frameCount2 += *(f64 *)0x13B240;
            }
            D_800C42C0 = (f32) (frameCount2 / *(f64 *)0x13B248) * *(f32 *)0x13B250;
        }
        (((Rec_func_801229C0_sp14 *) task)->m4) = (s32) ((((Rec_func_801229C0_sp14 *) task)->m4) & ~0x30);
        osSpTaskLoad(task + 0x10);
        osSpTaskStartGo(task + 0x10);
        gfxTaskQueues.m274 = task;
        if (task == nextTask) {
            gfxTaskQueues.m278 = task;
        }
    }
    if ((nextTask != NULL) && (nextTask != task)) {
        osDpSetNextBuffer(((Rec_func_801229C0_sp18 *) nextTask)->m38, *((Rec_func_801229C0_sp18 *) nextTask)->m3c);
        D_800D1430 = nextTask;
    }
}


