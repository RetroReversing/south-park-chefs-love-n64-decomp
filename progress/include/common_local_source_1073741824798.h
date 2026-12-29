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

/* libultra OSContStatus: one controller's status from osContGetQuery / osContGetReadData. */
typedef struct { u16 type; u8 status; u8 errCode; } ContStatus;

/* 20-byte event queued by enqueueEventSorted; frame is the controller poll counter D_800C4238. */
typedef struct { s16 kind; s16 channel; s16 zero; s16 code; s32 frame; s16 extra[4]; } EventEntry;

#define EVENT_KIND_CONTROLLER 4
#define EVENT_CODE_CONTROLLER_CONNECT 0x148
#define EVENT_CODE_CONTROLLER_DISCONNECT 0x147
