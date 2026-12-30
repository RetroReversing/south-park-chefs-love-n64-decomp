#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef char *va_list;
#define va_start(ap,last) (ap = (char *)__builtin_next_arg(last))
#define va_arg(ap,T) (((T *)(ap += 4))[-1])
extern char gDebugLocationBuf[];
extern char debugLocationFmt[];
extern char debugUnknownFileName[];
int debugSprintf(char *, char *, ...);
void debugFormatText(char *, char *, va_list);

/* Prints "[ file : line ]" into gDebugLocationBuf, then the formatted message. Uses "UNKNOWN" when fileName is null. Returns 1; prints nothing if msgFmt is null. */
int debugPrintWithLocation(char *fileName, int lineNo, char *msgFmt, ...) {
    va_list msgArgs;
    int prefixLen;

    if (msgFmt != 0) {
        va_start(msgArgs, msgFmt);
        if (fileName != 0) {
            prefixLen = debugSprintf(gDebugLocationBuf, debugLocationFmt, fileName, lineNo);
        } else {
            prefixLen = debugSprintf(gDebugLocationBuf, debugLocationFmt, debugUnknownFileName, lineNo);
        }
        debugFormatText(gDebugLocationBuf + prefixLen, msgFmt, msgArgs);
    }
    return 1;
}
