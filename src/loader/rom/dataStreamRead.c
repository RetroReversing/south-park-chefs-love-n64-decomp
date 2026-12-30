#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct {
    s32 romAddr;
    u32 size;
    s32 pos;
    u16 *chunkSizes;
    u32 packedSize;
    u16 chunkSize;
    u8 pad16[2];
    u8 method;
    u8 pad19[3];
    s32 curChunk;
    u8 *buffer;
} DataStream;

void freeAllocation(s32);
s32 copyChunk(s32, s32, s32);
s32 allocFromPool(s32, void *, s32);
void bindPageRange(void *, u32);
s32 requestLoaderBuffer(s32, s32);
void freePageAllocation(s32);
void sendRequestAndWait(s32, s32, s32);
void unpackByMethod(s32, s32, s32, s32, s32);
extern u8 D_13B798[];

/* Reads len bytes from a ROM data stream into dst, decompressing or unpacking the data according to the stream's method, and returns the requested length. */ s32 dataStreamRead(DataStream *s, u8 *dst, s32 len) {
    DataStream *stream = s;
    s32 total = len;
    s32 romAddr;

    if (len == 0) {
        return 0;
    }
    if (stream->size < total + stream->pos) {
        len = stream->size - stream->pos;
        if (len <= 0) {
            return 0;
        }
    }
    romAddr = stream->romAddr + stream->pos;
    switch (stream->method) {
    case 0: {
        s32 total2;
        s32 remaining;
        s32 lead;
        s32 chunk;
        s32 n;
        u8 *buf;

        buf = 0;
        total2 = len;
        remaining = len;
        lead = 0;
        if (romAddr & 1) {
            romAddr--;
            total2++;
            lead = 1;
        }
        if (total2 > 0) {
            total2 = 0;
        }
        while (remaining > 0) {
            chunk = remaining;
            if (chunk > 0x800) {
                chunk = 0x800;
            }
            if (!((s32) dst & 7) && !lead && !(chunk & 1)) {
                sendRequestAndWait(romAddr, (s32) dst, chunk);
            } else {
                if (buf == 0) {
                    buf = (u8 *) allocFromPool(0x800, D_13B798, 0);
                }
                sendRequestAndWait(romAddr, (s32) buf, (chunk + 1) & ~1);
                copyChunk((s32) dst, (s32) (buf + lead), remaining < chunk - lead ? remaining : chunk - lead);
            }
            romAddr += chunk;
            remaining -= chunk - lead;
            dst += chunk - lead;
            lead = 0;
        }
        if (buf != 0) {
            freeAllocation((s32) buf);
        }
        break;
    }
    case 1:
    case 2: {
        s32 compressed;
        s32 isLarge;
        u32 packed;
        u32 size;

        packed = stream->packedSize;
        isLarge = packed >= 0x2000;
        if (isLarge) {
            compressed = requestLoaderBuffer(packed, 0);
            size = stream->size;
            stream->size = stream->packedSize;
            bindPageRange(stream, compressed);
            stream->size = size;
        } else {
            size = (packed + 1) & ~1;

            compressed = allocFromPool(size, D_13B798, 0);
            sendRequestAndWait(stream->romAddr, compressed, size);
        }
        if (stream->size != len || stream->pos != 0) {
            s32 temp = allocFromPool(stream->size, D_13B798, 0);

            unpackByMethod(compressed, temp, stream->packedSize, stream->size, stream->method);
            copyChunk((s32) dst, temp + stream->pos, len);
            freeAllocation(temp);
        } else {
            unpackByMethod(compressed, (s32) dst, stream->packedSize, stream->size, stream->method);
        }
        if (isLarge) {
            freePageAllocation(compressed);
        } else {
            freeAllocation(compressed);
        }
        break;
    }
    case 0x81:
    case 0x82: {
        s32 offset;
        s32 rest;
        s32 block;
        s32 pos;

        do {
            pos = stream->pos;
        } while (0);
        block = pos / stream->chunkSize;
        offset = pos % stream->chunkSize;
        rest = stream->chunkSize - offset;

        if (block == stream->curChunk) {
            s32 n = len;

            if (rest < len) {
                n = rest;
            }
            copyChunk((s32) dst, (s32) (stream->buffer + offset), n);
            block++;
            len -= n;
            dst += n;
            offset = 0;
            stream->pos += n;
        }
        if (len != 0) {
            s32 i;
            s32 temp = allocFromPool(stream->chunkSize, D_13B798, 0);
            s32 rom = stream->romAddr;
            u16 *sizes = stream->chunkSizes;

            for (i = 0; i < block; i++) {
                rom += (*sizes++ + 1) & ~1;
            }
            while (len != 0) {
                s32 n;
                s32 left;
                s32 packedLen = (*sizes + 1) & 0xFFFE;

                sendRequestAndWait(rom, temp, packedLen);
                rom += packedLen;
                if (len >= stream->chunkSize && offset == 0) {
                    unpackByMethod(temp, (s32) dst, *sizes, stream->chunkSize, stream->method & 0x7F);
                    {
                        s32 size = stream->chunkSize;
                        s32 pos = stream->pos;
                        s32 used;

                        dst += size;
                        do {
                            if (size > 0) {
                                used = size;
                            } else {
                                used = size;
                            }
                        } while (0);
                        len -= used;
                        stream->pos = pos + size;
                    }
                } else {
                    left = stream->chunkSize - offset;
                    n = len;

                    if (left < len) {
                        n = left;
                    }
                    unpackByMethod(temp, (s32) stream->buffer, *sizes, stream->chunkSize, stream->method & 0x7F);
                    copyChunk((s32) dst, (s32) (stream->buffer + offset), n);
                    stream->curChunk = (u32) stream->pos / stream->chunkSize;
                    dst += n;
                    len -= n;
                    offset = 0;
                    stream->pos += n;
                }
                sizes++;
            }
            freeAllocation(temp);
        }
        break;
    }
    case 4:
        copyChunk((s32) dst, romAddr, len);
        break;
    case 3:
        break;
    }
    stream->pos += len;
    return total;
}


