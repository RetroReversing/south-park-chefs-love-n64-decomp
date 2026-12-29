#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_801027D8 in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80426E78_code_80401B30 in Turok 2: Seeds of Ev (matched), with its names changed by decompdecomp */
/* identical to func_8010ECD4 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
/* Standard reflected CRC-32 (polynomial 0xEDB88320) over length bytes of data, continuing from crc; rebuilds the lookup table on each call. */ s32 func_8010F98C(u32 data, s32 length, u32 crc) {
    u32 crcTable[256];

    u32 bit;
    u32 entry;
    u32 shifted;
    u8 *cursor;
    u8 *dataEnd;
    u32 tableIndex;

    tableIndex = 0;
    do {
        entry = tableIndex;
        bit = 0;
        do {
            shifted = entry >> 1;
            if (entry & 1) {
                shifted ^= 0xEDB88320;
            }
            bit++;
            entry = shifted;
        } while (bit < 8);
        crcTable[tableIndex] = entry;
        tableIndex++;
    } while (tableIndex < 256);

    cursor = (u8 *)data;
    dataEnd = cursor + length;
    crc = ~crc;
    if (cursor < dataEnd) {
        do {
            u32 byte = *cursor;
            cursor++;
            crc = crcTable[(crc ^ byte) & 0xFF] ^ ((crc >> 8) & 0xFFFFFF);
        } while (cursor < dataEnd);
    }
    return ~crc;
}

