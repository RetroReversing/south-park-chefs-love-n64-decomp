#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_80121368 in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80119480 in Shadowman (local match library) (matched), with its names changed by decompdecomp */
typedef struct { struct { u32 w0, w1; } words; } Acmd;
typedef struct { u32 start, end, count; } ALRawLoop;
typedef struct { s32 order; s32 npredictors; s16 book[1]; } ALADPCMBook;
typedef struct { void *loop; ALADPCMBook *book; } ALADPCMWaveInfo;
typedef struct { u8 *base; s32 len; u8 type; u8 flags; union { ALADPCMWaveInfo adpcmWave; } waveInfo; } ALWaveTable;
typedef struct { void *source; void *handler; void *setParam; s16 inp; s16 outp; s32 type; } ALFilter;
typedef struct { ALFilter filter; void *state; void *lstate; ALRawLoop loop; ALWaveTable *table; s32 bookSize; void *dma; void *dmaState; s32 sample; s32 lastsam; s32 first; s32 memin; } ALLoadFilter;
Acmd *adpcmDecodeCmd(Acmd *ptr, ALLoadFilter *f, s32 tsam, s32 nbytes, s16 outp, s16 inp, u32 flags);
/* Emits the audio-microcode commands that decode one ADPCM wave chunk into the output buffer, handling loop wrap-around, and returns the advanced command pointer. */
Acmd *adpcmLoadFilterPull(void *filter, s16 *outPos, s32 outCount, s32 sampleOffset, Acmd *cmdList)
{
    Acmd        *cmd = cmdList;
    s16         inPos;
    s32         decodeSamples;
    s32         frameCount;
    s32         byteCount;
    s32         overflowBytes;
    s32         zeroStart;
    s32         overSamples;
    s32         sampleCount;
    s32         loopDest;
    s32         leftoverSamples;
    s32         bufEnd;
    s32         wasDecoded = 0;
    s32         isLooped = 0;
    ALLoadFilter *loadFilter = (ALLoadFilter *)filter;
    if (outCount == 0)
        return cmd;
    inPos = 0 ;
    {   Acmd *_a = (Acmd *) cmd++ ;   _a->words.w0 = ((unsigned int) (((unsigned int)( 11  ) & ((0x01 << (  8 )) - 1)) << (  24 )))  | ((unsigned int) (((unsigned int)(   loadFilter->bookSize  ) & ((0x01 << (  24 )) - 1)) << (  0 ))) ;   _a->words.w1 = (unsigned int)  
               loadAdpcmBook(loadFilter->table->waveInfo.adpcmWave.book->book, loadFilter->bookSize)  ; } ;
    isLooped = (outCount + loadFilter->sample > loadFilter->loop.end) && (loadFilter->loop.count != 0);
    if (isLooped)
        sampleCount = loadFilter->loop.end - loadFilter->sample;
    else
        sampleCount = outCount;
    if (loadFilter->lastsam)
        leftoverSamples = 16  - loadFilter->lastsam;
    else
        leftoverSamples = 0;
    decodeSamples = sampleCount - leftoverSamples;
    if (decodeSamples<0) decodeSamples = 0;
    frameCount = (decodeSamples+ 16 -1)>> 4 ;
    byteCount =  frameCount* 9 ;
    if (isLooped){
        cmd = adpcmDecodeCmd(cmd, loadFilter, decodeSamples, byteCount, *outPos, inPos, loadFilter->first);
        if (loadFilter->lastsam)
            *outPos += (loadFilter->lastsam<<1);
        else
            *outPos += (16 <<1);
        loadFilter->lastsam = loadFilter->loop.start &0xf;
        loadFilter->memin = (s32) loadFilter->table->base + 9  *
            ((s32) (loadFilter->loop.start>> 4 ) + 1);
        loadFilter->sample = loadFilter->loop.start;
        bufEnd = *outPos;
        while (outCount > sampleCount){
            outCount -= sampleCount;
            loopDest = (bufEnd + ((frameCount+1)<<(4 +1))) & ~0x1f;
            bufEnd += (sampleCount<<1);
            if ((loadFilter->loop.count != -1) && (loadFilter->loop.count != 0))
                loadFilter->loop.count--;
            sampleCount = (( outCount ) < (  loadFilter->loop.end - loadFilter->loop.start ) ? ( outCount ) : (  loadFilter->loop.end - loadFilter->loop.start )) ;
            decodeSamples = sampleCount - 16  + loadFilter->lastsam;
            if (decodeSamples<0) decodeSamples = 0;
            frameCount = (decodeSamples+ 16 -1)>> 4 ;
            byteCount =  frameCount* 9 ;
            cmd = adpcmDecodeCmd(cmd, loadFilter, decodeSamples, byteCount, loopDest, inPos, loadFilter->first | 0x02 );
            {   Acmd *_a = (Acmd *) cmd++ ;   _a->words.w0 = ((unsigned int) (((unsigned int)( 10  ) & ((0x01 << (  8 )) - 1)) << (  24 )))  | ((unsigned int) (((unsigned int)(   loopDest+(loadFilter->lastsam<<1)  ) & ((0x01 << (  24 )) - 1)) << (  0 ))) ;   _a->words.w1 = ((unsigned int) (((unsigned int)(   bufEnd  ) & ((0x01 << (  16 )) - 1)) << (  16 )))  | ((unsigned int) (((unsigned int)(   sampleCount<<1  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ;   } ;
        }
        loadFilter->lastsam = (outCount + loadFilter->lastsam) & 0xf;
        loadFilter->sample += outCount;
        loadFilter->memin += 9 *frameCount;
        return cmd;
    }
    sampleCount = frameCount<< 4 ;
    overflowBytes = loadFilter->memin + byteCount - ((s32) loadFilter->table->base + loadFilter->table->len);
    if (overflowBytes < 0)
        overflowBytes = 0;
    overSamples = (overflowBytes/ 9 )<< 4 ;
    if (overSamples > sampleCount + leftoverSamples)
        overSamples = sampleCount + leftoverSamples;
    byteCount -= overflowBytes;
    if ((overSamples - (overSamples & 0xf))< outCount){
        wasDecoded = 1;
        cmd = adpcmDecodeCmd(cmd, loadFilter, sampleCount - overSamples, byteCount, *outPos, inPos, loadFilter->first);
        if (loadFilter->lastsam)
            *outPos += (loadFilter->lastsam<<1);
        else
            *outPos += (16 <<1);
        loadFilter->lastsam = (outCount + loadFilter->lastsam) & 0xf;
        loadFilter->sample += outCount;
        loadFilter->memin += 9 *frameCount;
    } else {
        loadFilter->lastsam = 0;
        loadFilter->memin += 9 *frameCount;
    }
    if (overSamples){
        loadFilter->lastsam = 0;
        if (wasDecoded)
            zeroStart = (leftoverSamples + sampleCount - overSamples)<<1;
        else
            zeroStart = 0;
        {   Acmd *_a = (Acmd *) cmd++ ;   _a->words.w0 = ((unsigned int) (((unsigned int)( 2  ) & ((0x01 << (  8 )) - 1)) << (  24 )))  | ((unsigned int) (((unsigned int)(   zeroStart + *outPos  ) & ((0x01 << (  24 )) - 1)) << (  0 ))) ;   _a->words.w1 = (unsigned int)(  overSamples<<1 );   } ;
    }
    return cmd;
}

