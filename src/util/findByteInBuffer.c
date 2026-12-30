#include "common.h"

/* Returns a pointer to the first byte equal to value in the first len bytes of buf, or NULL if there is none. */
u8 *findByteInBuffer(u8 *buf, s32 value, s32 len) {
    s32 remaining;
    u8 *cursor;
    u8 *found;

    cursor = buf;
    remaining = len;
    found = NULL;
    if (remaining != 0) {
        for (;;) {
            if (*cursor != (value & 0xFF)) {
                remaining -= 1;
                cursor += 1;
                if (remaining != 0) {
                    continue;
                }
            }
            break;
        }
        found = NULL;
        if (remaining != 0) {
            found = cursor;
        }
    }
    return found;
}
