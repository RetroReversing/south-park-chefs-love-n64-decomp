/* context.h for South Park: Chef's L: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

/* FFT tables and sizes built by initFftContext. Fields at 0x00-0x0C. */
typedef struct {
    f32 *cosTab;
    f32 *sinTab;
    s32 *bitRev;        /* 0x08: bit-reversal permutation table */
    s32 size;           /* 0x0C: number of complex points */
} FftContext;

void fftCompute(s32 data, s32 size, s32 direction, f32 *cosTab, f32 *sinTab, s32 *bitRev);
