#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Awords;
typedef union { Awords words; long long int force; } Acmd;
typedef struct ALFilter_s {
    struct ALFilter_s *source;
    Acmd *(*handler)(void *, s16 *, s32, s32, Acmd *);
} ALFilter;
typedef struct {
    ALFilter filter;
    char pad[0xC];
    s32 sourceCount;
    s32 maxSources;
    ALFilter **sources;
} ALMainBus;

/* Audio DMEM buffers used by the main bus: left and right output, plus left and right scratch for each source. */
#define DMEM_OUT_L 0x440
#define DMEM_OUT_R 0x580
#define DMEM_TMP_L 0x6C0
#define DMEM_TMP_R 0x800

#define _SHIFTL(v, s, w) ((u32) (((u32) (v) & ((0x01 << (w)) - 1)) << (s)))
#define aClearBuffer(pkt, d, c) { Acmd *_a = (Acmd *)(pkt); _a->words.w0 = _SHIFTL(2, 24, 8) | _SHIFTL(d, 0, 24); _a->words.w1 = (u32)(c); }
#define aSetBuffer(pkt, f, i, o, c) { Acmd *_a = (Acmd *)(pkt); _a->words.w0 = (_SHIFTL(8, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(i, 0, 16)); _a->words.w1 = _SHIFTL(o, 16, 16) | _SHIFTL(c, 0, 16); }
#define aMix(pkt, f, g, i, o) { Acmd *_a = (Acmd *)(pkt); _a->words.w0 = (_SHIFTL(12, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(g, 0, 16)); _a->words.w1 = _SHIFTL(i, 16, 16) | _SHIFTL(o, 0, 16); }

/* Audio main bus filter: clears the left and right output buffers, lets each source add its commands, then mixes each source's scratch buffers into the outputs. Returns the command pointer after the last command written. */
Acmd *mainBusFilter(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p) {
    Acmd *ptr = p;
    ALMainBus *m = (ALMainBus *)filter;
    ALFilter **sources = m->sources;
    s32 i;

    aClearBuffer(ptr++, DMEM_OUT_L, outCount << 1);
    aClearBuffer(ptr++, DMEM_OUT_R, outCount << 1);

    for (i = 0; i < m->sourceCount; i++) {
        ptr = (sources[i]->handler)(sources[i], outp, outCount, sampleOffset, ptr);
        aSetBuffer(ptr++, 0, 0, 0, outCount << 1);
        aMix(ptr++, 0, 0x7fff, DMEM_TMP_L, DMEM_OUT_L);
        aMix(ptr++, 0, 0x7fff, DMEM_TMP_R, DMEM_OUT_R);
    }
    return ptr;
}

