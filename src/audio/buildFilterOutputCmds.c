#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Awords;
typedef union { Awords words; long long int force_union_align; } Acmd;
typedef struct { char pad0[0x28]; s32 *table; char pad2C[0xC]; s32 left; } Filter;
extern u32 D_800C0968;
extern u32 acquireAudioBuffer(void);
extern void func_8010D480(u32, s32);

#define A_CLEARBUFF 2
#define A_LOADBUFF 4
#define A_SETBUFF 8
#define A_DMEMMOVE 10
#define _SHIFTL(v, s, w) ((u32) (((u32) (v) & ((0x01 << (w)) - 1)) << (s)))
#define aClearBuffer(pkt, d, c) { Acmd *_a = (Acmd *)pkt; _a->words.w0 = _SHIFTL(A_CLEARBUFF, 24, 8) | _SHIFTL(d, 0, 24); _a->words.w1 = (u32)(c); }
#define aSetBuffer(pkt, f, i, o, c) { Acmd *_a = (Acmd *)pkt; _a->words.w0 = (_SHIFTL(A_SETBUFF, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(i, 0, 16)); _a->words.w1 = _SHIFTL(o, 16, 16) | _SHIFTL(c, 0, 16); }
#define aLoadBuffer(pkt, s) { Acmd *_a = (Acmd *)pkt; _a->words.w0 = _SHIFTL(A_LOADBUFF, 24, 8); _a->words.w1 = (u32)(s); }
#define aDMEMMove(pkt, i, o, c) { Acmd *_a = (Acmd *)pkt; _a->words.w0 = _SHIFTL(A_DMEMMOVE, 24, 8) | _SHIFTL(i, 0, 24); _a->words.w1 = _SHIFTL(o, 16, 16) | _SHIFTL(c, 0, 16); }

/* Appends RSP audio-microcode commands that resample one output chunk: fill the DMEM output with silence if the filter table is empty, else DMA filter buffers in (refilling when empty) and move them into place. Returns the advanced command pointer. */
Acmd *buildFilterOutputCmds(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p) {
    Acmd *ptr = p;
    Filter *f = (Filter *) filter;
    s32 ob = *outp;
    s32 nSam;
    s32 nBytes;
    s32 dramAlign;
    s32 dmemAlign;

    if (*f->table == 0) {
        aClearBuffer(ptr++, ob, outCount << 1);
        return ptr;
    }
    while (outCount) {
        nSam = outCount;
        if (f->left == 0) {
            D_800C0968 = acquireAudioBuffer();
            if (D_800C0968 == 0) {
                aClearBuffer(ptr++, ob, outCount << 1);
                return ptr;
            }
            func_8010D480(D_800C0968, 0x200);
            f->left = 0x100;
        }
        if (!(nSam < f->left)) {
            nSam = f->left;
        }
        nBytes = nSam << 1;
        dramAlign = D_800C0968 & 7;
        nBytes += dramAlign;
        if (ob & 7) {
            dmemAlign = 8 - (ob & 7);
        } else {
            dmemAlign = 0;
        }
        aSetBuffer(ptr++, 0, ob + dmemAlign, 0, nBytes + 8 - (nBytes & 7));
        aLoadBuffer(ptr++, (D_800C0968 & 0x1FFFFFFF) - dramAlign);
        if (dramAlign || dmemAlign) {
            aDMEMMove(ptr++, ob + dramAlign + dmemAlign, ob, nSam << 1);
        }
        outCount -= nSam;
        ob += nSam << 1;
        {
            u32 *addr = &D_800C0968;
            *addr += nSam << 1;
        }
        f->left -= nSam;
    }
    return ptr;
}

