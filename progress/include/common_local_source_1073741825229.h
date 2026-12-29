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

/* Music sequencer states (musicState). */
#define MUSIC_STATE_IDLE          0x10
#define MUSIC_STATE_STOP_WAIT     0x20
#define MUSIC_STATE_STOPPING      0x40
#define MUSIC_STATE_LOAD          0x80
#define MUSIC_STATE_FADE_WAIT     0x100
#define MUSIC_STATE_CHANGE        0x200

typedef struct {
    char pad0[0x1C10];
    f32 baseX;          /* 0x1C10: rest position used by the wobble */
    f32 baseY;
    f32 baseZ;
    f32 orbitPhase;     /* 0x1C1C: phase of the orbit wobble */
} SwayState;

/* Virtual page cache for the TLB fault handler (handleTlbFault). */
typedef struct PageSlot {
    struct PageSlot *next;
    struct PageSlot **prev;
    u16 page;           /* 0x08: virtual page held here, 0xFFFF if none */
    u8 index;           /* 0x0A: physical slot number */
    u8 owner;           /* 0x0B: 0xFF when the slot is unbound */
    u8 pad_0C[4];
} PageSlot;

typedef struct PageEntry {
    u8 pad0[4];
    u16 firstPage;
    u8 pad6[2];
    s32 compressed;
    u32 romBase;
    u8 *slotIndex;      /* one byte per page: physical slot, 0xFF if not resident */
    u32 pageOffsets[1]; /* compressed-data offsets, indexed from firstPage - 1 */
} PageEntry;

typedef struct PageMsg {
    s32 unk0;
    u32 src;
    s32 size;
    s16 type;           /* 1 = compressed, 0 = raw */
    s16 page;
    PageSlot *slot;
    struct FaultThread *thread;
    u8 *entry;
} PageMsg;

typedef struct FaultThread {
    u8 pad0[0x12];
    u16 flags;
    u8 pad14[3];
    u8 id;
    u8 pad18[0x108];
    u32 cause;
    u32 badvaddr;
} FaultThread;

typedef struct PageCache {
    s32 unk0;
    s32 faults;
    s32 packed;
    s32 raw;
    u32 addr;
    u8 pad14[0x828 - 0x14];
    PageSlot slots[139];
    u8 msgQueue[0x1E8];
    u8 lru[8];          /* head/tail of the slot LRU list: head is reclaimed first */
} PageCache;

extern PageCache pageCache;

/* MIDI track playback state (parseMidiEvent reads one event from it). */
typedef struct MidiTrack {
    u8 pad0[4];
    s32 start;          /* 0x04: first byte of the track data */
    s32 pos;            /* 0x08: read position in the track data */
    u32 tick;           /* 0x0C: current time in ticks */
    u8 pad10[0x1A - 0x10];
    u16 lastStatus;     /* 0x1A: last status byte seen, 0 after a meta event */
    u8 runningStatus;   /* 0x1B */
} MidiTrack;

/* Saved MIDI track position, filled in by midiTrackSeek. */
typedef struct MidiTrackState {
    s32 pos;            /* 0x00: position of the next event */
    u32 tick;           /* 0x04: time of the next event */
    u32 endTick;        /* 0x08: track time after the scanned events */
    u16 lastStatus;     /* 0x0C */
} MidiTrackState;

/* One chunk of the overlay block: copied out of the loaded block into its own allocation. */
typedef struct OverlayRecord {
    s32 blockOffset;    /* 0x00: where the chunk starts inside the loaded block */
    s32 size;           /* 0x04: chunk size in bytes */
    void *dest;         /* 0x08: allocation that receives the chunk */
} OverlayRecord;

/* Overlay load state (gOverlayState at 0x800D9298). */
typedef struct OverlayState {
    s32 stream;         /* 0x00: open stream handle */
    u8 pad4[0x23C];
    s32 blockOffset;    /* 0x240: stream offset of the overlay block */
    s32 blockSize;      /* 0x244: size of the overlay block */
    u8 pad248[0x48];
    s16 recordCount;    /* 0x290 */
    u8 pad292[0x2];
    OverlayRecord *records; /* 0x294 */
} OverlayState;

/* Message sent to the drive-thread service queue (ddMsgQueue). Field order matches the layout the thread reads. */
typedef struct DdServiceMsg {
    s32 src;
    s32 handle;
    s32 type;
    u32 command;
    s32 objHandle;
    s32 destId;
    s32 param;
    void *reply;        /* 0x1C: queue the service thread answers on (ddReplyQueue) */
} DdServiceMsg;

/* Sequence player (seqp) fields used by the event queue code. */
typedef struct SeqLoop {
    u8 pad0[8];
    s32 endTick;        /* 0x08: track tick where the loop wraps back to its start */
} SeqLoop;

typedef struct SeqPlayer {
    u8 pad0[0x18];
    void *track;        /* 0x18: MidiTrack being played */
    u8 pad1C[8];
    s32 tempo;          /* 0x24: ticks-to-time scale for queued events */
    u8 pad28[4];
    s32 state;          /* 0x2C: 1 while playing */
    u8 pad30[0x48 - 0x30];
    u8 eventQueue[0x34]; /* 0x48: ALEventQueue */
    void *loopStart;    /* 0x7C: MidiTrackState saved at the loop start */
    SeqLoop *loop;      /* 0x80 */
    s32 loopCount;      /* 0x84: remaining loops, -1 for forever */
} SeqPlayer;

/* Audio envelope mixer (EnvMixer) and its control events. Filters chain through `source`. */
typedef union { struct { u32 w0; u32 w1; } words; long long int force_structure_alignment; } Cmd;

typedef struct EnvFilter {
    struct EnvFilter *source;
    Cmd *(*handler)(void *, s16 *, s32, s32, Cmd *);
    s32 (*setParam)(void *, s32, s32);
    s16 inp;
    s16 outp;
    s32 type;
} EnvFilter;

/* Start-of-note parameters packed into an event's second word (type 13). */
typedef struct EnvStart {
    s16 volume;
    u8 pan;
    u8 dryIndex;        /* dry gain index into envPanGains; wet uses 127 - dryIndex */
} EnvStart;

typedef struct EnvEvent {
    struct EnvEvent *next;
    s32 time;
    s16 type;
    s16 reset;
    s32 value;
    union { s32 raw; EnvStart start; } value2;
    s32 value3;
    s32 value4;
} EnvEvent;

typedef struct EnvMixer {
    EnvFilter filter;
    void *state;
    s16 pan;
    s16 volume;
    s16 cvolL;
    s16 cvolR;
    s16 dryamt;
    s16 wetamt;
    u16 lratl;
    s16 lratm;
    s16 ltgt;
    u16 rratl;
    s16 rratm;
    s16 rtgt;
    s32 delta;
    s32 segEnd;
    s32 first;
    EnvEvent *ctrlList;
    EnvEvent *ctrlTail;
    void *eventList;
    s32 motion;
} EnvMixer;

extern s16 envPanGains[];
extern u8 D_0013AF98[];
extern u8 D_0013AF9C[];
extern void *synthDrvr;
Cmd *envMixerEmitCmds(void *filter, s16 *inp, s16 *outp, s32 outCount, s32 sampleOffset, Cmd *p);
