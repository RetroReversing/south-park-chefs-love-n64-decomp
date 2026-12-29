#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
f32 fastCos(f32);
s32 rand(void);
extern s32 wobbleAmplitude;
extern s32 wobbleKey;
extern s16 sinTable[];
extern f32 wobbleAngle;
extern SwayState swayState;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} WobbleVec;

/* Offsets an actor's position (pos->x, y, z) by a sine/cosine wobble around its rest point.
 * flags & 0x2C: random-amplitude wobble; flags & 0x20: circular orbit wobble that replaces it.
 * The random amplitude and angle are re-rolled whenever the key changes. */
void func_8012CC6C(s32 key, void *pos, s32 flags) {
    f32 angle;
    f32 tableScale;
    f32 sineScale;
    f32 orbitAngle;
    f32 orbitSine;
    f32 orbitRadius;

    if (flags & 0x2C) {
        ((WobbleVec *) pos)->x = (f32) swayState.baseX;
        ((WobbleVec *) pos)->y = (f32) swayState.baseY;
        ((WobbleVec *) pos)->z = (f32) swayState.baseZ;
        if (wobbleKey != key) {
            wobbleAmplitude = (s32) (((f32) (rand() % 1000) / *(f32 *) 0x13B73C) * *(f32 *) 0x13B740);
            wobbleAngle = (f32) (rand() % 360) * *(f32 *) 0x13B744;
        }
        angle = wobbleAngle;
        tableScale = *(f32 *) 0x13B748;
        sineScale = *(f32 *) 0x13B74C;
        ((WobbleVec *) pos)->x = (f32) (((WobbleVec *) pos)->x + ((f32) (wobbleAmplitude + 0x28) * ((f32) sinTable[(s32) (angle * tableScale) & 0xFFF] * sineScale)));
        ((WobbleVec *) pos)->z = (f32) (((WobbleVec *) pos)->z + ((f32) (wobbleAmplitude + 0x28) * fastCos(wobbleAngle)));
        if (flags & 0x20) {
            ((WobbleVec *) pos)->x = (f32) swayState.baseX;
            ((WobbleVec *) pos)->y = (f32) swayState.baseY;
            ((WobbleVec *) pos)->z = (f32) swayState.baseZ;
            orbitAngle = swayState.orbitPhase + *(f32 *) 0x13B750;
            orbitSine = ((f32) sinTable[(s32) (orbitAngle * tableScale) & 0xFFF]) * sineScale;
            ((WobbleVec *) pos)->z = (f32) (((WobbleVec *) pos)->z + (fastCos(orbitAngle) * (orbitRadius = *(f32 *) 0x13B754)));
            ((WobbleVec *) pos)->x = (f32) (((WobbleVec *) pos)->x + (orbitSine * orbitRadius));
        }
    }
    wobbleKey = key;
}

