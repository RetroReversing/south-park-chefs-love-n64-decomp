/* identical to func_8008A58C in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osLeoResume in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char D_800BF6F6[];
extern char D_80303E98[];

typedef struct Ring {
    s32 *wakeFlag;
    s32 pad4;
    s32 count;
    s32 head;
    s32 capacity;
    s32 *items;
} Ring;

s32 func_803015F4(void *, void *);
void func_803015AC(void *, s32);

/* Pushes the word at D_800BF6F6+0x763E onto the ring at D_800BF6F6+0x763A
 * when it has room, then wakes the waiter (func_803015AC on D_80303E98) if
 * the ring's wake flag is set. */
void func_80301F0C(void) {
    Ring *ring;
    s32 idx;

    ring = *(Ring **)(D_800BF6F6 + 0x763A);
    if (ring != NULL) {
        if (ring->count < ring->capacity) {
            idx = (ring->head + ring->count) % ring->capacity;
            ring->items[idx] = *(s32 *)(D_800BF6F6 + 0x763E);
            ring->count++;
            if (*ring->wakeFlag != 0) {
                func_803015AC(D_80303E98, func_803015F4(ring, ring));
            }
        }
    }
}
