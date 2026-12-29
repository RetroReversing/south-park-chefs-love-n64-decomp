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

static inline void readRawData(s32 romAddr, u8 *dst, s32 len) {
    s32 remaining;
    s32 lead;
    u8 *buf;

    remaining = len;
    buf = 0;
    lead = 0;
    if (romAddr & 1) {
        romAddr--;
        lead = 1;
    }
    while (remaining > 0) {
        s32 chunk = remaining;

        if (chunk > 0x800) {
            chunk = 0x800;
        }
        if (!((s32) dst & 7) && !lead && !(chunk & 1)) {
            sendRequestAndWait(romAddr, (s32) dst, chunk);
            romAddr += chunk;
        } else {
            s32 n;

            if (buf == 0) {
                buf = (u8 *) allocFromPool(0x800, D_13B798, 0);
            }
            sendRequestAndWait(romAddr, (s32) buf, (chunk + 1) & ~1);
            n = chunk - lead;
            if (remaining < n) {
                n = remaining;
            }
            copyChunk((s32) dst, (s32) (buf + lead), n);
            romAddr += chunk;
        }
        remaining -= chunk - lead;
        dst += chunk - lead;
        lead = 0;
    }
    if (buf != 0) {
        freeAllocation((s32) buf);
    }
}

s32 func_8012ED30(DataStream *stream, u8 *dst, s32 len) {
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
    case 0:
        readRawData(romAddr, dst, len);
        break;
    case 1:
    case 2: {
        s32 compressed;
        s32 isLarge;
        u32 packed;

        packed = stream->packedSize;
        isLarge = packed >= 0x2000;
        if (isLarge) {
            u32 size;

            compressed = requestLoaderBuffer(packed, 0);
            size = stream->size;
            stream->size = stream->packedSize;
            bindPageRange(stream, compressed);
            stream->size = size;
        } else {
            s32 n = (packed + 1) & ~1;

            compressed = allocFromPool(n, D_13B798, 0);
            sendRequestAndWait(stream->romAddr, compressed, n);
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

        romAddr = stream->pos / stream->chunkSize;
        offset = stream->pos % stream->chunkSize;
        rest = stream->chunkSize - offset;

        if (romAddr == stream->curChunk) {
            s32 n = len;

            if (rest < len) {
                n = rest;
            }
            romAddr++;
            copyChunk((s32) dst, (s32) (stream->buffer + offset), n);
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

            for (i = 0; i < romAddr; i++) {
                rom += (*sizes++ + 1) & ~1;
            }
            while (len != 0) {
                s32 packedLen = (*sizes + 1) & 0xFFFE;

                sendRequestAndWait(rom, temp, packedLen);
                rom += packedLen;
                if (len >= stream->chunkSize && offset == 0) {
                    unpackByMethod(temp, (s32) dst, *sizes, stream->chunkSize, stream->method & 0x7F);
                    dst += stream->chunkSize;
                    len -= stream->chunkSize;
                    stream->pos += stream->chunkSize;
                } else {
                    s32 left = stream->chunkSize - offset;
                    s32 n = len;
                    u32 cur;

                    if (left < len) {
                        n = left;
                    }
                    unpackByMethod(temp, (s32) stream->buffer, *sizes, stream->chunkSize, stream->method & 0x7F);
                    copyChunk((s32) dst, (s32) (stream->buffer + offset), n);
                    cur = (u32) stream->pos / stream->chunkSize;
                    dst += n;
                    len -= n;
                    offset = 0;
                    stream->pos += n;
                    stream->curChunk = cur;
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
