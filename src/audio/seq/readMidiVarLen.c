#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
/* identical to func_8014565C in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010BCD4 in NFL QBC '99 (matched), with its names changed by decompdecomp */
/* identical to func_80119F74 in NFL QBC 2000 (matched), with its names changed by decompdecomp */
/* identical to func_802932BC_code_802892D8 in Turok 2: Seeds of Ev (matched), with its names changed by decompdecomp */
/* identical to func_8010DE9C in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* identical to func_8011D404 in Jeremy McGrath Super (matched), with its names changed by decompdecomp */
typedef struct Stream {
    u8 unk_00[8];
    u8 *ptr;
} Stream;

/* Reads a MIDI variable-length value from the stream: 7 bits per byte, most significant first, with the high bit set on every byte except the last. */ s32 readMidiVarLen(Stream *stream) {
    union { u8 *pointer; unsigned int value; } storage;
    u8 *bytePtr;
    s32 b;
    s32 result;

    storage.value = *stream->ptr++;
    result = storage.value;
    if (result & 0x80) {
        result &= 0x7F;
        do {
            bytePtr = stream->ptr;
            storage.value = *bytePtr;
            stream->ptr = bytePtr + 1;
            result = (result << 7) + ((u8)storage.value & 0x7F);
        } while ((u8)storage.value & 0x80);
    }
    return result;
}

