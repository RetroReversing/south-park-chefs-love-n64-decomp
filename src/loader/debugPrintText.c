#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
extern u8 debugPrintBuf[];
extern u8 debugNewline[];
s32 debugFormatText(u8 *, u8 *, void *);
void debugWriteBytes(u8 *, s32, s32, s32);

/* Formats a debug message into debugPrintBuf, then writes it line by line, turning each newline into debugNewline. Returns the number of bytes written. */ s32 debugPrintText(s32 stream, u8 *fmt, ...) {
    u8 *lineStart;
    u8 *cur;
    s32 lineLen;
    s32 written;

    debugFormatText(debugPrintBuf, fmt, __builtin_next_arg(fmt));
    lineStart = debugPrintBuf;
    cur = debugPrintBuf;
    lineLen = 0;
    written = 0;
    if (debugPrintBuf[0] != 0) {
        do {
            if (*cur == 10) {
                if (lineLen > 0) {
                    debugWriteBytes(lineStart, 1, lineLen, stream);
                    written += lineLen;
                    lineLen = 0;
                    lineStart = cur;
                }
                debugWriteBytes(debugNewline, 1, 1, stream);
                written += 1;
            }
            cur += 1;
            lineLen += 1;
        } while (*cur != 0);
    }
    if (lineLen > 0) {
        debugWriteBytes(lineStart, 1, lineLen, stream);
        written += lineLen;
    }
    return written;
}

