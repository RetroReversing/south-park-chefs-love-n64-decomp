#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8010D9C4 in NFL Quarterback Club (matched), with its names changed by decompdecomp */
/* identical to func_8029FB64_code_8024E5F0 in Turok 2: Seeds of Ev (matched), with its names changed by decompdecomp */
/* identical to func_80119E54 in Shadowman (matched), with its names changed by decompdecomp */
typedef struct { u32 start; u32 end; u32 count; s16 state[16]; } AdpcmLoop;
typedef struct { u32 start; u32 end; u32 count; } RawLoop;
typedef struct { s32 order; s32 npredictors; s16 book[1]; } AdpcmBook;
typedef struct {
    u8 *base;
    s32 len;
    u8 type;
    u8 flags;
    union {
        struct { AdpcmLoop *loop; AdpcmBook *book; } adpcm;
        struct { RawLoop *loop; } raw;
    } info;
} WaveTable;
typedef struct {
    void *source;
    void *handler;
    u8 pad8[0x10];
    u8 *lstate;
    struct { u32 start; u32 end; u32 count; } loop;
    WaveTable *table;
    s32 bookSize;
    void *dma;
    void *dmaState;
    s32 sample;
    s32 lastsam;
    s32 first;
    s32 memin;
} LoadFilter;
void copyBytes(u8 *, u8 *, s32);
extern void D_0011B580();
extern void D_0011B9C4();
extern void D_0011BD48();

/* Audio load filter parameter hook: on a wave-table set (paramID 5) it picks the ADPCM or raw handler and loop state; on reset (paramID 4) it clears the sample state. */ void loadFilterSetParam(void *filter, s32 paramID, void *param)
{
    LoadFilter *lf = (LoadFilter *)filter;

    switch (paramID) {
    case 5:
        lf->table = (WaveTable *)param;
        lf->memin = (s32)lf->table->base;
        lf->sample = 0;
        switch (lf->table->type) {
        case 0:
            lf->handler = D_0011B580;
            lf->bookSize = 2 * lf->table->info.adpcm.book->order * lf->table->info.adpcm.book->npredictors * 8;
            if (lf->table->info.adpcm.loop) {
                lf->loop.start = lf->table->info.adpcm.loop->start;
                lf->loop.end = lf->table->info.adpcm.loop->end;
                lf->loop.count = lf->table->info.adpcm.loop->count;
                copyBytes((u8 *)lf->table->info.adpcm.loop->state, lf->lstate, 32);
            } else {
                lf->loop.start = lf->loop.end = lf->loop.count = 0;
            }
            break;
        case 1:
            lf->handler = D_0011B9C4;
            if (lf->table->info.raw.loop) {
                lf->loop.start = lf->table->info.raw.loop->start;
                lf->loop.end = lf->table->info.raw.loop->end;
                lf->loop.count = lf->table->info.raw.loop->count;
            } else {
                lf->loop.start = lf->loop.end = lf->loop.count = 0;
            }
            break;
        case 2:
            lf->handler = D_0011BD48;
            lf->loop.start = lf->loop.end = lf->loop.count = 0;
            break;
        }
        break;
    case 4:
        lf->lastsam = 0;
        lf->first = 1;
        lf->sample = 0;
        if (lf->table) {
            lf->memin = (s32)lf->table->base;
            if (lf->table->type == 0) {
                if (lf->table->info.adpcm.loop) {
                    lf->loop.count = lf->table->info.adpcm.loop->count;
                }
            } else if (lf->table->type == 1) {
                if (lf->table->info.raw.loop) {
                    lf->loop.count = lf->table->info.raw.loop->count;
                }
            }
        }
        break;
    }
}

