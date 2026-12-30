#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
typedef struct { u16 button; s8 stick_x; s8 stick_y; u8 errno; } Pad;
typedef struct { s16 type; s16 port; s16 kind; s16 id; s32 time; s16 value; s16 x; s16 y; s16 z; } Event;
void enqueueEventSorted();
extern s32 D_800C4238;
static inline void queueInputEvent(s32 type, s32 port, s32 kind, s32 value, s32 x, s32 y, s32 z, s32 time, s32 id) {
    Event ev;
    ev.type = type; ev.port = port; ev.kind = kind; ev.time = time; ev.id = id; ev.value = value; ev.x = x; ev.y = y; ev.z = z;
    enqueueEventSorted(&ev);
}

/* Compares a controller's current state with its previous one and queues an input event for each changed button and for a changed stick position. Disconnected pads are treated as neutral; the previous state is then updated. */
void postPadChanges(s32 port, Pad *prev, Pad *cur) {
    u16 changed;
    s32 bit;

    if (cur->errno != 4) {
        if (prev->errno == 8) {
            prev->button = 0;
            prev->stick_x = 0;
            prev->stick_y = 0;
        }
        if (cur->errno == 8) {
            cur->button = 0;
            cur->stick_x = 0;
            cur->stick_y = 0;
        }
        if (cur->button != prev->button) {
            changed = (cur->button ^ prev->button) & 0xFF3F;
            for (bit = 0; changed != 0; bit++, changed >>= 1) {
                if (changed & 1) {
                    queueInputEvent(4, port, 1, (cur->button >> bit) & 1, 0, 0, 0, D_800C4238, bit + 0x150);
                }
            }
        }
        if (*(u16 *)&cur->stick_x != *(u16 *)&prev->stick_x) {
            queueInputEvent(4, port, 3, 0, cur->stick_x * 100, cur->stick_y * 100, 0, D_800C4238, 0x162);
        }
        *prev = *cur;
    }
}

